// 0x004087c0 OPEN flags=/O2 size=567
// GATE: size differs: the object's function "?fn_004087c0@S1@@QAEXH@Z" is 560 bytes, declared 567; DISTANCE order=110 size=7 slots=0 regs_local=16 regs_eval=28 bytes=430
// OPEN: the closest spelling Reddington `search` found, at distance 385.9 (lower is closer). Names and types are guesses.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int f2c; int unk30[31]; int fac; int fb0; int fb4; int unkb8; int unkbc; int unkc0; int fc4; int fc8; int fn_00401ca0(int); int fn_00402590(int, S6 *, int, S6 *, int); S4 *fn_004025d0(S5 *, S6 *, int); void fn_004087c0(int); };
struct S2 { int unk0[52]; S3 *fd0; int unkd4[10]; S7 *ffc; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; int fbd8; };
struct S4 { int f0; int f4; };
struct S5 { S6 *f0; int f4; int f8; int fc; int f10; int f14; };
struct S6 { int f0; int unk4[15]; };
struct S7 { int unk0; int unk4; int f8; S6 *fn_0040ee40(int); };
extern int g_0042f3f0;
extern S2 *g_00430af4;
int fn_00415a80(S6 *, S6 *, int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S5 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

void S1::fn_004087c0(int p1)
{
    S2 *v0;
    S3 *v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    S4 *v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    unsigned char v18;
    int v19;
    int v20;
    int v21;
    int v22;
    S4 *v23;
    int v24;
    int v25;
    int v26;
    S5 *v27;
    int v28;
    int v29;
    int v30;
    S5 loc104;
    S5 loc80;
    S6 loc64;

    v0 = g_00430af4;
    v1 = v0->fd0;
    v2 = v1->fbd8;
    loc104.f10 = v2;
    if (this->fc8) {
        if (this->f2c != 0) {
            goto L004087f7;
        }
        this->fn_00401ca0(v2);
    }
L004087f7:
    v3 = (int)g_00430af4->ffc->fn_0040ee40(p1);
    v4 = this->fb4;
    v5 = this->fb0;
    loc104.f0 = (S6 *)v3;
    loc104.f14 = g_00430af4->ffc->f8 * (this->fc / 2);
    v6 = v4 + 1;
    v7 = v5 + 2;
    v8 = (int)loc104.f0;
    p1 = v9;
    if (((char *)strlen((const char *)loc104.f0))[v8 - 1] == 0x3a) {
        v10 = v9 - 1;
        p1 = v10;
        fn_00415a80(&loc64, (S6 *)v8, v10);
        v11 = this->fn_004025d0(&loc80, &loc64, p1);
        v12 = v11->f0;
        v13 = this->fc;
        loc104.f4 = v11->f4;
        v14 = v13 / 2;
        v15 = loc104.f14 - v14;
        v16 = v15 - v12;
        v17 = v16 / 2;
        v18 = v17 < 0;
        v19 = v18 - 1;
        v20 = v19 & v17;
        v21 = v20 + v6;
        this->fn_00402590(loc104.f10, (S6 *)v21, v7, &loc64, p1);
        this->fn_00402590(loc104.f10, (S6 *)((g_00430af4->ffc->f8 - 1) * (this->fc / 2) + v6), v7, (S6 *)&g_0042f3f0, 1);
        loc80.f0 = (S6 *)v21;
        loc80.f8 = g_00430af4->ffc->f8 * (this->fc / 2) + v6;
        v22 = loc104.f4;
        loc80.f4 = v7;
        loc80.fc = v22 + v7;
        v26 = g_00430af4->fd0->f1c;
        v27 = &loc80;
        v28 = 0;
        goto L004089c0;
    }
    v23 = this->fn_004025d0(&loc80, (S6 *)v8, v9);
    v24 = v23->f0;
    loc80.f4 = v23->f4;
    this->fn_00402590(loc104.f10, (S6 *)v6, v7, loc104.f0, p1);
    v25 = loc80.f4;
    loc104.f0 = (S6 *)v6;
    loc104.f4 = v7;
    loc104.f8 = v24 + v6;
    loc104.fc = v25 + v7;
    v26 = g_00430af4->fd0->f1c;
    v27 = &loc104;
    v28 = 0;
L004089c0:
    InvalidateRect(v26, v27, v28);
    UpdateWindow(g_00430af4->fd0->f1c);
    v29 = loc104.f14;
    v30 = v6 + v29;
    this->fac = v30;
    this->fc4 = v30;
}
