// 0x0042279a MATCH flags=/O1 size=88
typedef struct S1 S1;
struct S1 { int f0; int unk4[64]; };
extern "C" __declspec(dllimport) int __stdcall GetWindowTextA(int, S1 *, int);
extern "C" __declspec(dllimport) int __stdcall SetWindowTextA(int, int);
extern "C" __declspec(dllimport) int __stdcall lstrcmpA(S1 *, int);
extern "C" __declspec(dllimport) int __stdcall lstrlenA(int);

void __stdcall fn_0042279a(int p1, int p2)
{
    char sz[256];
    unsigned int n = lstrlenA(p2);

    if (n > 256 || GetWindowTextA(p1, (S1 *)sz, 256) != n || lstrcmpA((S1 *)sz, p2))
        SetWindowTextA(p1, p2);
}
