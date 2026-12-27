# Switch at 0x00410d40: matches, not counted

The function ends in a jump table followed by a byte table that selects the entry. The gate prints `SAME` with no masked
bytes when the header line declares `behind=40`, which makes it compare the 40 bytes after the listed size as well.
`tools/function_list.py` does not read `behind=`, so the file is kept here and not in `src/`. To count it, the tool would
need to accept that token.

```cpp
// 0x00410d40 MATCH flags=/O2 size=152 behind=40
struct View { char pad0[0x2480]; int effect; void fn_00410e00(); void fn_00410f70(); void fn_00411190(); void fn_004113c0(); void fn_00411670(); void fn_00411910(); void fn_00411b20(); void fn_00411d40(); void fn_00411ff0(); void fn_00412290(); void fn_004124d0(); void fn_004127b0(); void fn_00407170(); void fn_00410d40(); };
void View::fn_00410d40()
{
    switch (effect) {
    case 1:
        fn_00410e00();
        break;
    case 20:
        fn_00410f70();
        break;
    case 21:
        fn_00411190();
        break;
    case 22:
        fn_004113c0();
        break;
    case 23:
        fn_00411670();
        break;
    case 24:
        fn_00411910();
        break;
    case 25:
        fn_00411b20();
        break;
    case 26:
        fn_00411d40();
        break;
    case 27:
        fn_00411ff0();
        break;
    case 28:
        fn_00412290();
        break;
    case 30:
        fn_004124d0();
        break;
    case 31:
        fn_004127b0();
        break;
    case 32:
        fn_00407170();
        break;
    }
}
```
