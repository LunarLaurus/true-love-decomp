// 0x00410b10 OPEN flags=/O2 size=345
// GATE: size differs: the object's function "?fn_00410b10@S11@@QAEHHPAUS10@@PAUS12@@HPAUS13@@PAUS2@@@Z" is 336 bytes, declared 345; DISTANCE order=101 size=9 slots=1 regs_local=25 regs_eval=15 bytes=301
// OPEN: the closest spelling Reddington `search` found, at distance 336.8 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
typedef struct S11 S11;
typedef struct S12 S12;
typedef struct S13 S13;
typedef struct S14 S14;
typedef struct S15 S15;
typedef struct S16 S16;
typedef struct S17 S17;
struct S1 { int unk0; S17 *f4; int f8; };
struct S2 { unsigned char f0; };
struct S3 { unsigned char f0; };
struct S4 { unsigned char f0; };
struct S5 { unsigned char f0; };
struct S6 { unsigned char f0; unsigned char f1; };
struct S7 { unsigned char f0; };
struct S8 { unsigned char f0; };
struct S9 { unsigned char f0; unsigned char f1; };
struct S10 { int f0; int f4; };
struct S11 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int fn_00410b10(int, S10 *, S12 *, int, S13 *, S2 *); };
struct S12 { int f0; int f4; };
struct S13 { int f0; int f4; };
struct S14 { int unk0; S15 *f4; int f8; };
struct S15 { int unk0; int f4; };
struct S16 { int f0; int f4; int f8; int fc; };
struct S17 { int unk0; int f4; };
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S16 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

int S11::fn_00410b10(int p1, S10 *p2, S12 *p3, int p4, S13 *p5, S2 *p6)
{
    int v0;
    S14 *v1;
    S11 *v2;
    S15 *v3;
    int v4;
    S2 *v7;
    int v8;
    S3 *v9;
    S11 *v13;
    S16 loc16;

    v0 = p2->f0;
    v1 = (S14 *)((int *)this)[p4 + 758];
    v2 = this;
    loc16.f0 = ((S1 *)((int *)this)[p1 + 758])->f4->f4;
    v3 = v1->f4;
    v4 = v3->f4;
    p2 = 0;
    if (p3->f4 <= 0) {
        v13 = this;
        goto L00410c1c;
    }
    p3 = p3;
    v13 = this;
    v7 = (S2 *)(p2->f4 * ((S1 *)((int *)this)[p1 + 758])->f4->f4 + ((S1 *)((int *)this)[p1 + 758])->f8 + v0);
    v8 = v4 * p5->f4 + v1->f8 + p5->f0;
L00410b84:
    p6 = v7;
    p1 = 0;
    if (p3->f0 <= 0) {
        goto L00410bfd;
    }
    v9 = (S3 *)(v8 + 3);
L00410b99:
    p6 = (S2 *)((int)p6 + 1);
    if (p6->f0 == 0xf7) {
        goto L00410be5;
    }
    *(char *)((char *)v9 - 3) = (char)(int)p6;
    *(char *)((char *)v9 - 2) = (char)(int)p6;
    *(char *)((char *)v9 - 1) = (char)(int)p6;
    v9->f0 = (char)(int)p6;
    ((char *)v4)[(int)v9 - 3] = (char)(int)p6;
    ((char *)v4)[(int)v9 - 2] = (char)(int)p6;
    ((char *)v4)[(int)v9 - 1] = (char)(int)p6;
    ((char *)v9)[v4] = (char)(int)p6;
    ((S4 *)((int)v9 + v4 * 2 - 3))->f0 = (char)(int)p6;
    ((S5 *)((int)(S4 *)((int)v9 + v4 * 2 - 3) + 1))->f0 = (char)(int)p6;
    ((S6 *)((int)(S5 *)((int)(S4 *)((int)v9 + v4 * 2 - 3) + 1) + 1))->f0 = (char)(int)p6;
    ((S6 *)((int)(S5 *)((int)(S4 *)((int)v9 + v4 * 2 - 3) + 1) + 1))->f1 = (char)(int)p6;
    ((S7 *)(v4 + ((int)v9 + v4 * 2 - 3)))->f0 = (char)(int)p6;
    ((S8 *)((int)(S7 *)(v4 + ((int)v9 + v4 * 2 - 3)) + 1))->f0 = (char)(int)p6;
    ((S9 *)((int)(S8 *)((int)(S7 *)(v4 + ((int)v9 + v4 * 2 - 3)) + 1) + 1))->f0 = (char)(int)p6;
    ((S9 *)((int)(S8 *)((int)(S7 *)(v4 + ((int)v9 + v4 * 2 - 3)) + 1) + 1))->f1 = (char)(int)p6;
L00410be5:
    p1 += 1;
    if ((p1 + 1) < p3->f0) {
        v9 = (S3 *)((int)v9 + 4);
        goto L00410b99;
    }
    p3 = p3;
    v13 = v2;
L00410bfd:
    p2 = (S10 *)((int)p2 + 1);
    if ((int)(S10 *)((int)p2 + 1) < p3->f4) {
        v7 = (S2 *)((int)v7 + loc16.f0);
        v8 += v4 * 4;
        goto L00410b84;
    }
L00410c1c:
    if (p4 != 0) {
        goto L00410c5f;
    }
    loc16.f0 = p5->f0;
    loc16.f4 = p5->f4;
    loc16.f8 = p3->f0 << 2;
    loc16.fc = p3->f4 << 2;
    InvalidateRect(v13->f1c, &loc16, 0);
    p4 = UpdateWindow(v13->f1c);
L00410c5f:
    return p4;
}
