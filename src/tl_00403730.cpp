// 0x00403730 OPEN flags=/O2 size=427
// GATE: size differs: the object's function "?fn_00403730@S4@@QAEHPAUS1@@@Z" is 560 bytes, declared 427 (if the 133 extra bytes are the file's own static init and exit code, declare behind=133 on the header line); DISTANCE order=148 size=133 slots=1 regs_local=9 regs_eval=22 bytes=357
// OPEN: the closest spelling Reddington `search` found, at distance 529.6 (lower is closer). Names and types are guesses.
#include <string.h>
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
struct S1 { short unk0; unsigned char f2; };
struct S2 { unsigned short f0; };
struct S3 { unsigned short f0; };
struct S4 { int unk0; int unk4; int unk8; int fc; int unk10; int unk14; int f18; int f1c; int f20; int f24; int unk28[9]; S10 *f4c; int f50; int unk54[10]; int f7c; int unk80; int unk84; int unk88; int f8c; int f90; int unk94; S1 *f98; int fn_00402590(int, int, S1 *, int, int); S5 *fn_004025d0(S7 *, int, int); int fn_00403730(S1 *); int fn_004038e0(void); int fn_004039c0(S6 *); };
struct S5 { int f0; int f4; };
struct S6 { int f0; int unk4; };
struct S7 { int f0; int unk4; };
struct S8 { int f0; int f4; int f8; int fc; };
struct S9 { int unk0[52]; S11 *fd0; };
struct S10 { int fn_0040ee40(int); };
struct S11 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; int fbd8; };
extern S9 *g_00430af4;
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(S6 *);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S8 *, int);
extern "C" __declspec(dllimport) int __stdcall ScreenToClient(int, S6 *);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

int S4::fn_00403730(S1 *p1)
{
    int v0;
    S1 *v1;
    int v2;
    S1 *v3;
    S2 *v4;
    int v5;
    S3 *v6;
    unsigned char v7;
    unsigned short v8;
    int v9;
    int v10;
    int v11;
    S5 *v12;
    S1 *v13;
    int v14;
    int v15;
    int v16;
    S6 loc32;
    S7 loc24;
    S8 loc16;

L00403730:
    this->f98 = p1;
    if (this->f7c != 0) {
        goto L0040382b;
    }
L0040374c:
    v0 = 0;
    v1 = p1;
    p1 = (S1 *)(this->f1c + 0xc);
    v2 = g_00430af4->fd0->fbd8;
    if (this->f50 <= 0) {
        goto L0040382b;
    }
L0040377e:
    v3 = v1;
    v4 = (S2 *)((int)this + 0x54);
L00403783:
    v5 = (int)v3 + 2;
    v6 = (S3 *)(v5 + 1);
    v7 = v3->f2;
    v8 = v6->f0;
    v4->f0 = v8;
    v4->f0 = (short)(((char)(v8 >> 8) & -0xff01) | ((unsigned char)(char)v8 << 8));
    v9 = this->f4c->fn_0040ee40(v7 & 0xff);
    v10 = v9;
    v12 = this->fn_004025d0(&loc24, v9, v11);
    loc16.f4 = v12->f4;
    this->fn_00402590(v2, (this->f20 - v12->f0) / 2 + this->f18, p1, v10, v11);
    v13 = p1;
    p1 = (S1 *)((int)p1 + this->fc + 4);
    v14 = v0 + 1;
    v0 = v14;
    if (v14 < this->f50) {
        v3 = (S1 *)((int)v6 + 2);
        v4 = (S2 *)((int)v4 + 2);
        goto L00403783;
    }
L00403829:
L0040382b:
    this->f90 = 0;
    this->fn_004038e0();
    this->f8c = 1;
    GetCursorPos(&loc32);
    ScreenToClient(g_00430af4->fd0->f1c, &loc32);
    this->fn_004039c0(&loc32);
    v15 = this->f18;
    v16 = this->f1c;
    loc16.f0 = v15 + 0x10;
    loc16.f4 = v16 + 0xc;
    loc16.f8 = this->f20 + v15 - 0x10;
    loc16.fc = this->f24 + v16;
    InvalidateRect(g_00430af4->fd0->f1c, &loc16, 0);
    return UpdateWindow(g_00430af4->fd0->f1c);
}
