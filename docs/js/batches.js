// One board for the static site and the portal. Only the local portal can
// authenticate a contributor. GitHub identity comes from a public issue comment.
(() => {
  'use strict';
  const service = 'https://scarface-claims.scarface-decomp.workers.dev/v1/batches';
  const thread = 'https://github.com/scarface-decomp/scarface_decomp/issues/581';
  const addr = id => '0x' + id.slice(3);
  const date = value => new Date(value * 1000).toLocaleString(undefined, {
    month:'short', day:'numeric', hour:'numeric', minute:'2-digit'
  });
  function node(tag, text, cls) {
    const el = document.createElement(tag);
    if (text) el.textContent = text;
    if (cls) el.className = cls;
    return el;
  }
  function link(label, url, cls) {
    const a = node('a', label, cls);
    a.href = url;
    a.target = '_blank';
    a.rel = 'noopener noreferrer';
    return a;
  }
  function button(label, handler, cls) {
    const b = node('button', label, cls);
    b.type = 'button';
    b.addEventListener('click', handler);
    return b;
  }
  function row(...children) {
    const el = node('div', '', 'wb-row');
    el.append(...children);
    return el;
  }

  window.makeBatchBoard = function (root, portal) {
    const user = () => portal ? portal.user() : '';
    let data, writing = false, seq = 0, previous = '';
    root.classList.add('batch-board');
    const note = node('p', '', 'wb-note');
    note.setAttribute('role', 'status');
    const updated = node('span', 'Checking availability…');
    const intro = node('p');
    const personal = node('div');
    const choices = node('div', '', 'wb-grid');
    const quantities = new Map();
    const active = node('div');
    const search = node('input');
    search.type = 'search';
    search.placeholder = 'Search handle, address or name';
    search.setAttribute('aria-label', search.placeholder);
    search.addEventListener('input', renderClaims);
    const summary = node('h3', 'Active claims');
    const heading = node('div');
    heading.append(node('small', 'SCARFACE   /   PC 1.00.2'), node('h2', 'Work batches'));
    root.replaceChildren(row(heading, link('GitHub commands ↗', thread, 'wb-btn')),
      intro, row(updated, button('Refresh', () => refresh())), note, personal, choices,
      node('p', 'Difficulty is estimated by code size. Each account can hold one batch for seven days and renew it. Your handle and reserved addresses are public.'),
      row(summary, search), active);
    const info = (message, error=false) => {
      note.textContent = message;
      note.classList.toggle('wb-error', error);
    };

    async function change(body, prompt) {
      if (writing || !data || !user() || (prompt && !window.confirm(prompt))) return;
      writing = true;
      ++seq;
      info('Checking shared claims…');
      root.setAttribute('aria-busy', 'true');
      try {
        const result = await portal.post(body);
        info(result.message || result.error || 'Request could not be confirmed.', !result.ok);
        if (result.ok && result.released) portal.released(result.released);
      } catch {
        info('Could not confirm the result. Check the board before retrying.', true);
      } finally {
        writing = false;
        root.removeAttribute('aria-busy');
        await refresh(true);
      }
    }
    async function copy(command) {
      try {
        await navigator.clipboard.writeText(command);
        info('Copied ' + command + '. Paste it as a new comment in GitHub issue #581.');
      } catch {
        info('Post ' + command + ' as a new comment in GitHub issue #581.');
      }
    }
    function controls(card, level) {
      const limit = Math.min(level.free, level.count);
      if (!limit) {
        const empty = button('All taken', () => {});
        empty.disabled = true;
        card.append(empty);
        return;
      }
      const label = node('label', 'Functions', 'wb-count');
      const select = node('select');
      select.setAttribute('aria-label', level.label + ' batch size');
      for (let i = 1; i <= limit; i++) select.add(new Option(String(i), String(i)));
      select.value = String(Math.min(quantities.get(level.key) ?? limit, limit));
      label.append(select);
      const command = () => '/batch ' + level.key + ' ' + select.value;
      const cmd = portal
        ? button('', () => change({action:'claim', level:level.key, count:Number(select.value)}), 'wb-primary')
        : button('', () => copy(command()));
      cmd.disabled = !!portal && !user();
      const update = () => {
        quantities.set(level.key, Number(select.value));
        cmd.textContent = portal ? 'Claim ' + select.value : 'Copy ' + command();
      };
      select.addEventListener('change', update);
      update();
      card.append(label, cmd);
    }
    function render() {
      const me = user();
      const mine = data.claims.find(g => g.batch && g.name === me);
      intro.textContent = !portal ? 'Choose how many functions you want, then copy the command into GitHub issue #581. The bot replies with a CSV. You can also claim directly in the portal.'
        : !me ? 'Sign in above to reserve a batch. Anyone can browse the claims below.'
        : mine ? 'Open a function in the Workbench or download the list. Submit verified matches through the usual review process.'
        : 'Choose a difficulty and batch size. Working from GitHub? Use /batch send ' + me + ' in issue #581 and accept the transfer here.';
      personal.replaceChildren();
      if (mine) personal.append(group(mine, true));
      if (me && !mine) for (const g of data.claims.filter(g => g.batch && g.offer === me)) {
        personal.append(row(node('strong', g.name + ' offered you ' + g.items.length + ' ' + g.level + (g.items.length === 1 ? ' function.' : ' functions.')),
          button('Accept transfer', () => change({action:'accept', batch:g.batch}), 'wb-primary')));
      }
      choices.replaceChildren();
      let low = 1;
      for (const l of data.levels) {
        const card = node('div', '', 'wb-level');
        const label = l.max ? low + '–' + l.max + ' bytes' : low + '+ bytes';
        low = l.max + 1;
        card.append(row(node('strong', l.label), node('span', l.free + ' free')), node('p', label + ' · Up to ' + l.count));
        if (!mine) controls(card, l);
        choices.append(card);
      }
      renderClaims();
    }
    function group(g, own, items=g.items) {
      const box = node('div', '', 'wb-group' + (own ? ' wb-own' : ''));
      const title = own ? 'Your batch' : g.name;
      const type = g.level === 'pending' ? 'Awaiting publication' : g.level === 'single' ? 'Individual' : g.level;
      const header = row(node('strong', title), node('span', type + ' · ' + items.length));
      if (g.batch) {
        header.append(node('span', 'Expires ' + date(g.expires_at)),
          link('Download CSV ↓', service + '/' + encodeURIComponent(g.batch) + '.csv'));
        if (own) {
          header.append(button('Renew 7 days', () => change({action:'renew',batch:g.batch})),
            button('Release unfinished', () => change({action:'release',batch:g.batch},
              'Return the remaining functions in this batch to the queue? Save any edits first.')));
        }
      }
      box.append(header);
      for (const item of items) {
        const address = addr(item.id);
        const line = node('div', '', 'wb-item');
        line.append(node('code', address), node('span', item.symbol), node('span', item.size + ' B'));
        if (!g.batch) line.append(node('span', 'Expires ' + date(item.expires_at)));
        if (own) {
          const open = button('Open', () => portal.open(item.id));
          const release = button('Release', () => change({action:'release',batch:g.batch,id:item.id},
            'Release ' + address + ' for someone else? Save any edits first.'));
          open.setAttribute('aria-label', 'Open ' + address);
          release.setAttribute('aria-label', 'Release ' + address);
          line.append(row(open, release));
        }
        box.append(line);
      }
      return box;
    }
    function renderClaims() {
      if (!data) return;
      const q = search.value.trim().toLowerCase();
      active.replaceChildren();
      let count = 0;
      const holders = new Set();
      for (const g of data.claims) {
        const items = g.items.filter(i =>
          [g.name, g.level, addr(i.id), i.id, i.symbol].join(' ').toLowerCase().includes(q));
        if (!items.length) continue;
        holders.add(g.name);
        count += items.length;
        active.append(group(g, false, items));
      }
      summary.textContent = 'Active claims · ' + count + (count === 1 ? ' function' : ' functions') +
        ' · ' + holders.size + (holders.size === 1 ? ' contributor' : ' contributors');
      if (!count) active.append(node('p', q ? 'No matching claims.' : 'No active PC claims right now.'));
    }
    async function refresh(silent=false) {
      if (writing) return;
      const ticket = ++seq;
      if (!silent) info('');
      try {
        const res = await fetch(portal ? '/api/batches' : service, {cache:'no-store',signal:AbortSignal.timeout(18000)});
        const next = await res.json();
        if (ticket !== seq) return;
        if (!res.ok || !next.ok) throw Error();
        const state = JSON.stringify([user(), next.claims, next.levels]);
        data = next;
        if (state !== previous || !silent) render();
        previous = state;
        updated.textContent = 'Shared with GitHub and portal · Updated ' + date(data.now);
      } catch {
        if (ticket !== seq) return;
        previous = '';
        data = null;
        updated.textContent = 'Shared claims unavailable. Refresh before starting work.';
        summary.textContent = 'Active claims unavailable';
        for (const el of [personal, choices, active]) el.replaceChildren();
      }
    }
    setInterval(() => {
      if (!document.hidden && root.getClientRects().length) refresh(true);
    }, 30000);
    return {refresh};
  };
  const root = document.getElementById('public-batches');
  if (root) window.makeBatchBoard(root).refresh();
})();
