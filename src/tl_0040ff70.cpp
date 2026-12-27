// 0x0040ff70 MATCH flags=/O2 size=158
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[1535]; S3 *f181c; void fn_0040ff70(int, int, int); };
struct S2 { int unk0; int f4; S3 *fn_00421f41(S3 *, int); };
struct S3 { int unk0; int f4; };
extern int g_00430acc;
S2 *__stdcall fn_00421d7f(int);
extern "C" __declspec(dllimport) int __stdcall AnimatePalette(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetDC(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall ReleaseDC(int, int);
extern "C" __declspec(dllimport) int __stdcall SetPaletteEntries(int, int, int, int);

void S1::fn_0040ff70(int p1, int p2, int p3)
{
    S2 *v0;
    S3 *v1 = (v0 = fn_00421d7f(GetDC(this->f1c)))->fn_00421f41(this->f181c, 0);

    if (g_00430acc) {
        AnimatePalette(this->f181c->f4, p1, p2, p3);
        goto L0040fff0;
    }
    SetPaletteEntries(this->f181c->f4, p1, p2, p3);
    InvalidateRect(this->f1c, 0, 0);
L0040fff0:
    v0->fn_00421f41(v1, 0);
    ReleaseDC(this->f1c, v0->f4);
}
