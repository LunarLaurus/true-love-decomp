// 0x00414f60 MATCH flags=/O1 size=23
extern "C" __declspec(dllimport) void* __stdcall GetParent(void*);
extern void* __stdcall fn_0041e52b(void*);

struct S
{
    int f0, f4, f8, fc, f10, f14, f18;
    void* f1c;
    void* f20;
    void* fn_00414f60();
};

void* S::fn_00414f60()
{
    void* h = f20;
    if (!h)
        h = GetParent(f1c);
    return fn_0041e52b(h);
}
