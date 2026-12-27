// 0x0040bff0 OPEN flags=/O1 size=174
// GATE: size differs: the object's function "?fn_0040bff0@S3@@QAEXXZ" is 103 bytes, declared 174; DISTANCE order=48 size=71 slots=0 regs_local=7 regs_eval=5 bytes=94
// OPEN: the closest spelling Reddington `search` found, at distance 215.4 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned char f0; unsigned char f1; };
struct S2 { char unk0; unsigned char f1; };
struct S3 { int unk0; int unk4; S4 *f8; int unkc[1038]; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; int fn_00409d90(int); void fn_0040bff0(void); };
struct S4 { int fn_004054d0(int, int, int); };

void S3::fn_0040bff0(void)
{
    S1 *v0;
    S1 *v1;
    unsigned char v2;
    int v3;
    int v4;
    int v5;
    unsigned char v6;
    unsigned char v7;
    S2 *v10;
    int v11;
    int v12;
    int v14;
    int v15;
    unsigned char v16;
    int v17;

    v0 = this->f1054;
    v1 = (S1 *)((int)v0 + 1);
    v2 = v0->f0;
    this->f1054 = v1;
    v3 = v2;
    v4 = v3 & 0xff;
    v5 = v4 << 6;
    v6 = v1->f1;
    v7 = v1->f0;
    v16 = ((char *)v5)[(int)this + 24];
    if (v16 == 0xff) {
        goto L0040c06f;
    }
    v10 = (S2 *)(v5 + (int)this + 0x18);
L0040c037:
    v11 = (int)v10 + 1;
    v2 = v10->f1;
    v12 = v2;
    v14 = v11 + 1;
    v15 = v12 & 0xff;
    if (!this->f8->fn_004054d0(v16 & 0xff, v15, v14)) {
        v17 = 0;
    } else {
        v16 = ((char *)v14)[v15];
        if (v16 != 0xff) {
            v10 = (S2 *)(v14 + v15);
            goto L0040c037;
        }
L0040c06f:
        this->fn_00409d90(v6 & 0xffff);
        v17 = 1;
    }
    this->f1044 = -1;
}
