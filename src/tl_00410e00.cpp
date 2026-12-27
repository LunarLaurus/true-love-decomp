// 0x00410e00 OPEN flags=/O2 size=356
// GATE: size differs: the object's function "?fn_00410e00@S4@@QAEHXZ" is 384 bytes, declared 356 (if the 28 extra bytes are the file's own static init and exit code, declare behind=28 on the header line); DISTANCE order=113 size=28 slots=19 regs_local=20 regs_eval=2 bytes=310
// OPEN: the closest spelling Reddington `search` found, at distance 374.4 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { unsigned char f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S5 *fbd8; int unkbdc[1568]; unsigned char f245c; char unk245d; short unk245e; int f2460; int f2464; int f2468; int f246c; int f2470; int f2474; int f2478; int f247c; int unk2480[29]; unsigned char f24f4; int fn_00410e00(void); };
struct S5 { int unk0; S6 *f4; };
struct S6 { int unk0; int f4; };
struct S7 { int f0; int f4; int f8; int fc; S4 *f10; int f14; S3 *f18; int f1c; int f20; int f24; short unk28; char unk2a; unsigned char f2b; int unk2c; };
struct S8 { int unk0[53]; S9 *fd4; };
struct S9 { int unk0[1041]; int f1044; };
extern S8 *g_00430af4;
extern int g_00430b04;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S7 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

int S4::fn_00410e00(void)
{
    int v0;
    S5 *v1;
    S6 *v2;
    int v3;
    unsigned char v4;
    int v5;
    unsigned char v6;
    int v7;
    int v8;
    int v9;
    S4 *v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    S7 loc48;

L00410e00:
    v0 = g_00430b04;
    loc48.f10 = this;
    if (v0 >= 8) {
        v9 = v0;
        v10 = this;
        goto L00410edb;
    }
L00410e1d:
    v1 = this->fbd8;
    v2 = v1->f4;
    v3 = v2->f4;
    loc48.f14 = ((S1 *)((int *)this)[this->f2460 + 758])->f8 + (this->f246c + v0) * v3 + this->f2468;
    loc48.f1c = v3 << 3;
    loc48.f18 = (S3 *)(((S2 *)((int *)this)[this->f2464 + 758])->f8 + (this->f2474 + v0) * v3 + this->f2470);
    loc48.f20 = this->f2478;
    loc48.f24 = (this->f247c - v0 + 7) / 8;
    v4 = this->f245c;
    loc48.f2b = v4;
    v6 = (char)v5;
    if (v6 == (char)(((v4 & -0xff01) | (loc48.f2b << 8)) >> 8)) {
        goto L00410ec6;
    }
L00410ec4:
    loc48.f18->f0 = v6;
L00410ec6:
    v9 = g_00430b04;
    v10 = loc48.f10;
L00410edb:
    v11 = v10->f2464;
    if (v11 != 0) {
        v14 = v11;
        v15 = v9;
        goto L00410f2f;
    }
L00410ee7:
    v12 = v10->f2470;
    v13 = v10->f2474;
    loc48.f4 = v13;
    loc48.f8 = v10->f2478 + v12;
    loc48.f0 = v12;
    loc48.fc = v10->f247c + v13;
    InvalidateRect(v10->f1c, &loc48, 1);
    v14 = UpdateWindow(v10->f1c);
    v15 = g_00430b04;
L00410f2f:
    g_00430b04 = v15 + 1;
    if (g_00430b04 != 9) {
        goto L00410f5d;
    }
L00410f3b:
    g_00430af4->fd4->f1044 = -1;
    g_00430b04 = 0;
    v10->f24f4 = 0;
L00410f5d:
    return v14;
}
