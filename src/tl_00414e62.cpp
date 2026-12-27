// 0x00414e62 MATCH flags=/O1 size=107
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f[11]; };
struct S2 { int f0; int unk4; int unk8; int unkc; int unk10; };
extern int g_00432524;
int fn_00414d34(void);
int __stdcall fn_00414e0c(S2 *, int);
extern "C" __declspec(dllimport) int __stdcall GetWindowPlacement(int, S1 *);
extern "C" __declspec(dllimport) int __stdcall GetWindowRect(int, S2 *);
extern "C" __declspec(dllimport) int __stdcall IsIconic(int);

int __stdcall fn_00414e62(int p1, int p2)
{
    S1 wp;

    int r;
    if (fn_00414d34())
        r = ((int (__stdcall *)(int, int))g_00432524)(p1, p2);
    else if (p2 & 3)
        r = 0x12340042;
    else if (IsIconic(p1) ? GetWindowPlacement(p1, &wp) : GetWindowRect(p1, (S2 *)((char *)&wp + 28)))
        r = fn_00414e0c((S2 *)((char *)&wp + 28), p2);
    else
        r = 0;
    return r;
}
