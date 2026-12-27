// 0x0040d960 OPEN flags=/O2 size=352
// GATE: size differs: the object's function "?fn_0040d960@S2@@QAEHXZ" is 384 bytes, declared 352 (if the 32 extra bytes are the file's own static init and exit code, declare behind=32 on the header line); DISTANCE order=73 size=32 slots=0 regs_local=1 regs_eval=7 bytes=304
// OPEN: the closest spelling Reddington `search` found, at distance 327.3 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { unsigned char f0; unsigned char f1; };
struct S2 { int unk0; S3 *f4; S3 *f8; S4 *fc; S5 *f10; int unk14[1036]; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; int fn_0040d960(void); };
struct S3 { int fn_00405440(int, int, int); };
struct S4 { int fn_004052b0(int, int, int); };
struct S5 { int fn_0040ee90(int, int, short); };

int S2::fn_0040d960(void)
{
    S1 *v0;
    S1 *v1;
    unsigned char v2;
    S1 *v3;
    unsigned char v4;
    unsigned char v5;
    S1 *v6;
    unsigned char v7;
    unsigned char v8;
    unsigned char v9;
    int v10;
    int v11;

    v0 = this->f1054;
    v1 = (S1 *)((int)v0 + 1);
    v2 = v0->f0;
    this->f1054 = v1;
    v3 = (S1 *)((int)v1 + 2);
    v4 = v1->f0;
    v5 = v1->f1;
    this->f1054 = v3;
    v6 = (S1 *)((int)v3 + 2);
    v7 = v3->f1;
    this->f1054 = v6;
    v8 = v3->f0;
    v9 = v6->f0;
    this->f1054 = (S1 *)((int)v6 + 1);
    v10 = v2;
    v11 = v10 & 0xff;
    if ((unsigned int)v11 > 3) {
        goto L0040da9c;
    }
    switch (v11) {
    case 0:
        goto L0040d9cb;
    case 1:
        this->f8->fn_00405440(v5 & 0xffff, v7 & 0xffff, v9 & 0xff);
        this->f1044 = -1;
        return 1;
    case 2:
        this->fc->fn_004052b0(v5 & 0xffff, v7 & 0xffff, v9);
        this->f1044 = -1;
        return 1;
    case 3:
        this->f10->fn_0040ee90(v5 & 0xffff, v7 & 0xffff, v9);
L0040da9c:
        this->f1044 = -1;
        return 1;
    }
L0040d9cb:
    this->f4->fn_00405440(v5 & 0xffff, v7 & 0xffff, v9 & 0xff);
    this->f1044 = -1;
    return 1;
}
