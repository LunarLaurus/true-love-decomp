// 0x004055d0 OPEN flags=/O2 size=667
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
// DISTANCE order=92 size=27 slots=22 regs_local=20 regs_eval=35 bytes=542
// GATE: size differs: the object's function "?fn_004055d0@S5@@QAEXPA; DISTANCE order=94 size=27 slots=22 regs_local=20 regs_eval=35 bytes=542
// Tried: Reddington search with --keep-meaning from a hand-written draft.
// GATE: size differs: the object's function "?fn_004055d0@S5@@QAEXPA; DISTANCE order=116 size=27 slots=0 regs_local=19 regs_eval=30 bytes=542
struct UShort { unsigned short i; };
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
struct S1 { unsigned short f0; };
struct S2 { short f0; };
struct S3 { short unk0; char f2; };
struct S4 { int f0; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int f20; int f24; int unk28; int unk2c; int unk30; int unk34; int unk38; S7 *f3c; unsigned short f40; unsigned short f42; int unk44[9]; int f68; S3 *f6c; int f70; int unk74[13]; int fa8; int fac; void fn_004055d0(S3 *); int fn_00405870(void); int fn_004059c0(S12 *); };
struct S6 { int unk0[52]; S8 *fd0; };
struct S7 { int unk0; S9 *f4; int f8; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S10 *fbd8; };
struct S9 { int unk0; int f4; };
struct S10 { int unk0; S13 *f4; int f8; };
struct S11 { int f0; int f4; int f8; int fc; };
struct S12 { int f0; int unk4; };
struct S13 { int unk0; int f4; };
extern S6 *g_00430af4;
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(S12 *);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S11 *, int);
extern "C" __declspec(dllimport) char __stdcall ScreenToClient(int, S12 *);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

void S5::fn_004055d0(S3 *p1)
{
    int v0;
    S6 *v10;
    int v9;
    char v7;
    int v6;
    int v5;
    int v4;
    int v11;
    int v2;
    int v8;
    S12 loc8;
    int v14;
    int v22;
    S7 *v1;
    int v3;
    int v53;
    UShort v27;
    int v39;
    S4 *v44;
    S1 *v17;
    S11 loc24;

    this->f6c = p1;
    if (this->f70 != 0) {
        goto L004057b9;
    }
    v1 = this->f3c;
    v22 = this->f18 + 0x10;
    v10 = g_00430af4;
    v3 = (int)0;
    v9 = v1->f4->f4;
    v11 = v10->fd0->fbd8->f8;
    v39 = v1->f8;
    loc24.f0 = v10->fd0->fbd8->f4->f4;
    v6 = v9 / this->f40;
    v14 = this->f1c + 0x10;
    if (this->f68 <= 0) {
        goto L004057b9;
    }
    for (v2 = 0; ; p1 = p1) {
        v17->f0 = v27.i = ((S2 *)(1 + p1 + 2))->f0;
        v7 = p1->f2;
        v17->f0 = (v27.i << 8) | (-0xff01 & (char)(v27.i >> 8));
        if ((v7 & 0xff) >= v6) {
L004056ce:
            v8 = v39 + this->f42 * v9;
            v7 -= v6;
            if ((v7 & 0xff) >= v6) {
                goto L004056ce;
            }
        }
        v5 = v8;
        if (this->f42 > 0) {
            v0 = this->f40 * (v7 & 0xff) + 0;
            v44 = (S4 *)(loc24.f0 * v14 + v11 + v22);
L00405713:
            for (v4 = 0; (unsigned short)(short)v4 < this->f40; v4 += 4) {
                v44->f0 = *(int *)(v0 - (int)0 + (int)v44);
            }
            if ((unsigned short)++v5 < this->f42) {
                v44 = (S4 *)((int)v44 + loc24.f0);
                v0 += v9;
                goto L00405713;
            }
        }
        if ((v3 - v2 + 1) < v6) {
            v22 += this->f40;
            goto L0040579e;
        }
        v2 += v6;
        v14 += this->f42;
        v22 = this->f18 + 0x10;
L0040579e:
        v17 = (S1 *)((int)v17 + 2);
        if (++v3 >= this->f68) {
            break;
        }
    }
L004057b9:
    this->fac = 0;
    this->fn_00405870();
    this->fa8 = 1;
    GetCursorPos(&loc8);
    ScreenToClient(g_00430af4->fd0->f1c, &loc8);
    this->fn_004059c0(&loc8);
    loc24.f0 = this->f18 + 0x10;
    loc24.f4 = (v53 = this->f1c) + 0x10;
    loc24.f8 = this->f20 + this->f18 - 0x10;
    loc24.fc = this->f24 + v53;
    InvalidateRect(g_00430af4->fd0->f1c, &loc24, 0);
    UpdateWindow(g_00430af4->fd0->f1c);
}
