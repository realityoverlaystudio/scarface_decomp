"""Synthetic x86 fragments for the delayed saved-this idiom in VC7.1."""
import pytest

import class_map


class Image:
    def __init__(self, code):
        self.code = code

    def read(self, va, size):
        return self.code[:size]


def detects(before="", body="", store="c706 00104000", count=13):
    # Save ECX to ESI, install a primary table, return ESI and unwind the frame.
    code = bytes.fromhex("90 " * count + f"{before} 89ce {store} {body} 89f0 "
                         "5e 5d 5b 64890d00000000 83c41c c20800")
    return class_map.decode(Image(code), 0x1000, len(code), {0x401000: "Fixture"})[-1]


def test_delayed_saved_this():
    assert detects()
    assert detects(body="e800000000")  # a call preserves saved ESI
    assert detects(count=2)            # ordinary short prologue


@pytest.mark.parametrize("kwargs", [
    {"before": "31c9"},                # incoming object lost
    {"before": "b101"},                # partial CL write
    {"before": "e800000000"},          # call before saving ECX
    {"before": "7502"},                # jump skips the capture
    {"body": "31f6"},                  # ESI reused
    {"body": "6631f6"},                # partial SI write
    {"body": "7502"},                  # branch skips the return copy
    {"body": "ffe2"},                  # unknown jump target
    {"store": "c707 00104000"},        # table belongs to another object
    {"store": "c706 00204000"},        # not a known table
    {"store": "c74604 00104000"},      # embedded object
    {"store": "7506 c706 00104000"},   # branch can skip the table store
])
def test_reject_uncertain_late_copy(kwargs):
    assert not detects(**kwargs)
