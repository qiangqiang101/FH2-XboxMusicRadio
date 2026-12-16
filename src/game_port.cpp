#include "game_port.hpp"

bool g_ff = false;

namespace {
struct Pair {
    uintptr_t fh2, ff;
};
const Pair kFF[] = {
#include "ff_offsets.inc"
};
} // namespace

uintptr_t port_rva(uintptr_t fh2_rva) {
    if (!g_ff) return fh2_rva;
    for (const Pair& p : kFF)
        if (p.fh2 == fh2_rva) return p.ff;
    return 0;
}
