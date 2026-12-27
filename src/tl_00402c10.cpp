// 0x00402c10 OPEN flags=/O1 size=228
// GATE: size differs: the object's function "?fn_00402c10@S2@@QAEDHD@Z" is 199 bytes, declared 228; DISTANCE order=75 size=29 slots=7 regs_local=1 regs_eval=8 bytes=172
// OPEN: the closest spelling Reddington `search` found, at distance 283.3 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { unsigned char f0; unsigned char f1; unsigned char f2; unsigned char f3; char unk4; unsigned char f5; short unk6; int unk8; unsigned short fc; unsigned short fe; unsigned short f10; unsigned short f12; int f14; };
struct S2 { int unk0[741]; int fb94; char fn_00402c10(int, char); };
struct S3 { int f0; int f4; int f8; int fc; };
struct S4 { int unk0[52]; S5 *fd0; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int fn_004108b0(int, int, int, short, short, short, short); };
extern S4 *g_00430af4;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S3 *, int);
extern "C" __declspec(dllimport) int UpdateWindow(int);

char S2::fn_00402c10(int p1, char p2)
{
    int v0;
    int v1;
    unsigned char v2;
    S1 *v3;
    unsigned char v4;
    unsigned short v6;
    unsigned short v7;
    S3 loc16;

    v0 = p1 * 9;
    v1 = p1 + v0 * 4;
    v2 = *(char *)((int)this + v1 * 4);
    v3 = (S1 *)((int)this + v1 * 4);
    v4 = p2;
    v3->f0 = v4;
    if (!v4) {
        goto L00402c41;
    }
    v3->f2 = v3->f1 - 1;
    v3->f3 = 0;
    return v4;
L00402c41:
    if (!v2) {
        goto L00402ced;
    }
    v4 = v3->f5;
    if (v4 != 0) {
        goto L00402ced;
    }
    g_00430af4->fd0->fn_004108b0(0, this->fb94, v3->f14, v3->fc, v3->fe, v3->f10, v3->f12);
    v6 = v3->fc;
    loc16.f0 = v6;
    v7 = v3->fe;
    loc16.f8 = v3->f10 + v6;
    loc16.f4 = v7;
    loc16.fc = v3->f12 + v7;
    InvalidateRect(g_00430af4->fd0->f1c, &loc16, 0);
    v4 = (char)UpdateWindow(g_00430af4->fd0->f1c);
L00402ced:
    return v4;
}
