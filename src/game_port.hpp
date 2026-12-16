// Which game runs: Forza Horizon 2 (the 24 Nov 2015 exe the mod was made for) or Forza Horizon 2 Presents Fast &
// Furious (the 27 Jul 2015 exe, platform 2.10.0, API 13). Fast & Furious is a build of the same game with the same
// Xbox Music station hidden in it, at other offsets (ff_offsets.inc). The sources keep FH2's offsets.
#pragma once
#include <cstdint>

extern bool g_ff;   // Fast & Furious runs (set in fh2mod_init, before the game's code is used)

// The running game's offset for FH2's `rva`: itself in FH2, Fast & Furious's there (0 if not known).
uintptr_t port_rva(uintptr_t fh2_rva);
