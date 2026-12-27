// 0x0040c0a0 OPEN flags=/O2 size=207
// GATE: size differs: the object's function "?fn_0040c0a0@S2@@QAEHXZ" is 240 bytes, declared 207 (if the 33 extra bytes are the file's own static init and exit code, declare behind=33 on the header line); DISTANCE order=52 size=33 slots=0 regs_local=0 regs_eval=17 bytes=165
// OPEN: the closest spelling Reddington `search` found, at distance 93.4 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { char f0; unsigned char f1; };
struct S2 { int unk0; int unk4; int unk8; S3 *fc; int unk10[1037]; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; int fn_00409d90(int); int fn_0040c0a0(void); };
struct S3 { char fn_004052e0(int); };

int S2::fn_0040c0a0(void)
{
    S1 *v0;
    S1 *v1;
    unsigned char v2;
    S1 *v3;
    unsigned char v4;
    char v5;
    S1 *v6;
    unsigned char v7;
    unsigned char v8;
    char v9;

    v0 = this->f1054;
    v1 = (S1 *)((int)v0 + 1);
    this->f1054 = v1;
    v2 = v0->f0;
    v3 = (S1 *)((int)v1 + 1);
    this->f1054 = v3;
    v4 = v1->f0;
    v5 = v3->f0;
    v6 = (S1 *)((int)v3 + 1);
    this->f1054 = v6;
    v7 = v6->f0;
    v8 = v6->f1;
    v9 = this->fc->fn_004052e0(v2 & 0xff);
    this->f1044 = -1;
    switch (v4 & 0xff) {
    default:
        goto L0040c10b;
    case 1:
        if (v9 != v5) {
            goto L0040c164;
        }
        this->fn_00409d90(v8 & 0xffff);
        return 0;
    case 0:
        if (v9 > v5) {
            goto L0040c164;
        }
        this->fn_00409d90(v8 & 0xffff);
        return 0;
    }
L0040c10b:
    if (v9 >= v5) {
        this->fn_00409d90(v8 & 0xffff);
        return 0;
    }
L0040c164:
    return 1;
}
