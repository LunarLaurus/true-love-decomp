// 0x00414e0c MATCH flags=/O1 size=86
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; int fc; };
extern unsigned int g_00428440;
extern int g_00432528;
int fn_00414d34(void);
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int);

int __stdcall fn_00414e0c(S1 *p1, int p2)
{
    if (fn_00414d34()) {
        return ((int (__stdcall *)(S1 *, int))g_00432528)(p1, p2);
    }
    if (!(p2 & 3) && !((p1->f8 > 0) && (p1->fc > 0) && (p1->f0 < GetSystemMetrics(0)) && (p1->f4 < GetSystemMetrics(1)))) {
        return 0;
    }
    return 0x12340042;
}
