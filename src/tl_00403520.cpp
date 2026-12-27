// 0x00403520 MATCH flags=/O2 size=174
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; int fn_00403520(S2 *, int, int, int, S2 *, int, int, int); };
struct S2 { int unk0; S2 *f4; };
extern int g_00428038;
extern int g_0042803c;
extern "C" __declspec(dllimport) int __stdcall CreateCompatibleDC(int);
extern "C" __declspec(dllimport) int __stdcall DeleteDC(int);
extern "C" __declspec(dllimport) S2 *__stdcall SelectObject(int, S2 *);
extern "C" __declspec(dllimport) S2 *__stdcall SelectPalette(int, S2 *, int);
extern "C" __declspec(dllimport) int __stdcall SetBkMode(int, int);
extern "C" __declspec(dllimport) int __stdcall SetTextColor(int, int);
extern "C" __declspec(dllimport) int __stdcall TextOutA(int, int, int, int, int);

int S1::fn_00403520(S2 *p1, int p2, int p3, int p4, S2 *p5, int p6, int p7, int p8)
{
    S2 *v4;
    S2 *v2;
    S2 *v3;
    int v0 = CreateCompatibleDC(0);

    if (p1) {
        p1 = p1->f4;
    }
    v2 = SelectPalette(v0, p1, 0);
    p1 = SelectObject(v0, this->f0);
    SetTextColor(v0, (0xff & p4) | 0x1000000);
    SetBkMode(v0, 1);
    if (!p5) {
        v3 = p5;
        goto L00403588;
    }
    v3 = p5->f4;
L00403588:
    v4 = SelectObject(v0, v3);
    TextOutA(v0, p2, p3, p7, p8);
    SelectObject(v0, v4);
    SelectObject(v0, p1);
    SelectPalette(v0, v2, 0);
    return DeleteDC(v0);
}
