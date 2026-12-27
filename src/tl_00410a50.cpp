// 0x00410a50 OPEN flags=/O2 size=185
// GATE: size differs: the object's function "?fn_00410a50@S1@@QAEPAUS2@@PAU2@PAUS3@@PAUS4@@HHH@Z" is 192 bytes, declared 185 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=17 size=7 slots=0 regs_local=14 regs_eval=0 bytes=67
// OPEN: the closest spelling Reddington `search` found, at distance 47.4 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; S2 *fn_00410a50(S2 *, S3 *, S4 *, int, int, int); };
struct S2 { int f0; int f4; int f8; int fc; };
struct S3 { int f0; int f4; };
struct S4 { int f0; int f4; };
struct S5 { S2 *fn_00403210(S8 *, int, int, S6 *, int); };
struct S6 { int f0; int f4; int f8; int fc; };
struct S7 { int f0; int f4; int f8; int fc; };
struct S8 { int f0; int unk4; int unk8; int unkc; };
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S7 *, int);
extern "C" __declspec(dllimport) S2 *__stdcall UpdateWindow(int);

S2 *S1::fn_00410a50(S2 *p1, S3 *p2, S4 *p3, int p4, int p5, int p6)
{
    int v0;
    S1 *v1;
    S5 *v2;
    int v3;
    int v4;
    int v5;
    int v6;
    S6 loc48;
    S7 loc32;
    S8 loc16;

    v0 = ((int *)this)[(int)p1 + 758];
    v1 = this;
    if (!v0) {
        p1 = p1;
        return p1;
    }
    v2 = (S5 *)((int *)this)[p4 + 758];
    if (!v2) {
        return p1;
    }
    v3 = p3->f0;
    v4 = p3->f4;
    v5 = p2->f0;
    v6 = p2->f4;
    loc48.f4 = v6;
    loc48.f0 = v5;
    loc48.f8 = v3 + v5;
    loc48.fc = v4 + v6;
    p1 = v2->fn_00403210(&loc16, p5, v0, &loc48, p6);
    loc32.f0 = p1->f0;
    loc32.f4 = p1->f4;
    loc32.f8 = p1->f8;
    loc32.fc = p1->fc;
    if (p4 != 0) {
        return p1;
    }
    InvalidateRect(v1->f1c, &loc32, 1);
    p1 = UpdateWindow(v1->f1c);
    return p1;
}
