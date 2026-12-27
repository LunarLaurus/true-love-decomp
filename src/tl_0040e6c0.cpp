// 0x0040e6c0 MATCH flags=/O2 size=176
inline unsigned short ReadW(const unsigned char* p) { unsigned short w; ((unsigned char*)&w)[1] = p[0]; ((unsigned char*)&w)[0] = p[1]; return w; }
struct R { long left, top, right, bottom; };
extern "C" __declspec(dllimport) int __stdcall GetWindowRect(void*, R*);
extern "C" __declspec(dllimport) int __stdcall SetCursorPos(int, int);
struct M { void fn_0040eef0(int*); };
struct W { char pad0[0x1c]; void* f1c; };
struct G { char pad0[0xd0]; W* fd0; };
extern G* g_00430af4;
struct S
{
    // STAND-IN: S, layout between the named fields unknown
    char pad_0000[0x10];
    M* f10;
    char pad_0014[0x1030];
    int f1044;
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040e6c0();
};

int S::fn_0040e6c0()
{
    int a = ReadW(f1054);
    f1054 += 2;
    int b = ReadW(f1054);
    f10->fn_0040eef0(&a);
    f10->fn_0040eef0(&b);
    R r;
    GetWindowRect(g_00430af4->fd0->f1c, &r);
    SetCursorPos(r.left + a, r.top + b);
    f1044 = -1;
    return 1;
}
