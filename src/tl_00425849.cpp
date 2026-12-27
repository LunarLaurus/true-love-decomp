// 0x00425849 MATCH flags=/O1 /GX size=224
// SYMBOL: ?AfxLoadDotBitmap@@YGXXZ
extern "C" __declspec(dllimport) long __stdcall GetMenuCheckMarkDimensions();
extern "C" __declspec(dllimport) void* __stdcall CreateBitmap(int, int, unsigned int, unsigned int, const void*);
extern "C" __declspec(dllimport) void* __stdcall LoadBitmapA(void*, const char*);
extern "C" void* __cdecl memset(void*, int, unsigned int);
extern "C" const unsigned char g_00428c44[];
extern "C" void* g_00432aa0;

struct CSize
{
    int cx;
    int cy;
    CSize(long dw) { cx = (short)(dw & 0xffff); cy = (short)((unsigned long)dw >> 16); }
};

void __stdcall AfxLoadDotBitmap()
{
    CSize dim(GetMenuCheckMarkDimensions());
    if (dim.cx > 0x20)
        dim.cx = 0x20;
    int nWords = (dim.cx + 15) >> 4;
    int nShift = (dim.cx - 4) / 2 + (nWords << 4) - dim.cx;
    if (nShift > 12)
        nShift = 12;
    if (dim.cy > 32)
        dim.cy = 32;
    unsigned short rgwPat[64];
    memset(rgwPat, 0xff, sizeof(rgwPat));
    const unsigned char* pbDot = g_00428c44;
    unsigned short* pwPat = rgwPat + nWords * ((dim.cy - 6) >> 1);
    for (int y = 0; y < 5; y++)
    {
        unsigned short w = (unsigned short)~((unsigned short)*pbDot++ << nShift);
        unsigned char* p = (unsigned char*)pwPat;
        p[0] = (unsigned char)(w >> 8);
        p[1] = (unsigned char)w;
        pwPat += nWords;
    }
    g_00432aa0 = CreateBitmap(dim.cx, dim.cy, 1, 1, rgwPat);
    if (g_00432aa0 == 0)
        g_00432aa0 = LoadBitmapA(0, (const char*)0x7fe3);
}
