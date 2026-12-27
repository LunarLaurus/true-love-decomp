// 0x0040ded0 OPEN flags=/O2 size=163
// GATE: size differs: the object's function "?fn_0040ded0@S2@@QAEHXZ" is 192 bytes, declared 163 (if the 29 extra bytes are the file's own static init and exit code, declare behind=29 on the header line); DISTANCE order=43 size=29 slots=0 regs_local=3 regs_eval=7 bytes=131
// OPEN: the closest spelling Reddington `search` found, at distance 121.6 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned char f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S3 *f10; int unk14[1036]; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; int fn_0040ded0(void); };
struct S3 { int fn_0040ee80(int, int); int fn_0040eee0(int); };

int S2::fn_0040ded0(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;
    unsigned char v3;
    S1 *v4;
    unsigned char v5;
    unsigned char v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;

L0040ded0:
    v0 = this->f1054;
    v1 = (S1 *)((int)v0 + 1);
    this->f1054 = v1;
    v2 = (S1 *)((int)v1 + 1);
    this->f1054 = v2;
    v3 = v1->f0;
    v4 = (S1 *)((int)v2 + 1);
    this->f1054 = v4;
    v5 = v2->f0;
    v6 = v4->f0;
    this->f1054 = (S1 *)((int)v4 + 1);
    v7 = v6;
    v8 = v7 & 0xff;
    if (v8 <= 0) {
        goto L0040df5f;
    }
L0040df17:
    v9 = v5 & 0xff;
    v10 = v8;
    v11 = v3 & 0xff;
L0040df30:
    this->f10->fn_0040ee80(v9, this->f10->fn_0040eee0(v11));
    v10 -= 1;
    if (v10 != 0) {
        v9 += 1;
        v11 += 1;
        goto L0040df30;
    }
L0040df48:
    this->f1044 = -1;
    return 1;
L0040df5f:
    this->f1044 = -1;
    return 1;
}
