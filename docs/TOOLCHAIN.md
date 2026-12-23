# Toolchain

`T_LOVE95.EXE` is matched with Reddington profile `msvc-6.0-8168`, switches `/O2`:
Visual C++ 6.0, the release build (12.00.8168).

How it was identified: not written yet. For a Microsoft-built exe, record:

- The linker version in the PE optional header (`MajorLinkerVersion.MinorLinkerVersion`).
- The Rich header, if there is one: each record is a product id, a build number and an object count. The
  compiler's build shows how many C and C++ objects it wrote. Reddington's profile lists the `@comp.id`
  values measured for this compiler, and the gate refuses an object whose stamp is not one of them. Visual
  C++ 5.0 writes no stamp, so its objects show as records with no product.
- The C run-time library: its version strings, and which library functions match the library that came with
  this compiler.
- Which functions first gave `SAME`, and with which switches. A guess stays marked as a guess.

Switches: `/O1` (small code) and `/O2` (fast code) give different bytes, as do `/Gy`, `/Oy-` and the calling
convention. Record the switches of each function in its header line. When a function will not match, try the
other optimisation level before anything else.

## Measured

- Linker 6.00 in the PE optional header.
- Rich header, as product id (build) and count: 10 (8168) 103 and 11 (8168) 85, the C and C++ compilers of Visual C++
  6.0's release build, whose `@comp.id` stamps 0x000a1fe8 and 0x000b1fe8 are the two the `msvc-6.0-8168` profile
  measured; 14 (7299) 26, MASM 6.13; 19 (8034) 17, the linker; 6 (1720) 1, the resource converter; 1 (0) 407, imports;
  0 (0) 6.
- No function has been matched yet, so the switches are not known. `/O2` is the starting guess.
