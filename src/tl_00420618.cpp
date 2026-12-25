// 0x00420618 MATCH flags=/O1 size=65
extern "C" __declspec(dllimport) void* __stdcall LoadIconA(void*, const char*);

struct T
{
    int f0, f4, f8;
    void* fc;
};
extern T* fn_00425c01();

struct W
{
    int f0, f4, f8, fc, f10;
    void* f14;
    int f18, f1c, f20;
    int f24;
};
extern void __stdcall fn_0041f067(W*);

void __stdcall fn_00420618(W* p0, int p1, unsigned short p2)
{
    p0->f24 = p1;
    void* instance = fn_00425c01()->fc;
    p0->f14 = LoadIconA(instance, (const char*)p2);
    if (!p0->f14)
        p0->f14 = LoadIconA(0, (const char*)0x7f00);
    fn_0041f067(p0);
}
