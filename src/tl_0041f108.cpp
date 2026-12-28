// 0x0041f108 MATCH flags=/O1 /GX size=180
// MFC AfxRegisterWndClass. S2 has the shape of WNDCLASS; names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; };
extern int g_004282d0;
extern int g_004291fc;
extern int g_00429210;
int __stdcall fn_0041f067(S2 *);
void fn_00422412(void);
int fn_004259cf(void);
S1 *fn_00425c01(void);
extern "C" __declspec(dllimport) int __stdcall GetClassInfoA(int, int, S2 *);
extern "C" __declspec(dllimport) int wsprintfA(int, int, int, int, ...);

int __stdcall fn_0041f108(int p1, int p2, int p3, int p4)
{
    int v0;
    int v1;
    S1 *v2;
    int v3;
    S2 loc44;

    v0 = fn_004259cf();
    v1 = v0 + 0x58;
    v2 = fn_00425c01();
    v3 = v2->f8;
    if (p2 == 0 && p3 == 0 && p4 == 0) {
        wsprintfA(v1, (int)&g_00429210, v3, p1);
    } else {
        wsprintfA(v1, (int)&g_004291fc, v3, p1, p2, p3, p4);
    }
    if (GetClassInfoA(v3, v1, &loc44) == 0) {
        loc44.f0 = p1;
        loc44.f4 = g_004282d0;
        loc44.f8 = loc44.fc = 0;
        loc44.f10 = v3;
        loc44.f14 = p4;
        loc44.f18 = p2;
        loc44.f1c = p3;
        loc44.f20 = 0;
        loc44.f24 = v1;
        if (fn_0041f067(&loc44) == 0) {
            fn_00422412();
        }
    }
    return v1;
}
