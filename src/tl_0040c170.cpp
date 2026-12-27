// 0x0040c170 OPEN flags=/O2 size=224
// GATE: byte 2 (address 0x0040c172) differs; DISTANCE order=68 size=0 slots=0 regs_local=4 regs_eval=10 bytes=196
// OPEN: the closest spelling Reddington `search` found, at distance 239.2 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned char f0; unsigned char f1; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S3 *f10; int unk14[1036]; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; int fn_00409d90(int); int fn_0040c170(void); };
struct S3 { int fn_0040eee0(int); };

int S2::fn_0040c170(void)
{
    S1 *v0;
    S1 *v1;
    unsigned char v2;
    S1 *v3;
    unsigned char v4;
    S1 *v5;
    unsigned char v6;
    unsigned char v7;
    unsigned char v8;
    unsigned char v9;
    int v10;

    v0 = this->f1054;
    v1 = (S1 *)((int)v0 + 1);
    this->f1054 = v1;
    v2 = v0->f0;
    v3 = (S1 *)((int)v1 + 1);
    v4 = v1->f0;
    this->f1054 = v3;
    v5 = (S1 *)((int)v3 + 2);
    v6 = v3->f0;
    v7 = v3->f1;
    this->f1054 = v5;
    v8 = v5->f0;
    v9 = v5->f1;
    v10 = this->f10->fn_0040eee0(v2 & 0xff);
    this->f1044 = -1;
    switch (v4 & 0xff) {
    default:
        goto L0040c1e7;
    case 1:
        if ((short)v10 != v7) {
            goto L0040c246;
        }
        this->fn_00409d90(v9 & 0xffff);
        return 0;
    case 0:
        if ((short)v10 > v7) {
            goto L0040c246;
        }
        this->fn_00409d90(v9 & 0xffff);
        return 0;
    }
L0040c1e7:
    if ((short)v10 >= v7) {
        this->fn_00409d90(v9 & 0xffff);
        return 0;
    }
L0040c246:
    return 1;
}
