// 0x00408510 OPEN flags=/O2 size=228
// GATE: size differs: the object's function "?fn_00408510@S4@@QAEHXZ" is 272 bytes, declared 228 (if the 44 extra bytes are the file's own static init and exit code, declare behind=44 on the header line); DISTANCE order=44 size=44 slots=0 regs_local=15 regs_eval=5 bytes=175
// OPEN: the closest spelling Reddington `search` found, at distance 141.3 (lower is closer). Names and types are guesses.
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
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { int f0; };
struct S4 { int unk0[20]; S8 *f50; S3 *f54; int f58; int f5c; int unk60; int unk64; int f68; int fn_00408510(void); };
struct S5 { int unk0[52]; S6 *fd0; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S7 *fbd8; };
struct S7 { int unk0; S10 *f4; int f8; };
struct S8 { int unk0; int unk4; int f8; };
struct S9 { int f0; int f4; int f8; int fc; };
struct S10 { int unk0; int f4; };
extern S5 *g_00430af4;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S9 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

int S4::fn_00408510(void)
{
    S5 *v0;
    S6 *v1;
    S7 *v2;
    int v3;
    S8 *v4;
    int v5;
    int v6;
    int v7;
    S1 *v8;
    int v9;
    S1 *v10;
    int v11;
    int v12;
    S3 *v13;
    S2 *v14;
    S1 *v15;
    int v16;
    int v17;
    S3 *v18;
    int v19;
    S3 *v20;
    S1 *v21;
    int v22;
    int v23;
    int v24;
    int v25;
    S9 loc16;

L00408510:
    v0 = g_00430af4;
    v1 = v0->fd0;
    v2 = v1->fbd8;
    v3 = v2->f8;
    v4 = this->f50;
    v5 = v4->f8;
    loc16.f0 = v2->f4->f4;
    v6 = this->f68;
    v7 = v6 << 9;
    v8 = (S1 *)(v7 + v5);
    v9 = 0;
    v10 = v8;
    v11 = 0;
    v12 = (int)v8 + 0x10;
    v13 = this->f54;
L00408553:
    v14 = (S2 *)((this->f5c + v11) * loc16.f0 + this->f58 + v3);
    v15 = v10;
    v16 = 4;
    v17 = v12;
    v18 = v13;
L0040856d:
    v19 = v17 + 4;
    v18->f0 = v14->f0;
    v14->f0 &= *(int *)((char *)v19 - 4);
    v14->f0 |= v15->f0;
    v20 = (S3 *)((int)v18 + 4);
    v21 = (S1 *)((int)v15 + 4);
    v22 = v16 - 1;
    if (v22 != 0) {
        v14 = (S2 *)((int)v14 + 4);
        v15 = v21;
        v16 = v22;
        v17 = v19;
        v18 = v20;
        goto L0040856d;
    }
L00408589:
    v23 = v9 + 1;
    v9 = v23;
    if (v23 < 0x10) {
        v10 = (S1 *)((int)v21 + 0x10);
        v11 = v23;
        v12 = v19 + 0x10;
        v13 = v20;
        goto L00408553;
    }
L0040859d:
    v24 = this->f58;
    v25 = this->f5c;
    loc16.f0 = v24;
    loc16.f4 = v25;
    loc16.f8 = v24 + 0x10;
    loc16.fc = v25 + 0x10;
    InvalidateRect(g_00430af4->fd0->f1c, &loc16, 0);
    return UpdateWindow(g_00430af4->fd0->f1c);
}
