# Working in this repository

Goal: C++ that a JAST USA programmer could have written and that the original compiler turns into the bytes
of `T_LOVE95.EXE` (Windows 95 build). The compiler: Visual C++ 6.0, the release build (12.00.8168).

Read `STATUS.md` first. Read `docs/TOOLCHAIN.md` before you compile anything.

## Start of a session

Put your own `T_LOVE95.EXE` in `orig/`. If it is missing, say so. Do not do matching work against another file.
Do not download the game or a compiler: the maintainer supplies both.

## This repository is public

- Never commit the exe, game data, compilers, libraries, objects, disassembly listings or raw decompiler output.
- Never commit internal host names, addresses, home paths or credentials.
- Never write the maintainer's name, email address or other personal details anywhere in this repository, its
  history, issues or pull requests. Use the public handle `LunarLaurus`, or "the maintainer".
- Pushing, opening pull requests and posting on other people's repositories need the maintainer's yes.

## Matching one function

Needed: address, size, compiler switches.

1. Read only that function, with any disassembler (GNU or LLVM `objdump`, or capstone). Never commit the output.
2. Search `src/` for the addresses, offsets and strings it uses. Reuse known types.
3. Write plain C++ of the time. No inline assembly, byte arrays, fixed addresses or stub functions that only steer
   the layout. A function or global that is not written yet is named after its address: `fn_00405a45`, `g_0040c41c`.
   In this first revision a padding array or a byte-offset cast may stand in for the unknown part of a layout. Put a
   comment line directly above each one, in this form, so that tools can collect the known offsets later:
   `// STAND-IN: <type>, <field or use> at +0x<offset>, <what is unknown>`, for example
   `// STAND-IN: ThreadState, hook at +0x1034, members before it unknown`.
4. Compare with the Reddington gate:
   ```sh
   reddington-x86gate --target orig/T_LOVE95.EXE --function tl_XXXXXXXX \
       --functions .reddington/functions.toml --functions-sha256 <sha256 of that file> \
       --compiler-dir <compiler folder> --compiler msvc-6.0-8168 --symbols-from-names --max-masked 0
   ```
5. Only `SAME` is a match. `DIFFERENT` names the first difference and ends with a `DISTANCE` line (see "Score gains").
6. Work on the first difference only.
7. After two rounds that do not move the first difference, stop. Leave an `OPEN:` comment with that difference
   and what was tried.

Above each function write its address and state, for example `// 0x004031ab MATCH flags=/O2 size=57`.
One function per file, `src/tl_<address>.cpp`. Identify functions by address and not by their bytes.

## Score gains

A function that is not a match yet may still be committed as `OPEN`, and it counts as progress when it came closer. The
gate ends each `DIFFERENT` verdict line with `DISTANCE order=N size=N slots=N regs_local=N regs_eval=N bytes=N`. Lower is
closer, the fields rank in that order, and all zero is a match. The line holds counts only.

- Commit an `OPEN` function when its `DISTANCE` is lower than the one committed before (compared field by field in that
  order), or when the function is new.
- Copy the gate's `DISTANCE ...` line, as printed, into the `OPEN:` comment beside the first difference. Do not put it in
  the `// 0xVA OPEN flags=... size=N` header line: `tools/progress.py` and `tools/function_list.py` read that line with
  a strict pattern.
- Never commit a change that raises a committed distance, or one that drops the `DISTANCE` line.
- Matched bytes (`SAME`) stay the headline count. `STATUS.md` keeps a short list of score gains: the function, the old
  distance and the new one.

## Reporting

- Quote the tool's own line. Never report a match from memory.
- Unknown stays unknown. Mark guessed names and types as guesses and say where the others came from.
- A check that compared nothing has failed.
- Count progress in matched bytes of the program's own code, without library code.

One job, one result, one commit. Then update `STATUS.md` in a few lines.
