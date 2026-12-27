// 0x00404970 OPEN flags=/O2 size=276
// GATE: size differs: the object's function "?fn_00404970@S2@@QAEHHHH@Z" is 256 bytes, declared 276; DISTANCE order=84 size=20 slots=0 regs_local=0 regs_eval=17 bytes=143
// OPEN: the closest spelling Reddington `search` found, at distance 180.9 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int unk4; int unk8; int unkc; short unk10; unsigned short f12; };
struct S2 { int unk0[40]; int fa0; unsigned short fa4; int fn_00404970(int, int, int); };
struct S3 { int fn_00405470(int); };
struct S4 { int unk0[53]; S5 *fd4; };
struct S5 { int unk0; S3 *f4; S3 *f8; S6 *fc; S7 *f10; };
struct S6 { char fn_004052e0(short); };
struct S7 { int fn_0040eee0(short); };
extern S4 *g_00430af4;
extern "C" __declspec(dllimport) int __stdcall PtInRect(int, int, int);

int S2::fn_00404970(int p1, int p2, int p3)
{
    S3 *v0;
    int v1;

    if (p3 < 0) {
        goto L00404a6b;
    }
    if (p3 >= this->fa4) {
        goto L00404a6b;
    }
    if (!PtInRect(this->fa0 + ((p3 * 3) << 3), p1, p2)) {
        goto L00404a6b;
    }
    if ((unsigned int)(unsigned char)((char *)this->fa0)[((p3 * 3) << 3) + 16] > 3) {
        goto L00404a6b;
    }
    switch ((unsigned char)((char *)this->fa0)[((p3 * 3) << 3) + 16]) {
    case 0:
        goto L004049d7;
    case 1:
        v0 = g_00430af4->fd4->f8;
        v1 = ((S1 *)(this->fa0 + ((p3 * 3) << 3)))->f12;
L00404a05:
        if (!v0->fn_00405470(v1)) {
            goto L00404a6b;
        }
        return 1;
    case 2:
        if (!g_00430af4->fd4->fc->fn_004052e0(((S1 *)(this->fa0 + ((p3 * 3) << 3)))->f12)) {
            goto L00404a6b;
        }
        return 1;
    case 3:
        if (!(short)g_00430af4->fd4->f10->fn_0040eee0(((S1 *)(this->fa0 + ((p3 * 3) << 3)))->f12)) {
            goto L00404a6b;
        }
        return 1;
    }
L004049d7:
    v0 = g_00430af4->fd4->f4;
    v1 = ((S1 *)(this->fa0 + ((p3 * 3) << 3)))->f12;
    goto L00404a05;
L00404a6b:
    return 0;
}
