"""Constructor annotations from the address-order listing on a fresh checkout."""
import starter_synth as S


def test_constructor_listing_preserves_queue_identity():
    va = 0x11000
    name = "sub_00011000"
    label = name + " = Audio::Player::Player"
    assert S._constructor_label(label, va) == name
    assert S._constructor_label(label, va + 4) == label
    for other in ("Audio::Player::Player", name + " = Player::Start", name + " = Player::operator="):
        assert S._constructor_label(other, va) == other
