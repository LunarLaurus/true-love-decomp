// 0x0040d710 OPEN flags=/O2 size=260
// GATE: size differs: the object's function "?fn_0040d710@S2@@QAEXXZ" is 240 bytes, declared 260; DISTANCE order=62 size=20 slots=0 regs_local=0 regs_eval=10 bytes=193
// OPEN: the closest spelling Reddington `search` found, at distance 157.5 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned char f0; unsigned char f1; };
struct S2 { int unk0[1041]; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; void fn_0040d710(void); };
struct S3 { int unk0[52]; S4 *fd0; };
struct S4 { int unk0[757]; unsigned short fbd4; int fn_00410580(int, int); int fn_004106f0(int); int fn_004132d0(int, int, char); };
extern S3 *g_00430af4;

void S2::fn_0040d710(void)
{
    S1 *v0;
    S1 *v1;
    unsigned char v2;
    S1 *v3;
    S1 *v5;
    unsigned char v6;
    unsigned char v7;
    int v8;
    S1 *v9;
    unsigned char v10;

    v0 = this->f1054;
    v1 = (S1 *)((int)v0 + 1);
    this->f1054 = v1;
    v2 = v1->f0;
    v3 = (S1 *)((int)v1 + 1);
    this->f1054 = v3;
    v5 = (S1 *)((int)v3 + 2);
    v6 = v3->f0;
    this->f1054 = v5;
    v7 = v3->f1;
    v8 = v7;
    v9 = (S1 *)((int)v5 + 2);
    v10 = v5->f1;
    this->f1054 = v9;
    v6 = v9->f0;
    v7 = v9->f1;
    this->f1054 = (S1 *)((int)v9 + 2);
    if (v2 == 0xd) {
        v8 = 0x190;
    } else {
        if (v2 == 8) {
            goto L0040d7ed;
        }
        if ((unsigned char)v2 >= 2) {
            if (v2 != 5) {
                goto L0040d792;
            }
        }
        v8 = v8 << 3;
    }
L0040d792:
    g_00430af4->fd0->fn_004132d0(v2, v8 & 0xffff, !v7);
    if (v2 == 0xc) {
        g_00430af4->fd0->fbd4 = 1;
        g_00430af4->fd0->fn_004106f0(1);
    }
    return;
L0040d7ed:
    g_00430af4->fd0->fn_00410580(v8, v10);
    this->f1044 = -1;
}
