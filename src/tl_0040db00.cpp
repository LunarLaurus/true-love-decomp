// 0x0040db00 OPEN flags=/O2 size=340
// GATE: size differs: the object's function "?fn_0040db00@S2@@QAEHXZ" is 352 bytes, declared 340 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=109 size=12 slots=0 regs_local=11 regs_eval=11 bytes=271
// OPEN: the closest spelling Reddington `search` found, at distance 259.1 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned char f0; unsigned char f1; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S4 *f10; int unk14[1036]; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; int fn_0040db00(void); };
struct S3 { int f0; };
struct S4 { int fn_0040ee80(int, int); int fn_0040ef20(S3 *); };

int S2::fn_0040db00(void)
{
    S1 *v0;
    unsigned char v1;
    unsigned char v2;
    S1 *v5;
    unsigned char v7;
    unsigned char v8;
    int v9;
    unsigned char v10;
    int v11;
    int v14;
    int v15;
    S3 loc4;

    v0 = this->f1054;
    v1 = v0->f0;
    v2 = v0->f1;
    this->f1054 = (S1 *)((int)v0 + 2);
    if (((S1 *)((int)v0 + 2))->f0 == 4) {
        v14 = 0;
        v15 = 0;
        goto L0040dc08;
    }
    v14 = 0;
    v15 = 0;
L0040db3c:
    v5 = this->f1054;
    v2 = v5->f0;
    this->f1054 = (S1 *)((int)v5 + 1);
    v7 = ((S1 *)((int)v5 + 1))->f0;
    v8 = *(char *)((char *)(S1 *)((int)(S1 *)((int)v5 + 1) + 2) - 1);
    this->f1054 = (S1 *)((int)(S1 *)((int)v5 + 1) + 2);
    loc4.f0 = v8;
    if (v2 != 8) {
        goto L0040db7b;
    }
    v2 = 0;
    v9 = v8;
    goto L0040db8c;
L0040db7b:
    this->f10->fn_0040ef20(&loc4);
    v9 = loc4.f0;
L0040db8c:
    v10 = this->f1054->f0;
    if (!(this->f1054->f0 & 2)) {
        goto L0040dbd1;
    }
    if ((unsigned int)(v2 & 0xff) > 3) {
        goto L0040dbfd;
    }
    switch (v2 & 0xff) {
    case 0:
        goto L0040dbb3;
    case 1:
        goto L0040dbb7;
    case 2:
        goto L0040dbbd;
    case 3:
        goto L0040dbc4;
    }
L0040dbb3:
    v15 = v9;
    goto L0040dbfd;
L0040dbb7:
    v15 = -v9;
    goto L0040dbfd;
L0040dbbd:
    v15 = v9 * v15;
    goto L0040dbfd;
L0040dbc4:
    v15 = (short)v15 / (short)v9;
    goto L0040dbfd;
L0040dbd1:
    if ((unsigned int)(v2 & 0xff) > 3) {
        goto L0040dbfd;
    }
    switch (v2 & 0xff) {
    case 0:
        goto L0040dbe3;
    case 1:
        goto L0040dbe7;
    case 2:
        goto L0040dbeb;
    case 3:
        goto L0040dbf0;
    }
L0040dbe3:
    v14 = v14 + v9;
    goto L0040dbfd;
L0040dbe7:
    v14 = v14 - v9;
    goto L0040dbfd;
L0040dbeb:
    v11 = v9 * v15;
    goto L0040dbf9;
L0040dbf0:
    v11 = (short)v15 / (short)v9;
L0040dbf9:
    v14 = v14 + v11;
    v15 = 0;
L0040dbfd:
    if (v10 != 4) {
        goto L0040db3c;
    }
L0040dc08:
    this->f10->fn_0040ee80(v2 & 0x7fff & 0xffff, v15 + v14);
    this->f1044 = -1;
    return 1;
}
