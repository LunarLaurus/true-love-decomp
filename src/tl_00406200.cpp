// 0x00406200 MATCH flags=/O2 size=237
// SYMBOL: ?fn_00406200@S1@@QAEHXZ
extern "C" __declspec(dllimport) void* __stdcall GetStockObject(int);
extern "C" __declspec(dllimport) int __stdcall AdjustWindowRect(struct tagRECT*, unsigned long, int);
struct tagRECT { long left, top, right, bottom; };
struct CRect : public tagRECT
{
    CRect(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }
    int Width() const { return right - left; }
    int Height() const { return bottom - top; }
};
extern unsigned char g_00430ac4;
extern const char* g_00430adc;
extern void* g_00430ae8;
extern void* g_00430aec;
const char* __stdcall fn_0041f108(unsigned int, void*, void*, void*);

struct S1
{
    int unk0[68];
    unsigned long f110;
    int fn_00406200();
    void fn_0041df4f(int);
    int fn_0041ea6c(unsigned long, const char*, const char*, unsigned long, int, int, int, int, void*, void*, void*);
};

int S1::fn_00406200()
{
    const char* cls = fn_0041f108(0x2000, g_00430aec, GetStockObject(4), g_00430ae8);
    f110 = 0x90ca0000;
    CRect rect(0, 0, 640, 480);
    if (g_00430ac4 & 1)
        f110 = 0x90cb0000;
    AdjustWindowRect(&rect, f110, 0);
    if (!fn_0041ea6c(0, cls, g_00430adc, f110, 0, 0, rect.Width(), rect.Height(), 0, 0, 0))
        return 0;
    if (g_00430ac4 & 1)
    {
        fn_0041df4f(3);
        return 1;
    }
    fn_0041df4f(5);
    return 1;
}
