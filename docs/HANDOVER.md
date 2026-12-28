# Handover, 28 December 2026

Matching work is paused so that the tooling can catch up. Branch `match/overnight-2026-12-27`, no pull request.

## State

| | matched | of | percent |
|---|---|---|---|
| The program's own code, bytes | 47,653 | 77,561 | 61.44 |
| The program's own code, functions | 615 | 683 | |
| All code below the run-time library, bytes (includes MFC) | 95,339 | 134,749 | 70.75 |

The last full regression: `1256 functions: 1256 SAME, 0 DIFFERENT, 0 refused, 0 compile failed, 4018 resolved
references, 0 masked`. `tools/progress.py --check` and `tools/public_check.py` pass. The figures are contributor-claimed:
nobody else has re-run them. `STATUS.md` has the split by part.

59 of the program's own functions are open (29,749 bytes). Most of those bytes are large functions: the 25 open
functions of 500 bytes or more hold 23,352.

## What a reviewer should look at

- **Guessed layouts.** Names and types are guesses. 162 sources carry a `// STAND-IN:` line.
- **Structures that exist to place stack slots.** 0x4055d0 (two-word `DibS`, `DibT`) and 0x4108b0 (`Pitches`) give the
  gate's bytes, but nothing else shows the original had those structures.
- **Machine-shaped source.** 26 matched sources use `goto` and 217 use generated names such as `v0`. They match, but are
  not yet code a programmer of the time would have written.
- **Hand-written assembly.** 3 sources carry a `// HAND-ASSEMBLY:` line that states the evidence.
- **Held back.** Functions inside the run-time library's range that the gate passes stay `OPEN` and are not counted
  (`STATUS.md`). A search run can flip them to `MATCH`: check `git status` after one.

## Reddington

See `reddington/GAPS.md` and `reddington/patches/README.md`. Apply `v0.98.0-local.patch` to Reddington `v0.98.0`;
on 28 December it applied cleanly and `go test ./...` passed. One patch (0056) had carried a build output by mistake,
now removed.

Gaps still open:

- Two values loaded in the other order (0x408600, 0x402190; 8 bytes each). No spelling tried moves them.
- A clean-up routine that takes `ebp-8` in the original and `ebp-4` here (0x41f202).
- The screen-transition loops (0x411d40, 0x411ff0, 0x4124d0, 0x4127b0 and related): the source shape is not yet right, so
  search only creeps.
- `similar --runs` found no shared run of 10 or more instructions that helps an open function.

## Picking it up again

1. Put your own `T_LOVE95.EXE` in `orig/` and follow `AGENTS.md` and `docs/TOOLCHAIN.md`.
2. Build the patched Reddington, then run `reddington-x86gate sweep` or `search` over the open sources with
   `--keep-meaning`. New rewrites need a name in `internal/permute/keep.go`, or that mode leaves them out.
3. Start from the nearest drafts below. For a stack-offset miss try, in order: a declaration and its uses in their own
   block, then locals paired into two-word structures.

## Open functions of the program's own code, nearest first

`order` counts most, then each column to its right. All zero is a match.

| address | bytes | order | size | slots | regs_local | regs_eval | bytes off |
|---|---|---|---|---|---|---|---|
| 0x40d710 | 260 | 0 | 1 | 0 | 0 | 5 | 43 |
| 0x41f202 | 226 | 2 | 0 | 0 | 0 | 0 | 0 |
| 0x413110 | 323 | 2 | 0 | 0 | 0 | 0 | 3 |
| 0x426dd1 | 181 | 2 | 0 | 0 | 8 | 0 | 10 |
| 0x408600 | 172 | 4 | 0 | 0 | 0 | 1 | 8 |
| 0x402190 | 276 | 4 | 0 | 0 | 0 | 1 | 8 |
| 0x408510 | 228 | 4 | 0 | 4 | 0 | 0 | 7 |
| 0x402310 | 216 | 5 | 2 | 0 | 6 | 0 | 79 |
| 0x40af40 | 171 | 5 | 4 | 16 | 2 | 0 | 145 |
| 0x40c9c0 | 616 | 6 | 0 | 0 | 2 | 4 | 6 |
| 0x4134a0 | 507 | 7 | 2 | 0 | 0 | 2 | 277 |
| 0x410e00 | 356 | 8 | 0 | 0 | 0 | 2 | 31 |
| 0x401370 | 722 | 8 | 0 | 18 | 0 | 0 | 11 |
| 0x4033c0 | 144 | 10 | 0 | 4 | 8 | 0 | 57 |
| 0x403210 | 247 | 12 | 3 | 1 | 2 | 0 | 200 |
| 0x403110 | 253 | 12 | 3 | 1 | 2 | 0 | 206 |
| 0x413e10 | 276 | 12 | 9 | 2 | 3 | 0 | 66 |
| 0x403730 | 427 | 14 | 0 | 6 | 1 | 3 | 56 |
| 0x411910 | 527 | 15 | 1 | 6 | 16 | 15 | 426 |
| 0x411b20 | 540 | 15 | 1 | 6 | 24 | 23 | 356 |
| 0x410f70 | 536 | 15 | 2 | 2 | 3 | 3 | 254 |
| 0x4087c0 | 567 | 16 | 4 | 12 | 3 | 3 | 250 |
| 0x411190 | 555 | 17 | 9 | 4 | 8 | 15 | 315 |
| 0x40f130 | 763 | 17 | 19 | 1 | 0 | 0 | 63 |
| 0x402850 | 261 | 18 | 3 | 0 | 0 | 4 | 92 |
| 0x401170 | 497 | 18 | 19 | 1 | 0 | 6 | 29 |
| 0x412290 | 565 | 20 | 0 | 2 | 4 | 3 | 74 |
| 0x40b070 | 2256 | 20 | 15 | 0 | 0 | 8 | 152 |
| 0x402fc0 | 325 | 24 | 0 | 8 | 9 | 23 | 160 |
| 0x41f2ea | 64 | 26 | 9 | 5 | 5 | 0 | 52 |
| 0x4047c0 | 340 | 28 | 0 | 0 | 0 | 0 | 14 |
| 0x4062f0 | 769 | 28 | 32 | 2 | 0 | 6 | 561 |
| 0x410b10 | 345 | 35 | 2 | 1 | 7 | 0 | 214 |
| 0x402960 | 460 | 43 | 18 | 8 | 2 | 20 | 289 |
| 0x4113c0 | 688 | 51 | 19 | 16 | 20 | 23 | 376 |
| 0x411ff0 | 658 | 53 | 2 | 14 | 38 | 42 | 476 |
| 0x411d40 | 675 | 56 | 9 | 7 | 19 | 16 | 385 |
| 0x411670 | 659 | 58 | 0 | 10 | 29 | 20 | 289 |
| 0x4124d0 | 731 | 73 | 34 | 26 | 17 | 38 | 617 |
| 0x412a90 | 564 | 76 | 31 | 30 | 13 | 22 | 401 |
| 0x4127b0 | 724 | 88 | 10 | 16 | 36 | 31 | 535 |
| 0x412d30 | 904 | 96 | 109 | 77 | 66 | 24 | 721 |
| 0x413fd0 | 1964 | 107 | 59 | 39 | 38 | 81 | 1587 |
| 0x410190 | 791 | 117 | 42 | 3 | 106 | 3 | 695 |
| 0x401650 | 349 | 134 | 147 | 28 | 12 | 5 | 138 |
| 0x401ca0 | 1231 | 153 | 58 | 15 | 2 | 91 | 1014 |
| 0x40f4a0 | 2756 | 172 | 4 | 19 | 29 | 35 | 1419 |
| 0x407bc0 | 2084 | 346 | 12 | 55 | 38 | 137 | 1705 |
