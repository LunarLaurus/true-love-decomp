// 0x0041c511 MATCH flags=/O1 size=67
// SYMBOL: ?fn_0041c511@S@@QAEHPADHPAH@Z
extern "C" __declspec(dllimport) char* __stdcall lstrcpynA(char*, const char*, int);
struct S
{
    int pad[3];
    int fc;
    int f10;
    char f14[1];
    void fn_0041c4e8();
    int fn_0041c511(char*, int, int*);
};

int S::fn_0041c511(char* out, int max, int* id)
{
    if (id)
        *id = 0;
    if (!fc)
        fn_0041c4e8();
    if (f10)
        lstrcpynA(out, f14, max);
    else
        *out &= 0;
    return f10;
}
