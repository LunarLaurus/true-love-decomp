# Status

Keep this to one page.

## Count

Matched functions: 1024, 71,316 bytes of at most 134,749 (52.93 percent)

| part | functions | bytes | MATCH in a header line | of these `check.py` passes | figures |
|---|---|---|---|---|---|
| All code below the run-time library (main line) | 1,089 | 134,749 | 1,024, 71,316 bytes (52.93 percent) | not recorded | contributor-claimed |
| The program's own code | 690 | 77,776 | 510, 34,244 bytes (44.03 percent) | not recorded | contributor-claimed |
| of the program's own code: inline functions and those that the compiler writes | 0 | 0 | 0, 0 bytes | not recorded | contributor-claimed |
| Microsoft's MFC library | 401 | 37,195 | 367, 27,822 bytes (74.80 percent) | not recorded | contributor-claimed |
| The compiler's run-time library | 166 | 24,937 | 0, 0 bytes | not recorded | contributor-claimed |
| Import thunks | 7 | 42 | 0, 0 bytes | not recorded | contributor-claimed |

The parts come from `tables/functions.csv`, written by `reddington-x86gate map`: Ghidra's 1,262 functions
and 2 that a listed function calls directly. `tables/candidates.csv` holds 375 more that only pointers or
gaps suggest; they are not counted until something stronger confirms them. The run-time library's 166
functions come from `tables/rtl_symbols.csv`, which `reddington-x86gate libmatch` writes by comparing the objects of
Visual C++ 6.0 build 8168's `LIBCMT.LIB` (the static multi-threaded C library; `LIBC.LIB` gives 109, `LIBCPMT.LIB` none)
with the program, relocations left out: `reddington-x86gate libmatch --target orig/T_LOVE95.EXE --table tables/functions.csv
--write tables/rtl_symbols.csv LIBCMT.LIB` (`map --rtl tables/rtl_symbols.csv` reads it). This is a floor: the tool names only a
function that matches at one place and is at least 8 bytes long, so smaller library pieces still count as the
program's. The program's own code (1,091) has two more functions than the main line (1,089): `0x00417dd8` and
`0x00417e2e` are found by a direct call, not in Ghidra's list.
The MFC library's 401 functions (37,195 bytes) come from `tables/mfc_functions.csv`, made the same way from the static MFC
library of Visual C++ 6.0 (`NAFXCW.LIB`, sha256 `f87458e19ee65901b99ab6d355d8e5798de949fb55787f0ee25db7bbd85f5216`):
`reddington-x86gate libmatch --target orig/T_LOVE95.EXE --table tables/functions.csv --label MFC --callees
--write tables/mfc_functions.csv NAFXCW.LIB`. `--callees` also names a function below the 8-byte floor when a library function
the tool kept calls it by name, the call lands on a start of the table and the bytes there equal the library function (23 of
the 401). `tools/progress.py` moves a function the table lists from the program's own code to
MFC and counts a `MATCH` header on it with MFC: 172 of the 427 matched functions (6,026 bytes) are MFC, so the program's own
matched figure is 255 functions, 10,648 bytes. The main line above still holds MFC, by design. A further 78 functions of
`tables/candidates.csv` match `NAFXCW.LIB` too; they stay uncounted until the map confirms them. The tool leaves out a function
when a call in it names a library function that the table puts at another address (`0x00406d60`, which has the shape of
`COleControlModule::ExitInstance` but calls the program's own functions).

Count a function only when the Reddington x86 gate printed `SAME` for it, every call and global resolved
against the original and no byte masked.

- 1262 functions is Ghidra's count (`ghidra_functions.txt`).
- 156 more (5,900 bytes) are small functions written by hand: accessors, wrappers of vtable calls, of Windows API calls and
  of other functions, switches, loops and getters. 77 of them (3,041 bytes) are below 0x00415476 and 79 (2,859 bytes)
  above 0x0041c3ef; 98 are `/O1` and 58 `/O2`. The switches are in each header.
  Only 0x004147d0 and 0x004151c0 were tried under both and gave `SAME` under both: there `/O1` is a guess from the
  neighbours. The other functions were tried under the switch in their header, and under the other one when the first
  did not match. Names of types (`S`, `T`, `V`, `O`, `Chunk`) and of virtual functions (`v34` for the slot at offset
  0x34) are guesses.
  Whole list, compiled through the remote gate: `287 functions: 287 SAME, 0 DIFFERENT, 0 refused, 0 compile failed, 423
  resolved references, 0 masked`.
  Parked as `OPEN`, with the first difference in the header: 0x004054d0.
  Guesses that only steer the bytes: 0x004209b5 declares `fc` volatile (needed for the store order; other statement
  orders and locals still differ at byte 8).
  Stand-ins for an unknown layout, each with a `// STAND-IN:` line in the source: 0x00425c27, 0x00423444 and 0x00423468
  reach `+0x1070` of what 0x00425c01 returns by a byte-offset cast.
  Held back as run-time library code, though the gate printed `SAME` (header state `OPEN`, so they are in neither
  figure): 0x0041ade0, 0x0041adfc, 0x0041b267 and 0x0041b2b9 (126 bytes). They lie inside the library's range 0x00415476
  to 0x0041c3ef of `tables/rtl_symbols.csv`, between named library functions; the last two call 0x00417e5c, which the table
  names `__lock`. `tools/progress.py` takes a `MATCH` header on a function of the table's library kind as a problem, so
  holding them back is the repo's own way; `tables/functions.csv` still lists them as the program's own.
  The statically linked MFC functions are named by their bytes in `tables/mfc_functions.csv` (the `GetWindowLongA`,
  `ShowWindow` and `EnableWindow` getters, the per-thread state at 0x00425c01 and others); small ones that match at
  several places are not in it yet and still count as the program's.
- 12 more (511 bytes), all below 0x00418000, are members of the object with the `-1` at `+0x1044` and the script pointer at
  `+0x1054`, and of the application object: 0x00402810, 0x0040a020, 0x0040a130, 0x0040a6a0, 0x0040ac90, 0x0040ae40,
  0x0040d060, 0x0040d1f0, 0x0040d240, 0x0040e010, 0x00410580 and 0x00413430. The fields in front of the known ones are
  `char pad_...` arrays, each with a `// STAND-IN:` line. The script handlers read a byte into the low byte of an `int`
  local and use `v & 0xff`, which is the form that gave `SAME`. Parked as `OPEN`: 0x00402170 and 0x004022b0 (the target
  keeps the middle pointer in `edx`; first difference in each header).
- 8 more (470 bytes), below 0x00418000, are script handlers: 0x0040b970, 0x0040b9c0, 0x0040c530, 0x0040c990, 0x0040d3c0,
  0x0040d540, 0x0040d820 and 0x0040dac0, with `// STAND-IN:` padding in front of the known fields. Those that read a name
  call `fn_00409d40` on a 12-byte local buffer. Parked as `OPEN` with the first difference in the header: 0x0040c2d0 and
  0x0040c310 (the compiler gives a function 25 to 36 bytes longer than the target).
- 12 more (921 bytes), below 0x00418000, are script handlers: 0x0040a160, 0x0040acd0, 0x0040adf0, 0x0040ae70, 0x0040aff0,
  0x0040c610, 0x0040c670, 0x0040d1b0, 0x0040d590, 0x0040d5e0, 0x0040e190 and 0x0040e770, with `// STAND-IN:` padding in
  front of the known fields. Flags read from the script are `unsigned char` locals; two-byte values are put together
  through a char cast into an `int` local and masked with `0xffff`.
- 2 more (147 bytes), 0x0040c2d0 and 0x0040c310, were parked as `OPEN` for a size gap. The compiled code shown next to the
  target's showed that the target keeps the first two script bytes in `ecx` and `edx`: they are plain `int` locals
  (`int a = *f1054++;`), not `unsigned char` ones.
- 12 more (1,330 bytes), 0x0040a340 to 0x0040e2d0, are script handlers: 0x0040a340, 0x0040a3c0, 0x0040a580, 0x0040aee0,
  0x0040bca0, 0x0040bef0, 0x0040bf70, 0x0040c250, 0x0040c590, 0x0040d0a0, 0x0040e110 and 0x0040e2d0, with `// STAND-IN:`
  padding in front of the known fields. A flag byte kept in an `int` local is read as `*(unsigned char*)&v` and masked
  with `0xff`; two bytes of a big-endian value go into `((unsigned char*)&v)[1]` and `[0]`; two such values in one
  function need two locals.
- 5 more (565 bytes) are script handlers and one buffer function: 0x0040c420, 0x0040ce60, 0x0040cf10, 0x0040d410 and
  0x0040eb90, with `// STAND-IN:` padding in front of the known fields. Parked as `OPEN` with the first difference in the
  header: 0x0040c930 (the handle goes through `ecx` in our code and `eax` in the target) and 0x0040cdf0 (`this` and the
  buffer pointer swap registers).
- 4 more (535 bytes): script handlers 0x0040c4a0, 0x0040c780 and 0x0040d8e0, and 0x004149e0, which stops the wave device
  (a `waveOutReset` after clearing `f18`). Parked as `OPEN` with the first difference in the header: 0x0040e460 (the
  target keeps the first script byte in the stack slot at `+8` and the second at `+4`; ours is the other way round).
- 3 more (463 bytes), script handlers 0x0040a430, 0x0040a4e0 and 0x0040df80, with `// STAND-IN:` padding in front of the
  known fields. Parked as `OPEN` with the first difference in the header: 0x0040a600 (stack slots of the three script
  bytes) and 0x0040de30 (a copy between two stack slots), besides 0x0040e460 and 0x0040c930 and 0x0040cdf0 from before.
- 38 (1,076 bytes) are scalar deleting destructors written by `reddington-x86gate seeds` (the `dtor` kind,
  Reddington v0.42.0): 28 under `/O2`, 10 under `/O1`. `134 functions: 134 SAME, 0 DIFFERENT, 0 refused, 0 compile
  failed, 195 resolved references, 0 masked`.
- 24 (292 bytes) are wrappers that pass a function by its address, nearly all `atexit` of the static destructor that
  follows (Reddington v0.38.0). `96 functions: 96 SAME, 0 DIFFERENT, 0 refused, 0 compile failed, 119 resolved
  references, 0 masked`.
- 1 more constructor (48 bytes) clears fields through a zeroed register or carries an argument in `ecx` (Reddington
  v0.37.0). `72 functions: 72 SAME, 0 DIFFERENT, 0 refused, 0 compile failed, 70 resolved references, 0 masked`.
- 6 (211 bytes) are constructors of a derived class written by `reddington-x86gate seeds` (the `ctor` kind,
  Reddington v0.36.0): `this` kept in `esi`, the base constructor called, the fields set and `this` returned. `71
  functions: 71 SAME, 0 DIFFERENT, 0 refused, 0 compile failed, 68 resolved references, 0 masked`.
- 4 more wrappers call a function that pops its own arguments, declared `__stdcall` (Reddington v0.34.1). `65
  functions: 65 SAME, 0 DIFFERENT, 0 refused, 0 compile failed, 56 resolved references, 0 masked`.
- 17 more wrappers are member calls with `this` in `ecx` (Reddington v0.34.0): a method of a global object, of a global
  pointer or of a parameter, on a struct `S` whose method is named by its address. `61 functions: 61 SAME, 0 DIFFERENT,
  0 refused, 0 compile failed, 52 resolved references, 0 masked`.
- 0x00401b20, 0x00415f26, 0x00415f2f, 0x00416fe5 and 0x0041de52 are wrappers written by `reddington-x86gate seeds` (the
  `call` kind, Reddington v0.33.0): one call with pushed constants, globals or parameters. `44 functions: 44 SAME, 0
  DIFFERENT, 0 refused, 0 compile failed, 18 resolved references, 0 masked`.
- 0x004055c0 and 0x004244c4 are written by `reddington-x86gate seeds` from their instructions alone (a field getter and a
  setter; the members of `S` are named by their offsets): `39 functions: 39 SAME, 0 DIFFERENT, 0 refused, 0 compile
  failed, 13 resolved references, 0 masked`.
- 0x0041de0f, 0x0041c7b0 and 0x00405410 are new (`37 functions: 37 SAME, 0 DIFFERENT, 0 refused, 0 compile failed,
  13 resolved references, 0 masked` with them); `Node` and `Pool` are guessed names.
- The other 34 matched functions come from earlier work by the maintainer, rewritten without padding arrays, address
  constants or stubs and re-gated: `34 functions: 34 SAME, 0 DIFFERENT, 0 refused, 0 compile failed, 11 resolved
  references, 0 masked`. Their names (`fn_<address>`, `S`, `g_<address>`) are placeholders, and the types of the
  `g_` globals are guesses. Each header declares the size in `tables/functions.csv`; the gate leaves out the NOPs
  the compiler pads a function with after its last `ret`.
- Held back from the same work, though the gate printed `SAME`: 0x0041885b and 0x00418878 (run-time library code),
  0x00415fb3 and 0x0042509e (not function starts in `tables/functions.csv`). Nine more were `DIFFERENT` once their
  padding arrays were removed; 0x004055c0 and 0x004244c4 of them now match as seeds.
- 27 December 2026: 51 more of the program's own functions, many of them C++ with exception frames (`/O2 /GX`).
  The check needs `--symbols tables/eh_symbols.toml`. 0x0040bff0, 0x0040db00 and 0x0040dc60 also need
  `patches/reddington/0001`.
- 27 December 2026: the clean-up routines and frame handlers of matched exception functions, picked out of the
  object with `patches/reddington/0004`.

## Next

1. Name the rest of the run-time library by whole objects: a library object found at one address places all its
   functions, so the small and ambiguous ones are named too.
2. Match the program's functions, smallest first.
3. Recover the layout of the object whose field at `+0x1044` is set to -1: 109 open functions (30,124 bytes) store -1
   there, and the same object holds the script pointer at `+0x1054`. None of them can be written without the fields in
   front of those two.
- 98 more were matched on 2026-12-27: 94 written by `reddington-x86gate draft` and `search` (machine written: names, types and
  layouts are invented and the source style needs a clean-up), 4 by hand. The gate, running Visual C++ 6.0 8168 under
  wibo, gives `620 SAME ... 1472 resolved references, 0 masked` on the whole list.
