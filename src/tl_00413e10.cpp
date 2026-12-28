// 0x00413e10 OPEN flags=/O2 /GX size=276
// OPEN: first difference: size differs: the object's function "?fn_00413e10@S@@QAEHH@Z" is 304 bytes, declared 276
// DISTANCE order=12 size=9 slots=2 regs_local=3 regs_eval=0 bytes=66
// Tried: the target shares one epilogue between both returns; every return shape tried with an int result copies it
// (a bool result shares it but adds a conversion). The failure path releases the DC itself.
// The gate needs --symbols tables/eh_symbols.toml for this file.
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
// 0x00427560 MATCH flags=/O2 /GX size=11
// SYMBOL: fn_00413e10|cleanup:0
// 0x0042756b MATCH flags=/O2 /GX size=10
// SYMBOL: fn_00413e10|cleanup:1
struct HDC__;
struct HWND__;
extern "C" __declspec(dllimport) HDC__* __stdcall GetDC(HWND__*);
extern "C" __declspec(dllimport) int __stdcall ReleaseDC(HWND__*, HDC__*);

class CDC
{
public:
    static CDC* __stdcall FromHandle(HDC__* dc);
    virtual ~CDC();
    HDC__* m_hDC;
};

struct Size
{
    int cx;
    int cy;
};

class Image
{
public:
    Image();
    ~Image();
    int fn_00402d60(CDC* dc, Size* size);
    void fn_00402e30(int value);
    int f0;
    void* f4;
    void* f8;
};

struct S
{
    // STAND-IN: S, f1c at +0x1c, members before it unknown
    char pad_0000[0x1c];
    HWND__* f1c;
    // STAND-IN: S, fbe0 at +0xbe0, members before it unknown
    char pad_0020[0xbc0];
    Image* fbe0[14];
    void fn_00413f30();
    bool fn_00413e10(int count);
};

bool S::fn_00413e10(int count)
{
    fn_00413f30();
    CDC* dc = CDC::FromHandle(GetDC(f1c));
    int result;
    for (int i = 2; i < count + 2; i++) {
        fbe0[i - 2] = new Image;
        Size size;
        size.cx = 640;
        size.cy = 400;
        if (!fbe0[i - 2]->fn_00402d60(dc, &size)) {
            delete fbe0[i - 2];
            fbe0[i - 2] = 0;
            ReleaseDC(f1c, dc->m_hDC);
            result = 0;
            goto out;
        }
        fbe0[i - 2]->fn_00402e30(0);
    }
    ReleaseDC(f1c, dc->m_hDC);
    result = 1;
out:
    return result;
}
