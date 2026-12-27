// 0x004055d0 OPEN flags=/O2 size=667
// GATE: size differs: the object's function "?fn_004055d0@S5@@QAEXPAUS3@@@Z" is 736 bytes, declared 667 (if the 69 extra bytes are the file's own static init and exit code, declare behind=69 on the header line); DISTANCE order=185 size=69 slots=0 regs_local=44 regs_eval=39 bytes=598
// OPEN: the closest spelling Reddington `search` found, at distance 545.7 (lower is closer). Names and types are guesses.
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
struct S2 { unsigned short f0; };
struct S3 { short unk0; unsigned char f2; };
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
extern "C" __declspec(dllimport) int __stdcall ScreenToClient(int, S12 *);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

void S5::fn_004055d0(S3 *p1)
{
    S6 *v0;
    S7 *v1;
    int v2;
    int v3;
    S8 *v4;
    S9 *v5;
    S10 *v7;
    int v9;
    int v10;
    int v11;
    int v14;
    int v16;
    S1 *v17;
    int v18;
    int v22;
    int v24;
    S2 *v25;
    unsigned char v26;
    unsigned short v27;
    int v29;
    unsigned short v31;
    int v33;
    int v38;
    int v39;
    S4 *v41;
    int v42;
    S4 *v44;
    int v46;
    unsigned short v47;
    int v51;
    int v52;
    int v53;
    S11 loc24;
    S12 loc8;

    this->f6c = p1;
    if (this->f70 != 0) {
        goto L004057b9;
    }
    v0 = g_00430af4;
    v1 = this->f3c;
    v2 = this->f18;
    v3 = this->f1c;
    v4 = v0->fd0;
    v5 = v1->f4;
    v22 = v2 + 0x10;
    v7 = v4->fbd8;
    v10 = v5->f4;
    v9 = v1->f8;
    v11 = v7->f8;
    loc24.f0 = v7->f4->f4;
    v14 = v3 + 0x10;
    v51 = 0;
    v16 = v10 / this->f40;
    if (this->f68 <= 0) {
        goto L004057b9;
    }
    v17 = (S1 *)((int)this + 0x74);
    v18 = 0;
    goto L00405672;
L00405666:
    p1 = p1;
L00405672:
    v24 = (int)p1 + 2;
    v25 = (S2 *)(v24 + 1);
    v26 = p1->f2;
    v27 = v25->f0;
    p1 = (S3 *)((int)v25 + 2);
    v17->f0 = v27;
    v29 = loc24.f0;
    v17->f0 = (short)(((char)(v27 >> 8) & -0xff01) | ((unsigned char)(char)v27 << 8));
    v38 = v26;
    p1 = p1;
    if ((v38 & 0xff) < v16) {
        v39 = v9;
        goto L004056ee;
    }
    v31 = this->f42;
    v33 = v31 * v10;
    v39 = v9;
    goto L004056ce;
L004056ca:
L004056ce:
    v39 = v39 + v33;
    v26 -= (char)v16;
    v38 = v26;
    if ((v38 & 0xff) >= v16) {
        goto L004056ca;
    }
L004056ee:
    v47 = this->f40;
    v33 = 0;
    if ((unsigned short)this->f42 <= 0) {
        goto L00405753;
    }
    v41 = (S4 *)(v29 * v14 + v11 + v22);
    v42 = v39 + v47 * (v38 & 0xff);
L00405713:
    if ((unsigned short)v47 <= 0) {
        goto L00405734;
    }
    v44 = v41;
    v46 = 0;
L00405720:
    v46 = v46 + 4;
    v44->f0 = *(int *)(v42 - (int)v41 + (int)v44);
    v47 = this->f40;
    if ((unsigned short)(short)v46 < (unsigned short)v47) {
        v44 = (S4 *)((int)v44 + 4);
        goto L00405720;
    }
L00405734:
    v33 = v33 + 1;
    if ((unsigned short)(short)v33 < (unsigned short)this->f42) {
        v41 = (S4 *)((int)v41 + loc24.f0);
        v42 += v10;
        goto L00405713;
    }
L00405753:
    if ((v51 - v18 + 1) >= v16) {
        goto L0040577a;
    }
    v22 += this->f40;
    goto L0040579e;
L0040577a:
    v18 += v16;
    v14 += this->f42;
    v22 = this->f18 + 0x10;
L0040579e:
    v51 = v51 + 1;
    v17 = (S1 *)((int)v17 + 2);
    if (v51 < this->f68) {
        goto L00405666;
    }
L004057b9:
    this->fac = 0;
    this->fn_00405870();
    this->fa8 = 1;
    GetCursorPos(&loc8);
    ScreenToClient(g_00430af4->fd0->f1c, &loc8);
    this->fn_004059c0(&loc8);
    v52 = this->f18;
    loc24.f0 = v52 + 0x10;
    v53 = this->f1c;
    loc24.f4 = v53 + 0x10;
    loc24.f8 = this->f20 + v52 - 0x10;
    loc24.fc = this->f24 + v53;
    InvalidateRect(g_00430af4->fd0->f1c, &loc24, 0);
    UpdateWindow(g_00430af4->fd0->f1c);
}
