// 0x004108b0 OPEN flags=/O2 size=225
// GATE: size differs: the object's function "?fn_004108b0@S2@@QAEXHPAUS1@@HHHH0@Z" is 256 bytes, declared 225 (if the 31 extra bytes are the file's own static init and exit code, declare behind=31 on the header line); DISTANCE order=95 size=31 slots=2 regs_local=16 regs_eval=11 bytes=206
// OPEN: the closest spelling Reddington `search` found, at distance 291.7 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; S7 *f4; int f8; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; void fn_004108b0(int, S1 *, int, int, int, int, S1 *); };
struct S3 { int unk0; S4 *f4; int f8; };
struct S4 { int unk0; int f4; };
struct S5 { int f0; int f4; int f8; int fc; };
struct S6 { int unk0[53]; S8 *fd4; };
struct S7 { int unk0; int f4; };
struct S8 { int unk0[1041]; int f1044; };
extern S6 *g_00430af4;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S5 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

void S2::fn_004108b0(int p1, S1 *p2, int p3, int p4, int p5, int p6, S1 *p7)
{
    S3 *v0;
    S4 *v1;
    int v2;
    int v3;
    int v4;
    int v6;
    S1 *v7;
    S5 loc16;

    loc16.f0 = p2->f4->f4;
    v0 = (S3 *)((int *)this)[p1 + 758];
    v1 = v0->f4;
    v2 = v1->f4;
    if ((int)p7 > 0) {
        p2 = p7;
        v3 = v2 * p5 + v0->f8 + p4;
        v4 = p2->f8 + p3;
        for (;;) {
            for (v6 = 0; v6 < p6; v6 = v6 + 4) {
                *(int *)(v6 + v3) = *(int *)(v6 + v4);
            }
            v7 = (S1 *)((int)p2 - 1);
            p2 = v7;
            if (v7 == 0) {
                break;
            }
            v3 += v2;
            v4 += loc16.f0;
        }
    }
    if (p1 == 0) {
        if (g_00430af4->fd4->f1044 == 0x3b) {
            goto L00410987;
        }
        loc16.f0 = p4;
        loc16.f8 = p4 + p6;
        loc16.f4 = p5;
        loc16.fc = p5 + (int)p7;
        InvalidateRect(this->f1c, &loc16, 0);
        UpdateWindow(this->f1c);
    }
L00410987:
    ;
}
