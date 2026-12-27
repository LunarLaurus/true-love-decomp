// 0x0040e8b0 OPEN flags=/O2 size=480
// GATE: size differs: the object's function "?fn_0040e8b0@S2@@QAEXXZ" is 352 bytes, declared 480; DISTANCE order=133 size=128 slots=0 regs_local=7 regs_eval=19 bytes=277
// OPEN: the closest spelling Reddington `search` found, at distance 372.6 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { unsigned char f0; unsigned char f1; };
struct S2 { int unk0; S3 *f4; S3 *f8; S4 *fc; S5 *f10; int unk14[1025]; int f1018; int f101c; int unk1020; int unk1024; int unk1028; int unk102c; int unk1030; int f1034; int f1038; int unk103c; int unk1040; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; int unk1058[14]; int f1090; int fn_00409d90(int); void fn_0040e8b0(void); };
struct S3 { int fn_00405470(int); };
struct S4 { char fn_004052e0(int); };
struct S5 { int fn_0040eee0(int); };

void S2::fn_0040e8b0(void)
{
    S1 *v0;
    S1 *v1;
    unsigned char v2;
    unsigned char v3;
    int v4;
    S1 *v5;
    int v6;
    S1 *v7;
    S1 *v8;
    S1 *v9;
    unsigned char v10;
    unsigned char v11;
    int v12;
    int v13;
    S1 *v14;
    unsigned char v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    int v21;
    int v22;
    int v23;

    v0 = this->f1054;
    this->f1090 = 0;
    v1 = (S1 *)((int)v0 + 2);
    v2 = v0->f0;
    v3 = v0->f1;
    this->f1054 = v1;
    v4 = v3;
    v2 = v1->f0;
    v5 = (S1 *)((int)v1 + 2);
    v3 = v1->f1;
    v6 = v3;
    this->f1054 = v5;
    v7 = (S1 *)((int)v5 + 2);
    v2 = v5->f0;
    v3 = *(char *)((char *)v7 - 1);
    this->f1054 = v7;
    v2 = v7->f0;
    v8 = (S1 *)((int)v7 + 2);
    v3 = v7->f1;
    this->f1054 = v8;
    v9 = (S1 *)((int)v8 + 2);
    v10 = v8->f0;
    v11 = *(char *)((char *)v9 - 1);
    this->f1054 = v9;
    v12 = v4 & 0xffff;
    v13 = v6 & 0xffff;
    v14 = (S1 *)((int)v9 + 1);
    v15 = v9->f0;
    this->f1054 = v14;
    v3 = v14->f1;
    v16 = this->f1034;
    v2 = v14->f0;
    if (v12 >= v16) {
        goto L0040e987;
    }
    v17 = 0;
    goto L0040e989;
L0040e987:
    v17 = v12 - v16;
L0040e989:
    v18 = this->f1038;
    if (v13 >= v18) {
        goto L0040e997;
    }
    v19 = 0;
    goto L0040e999;
L0040e997:
    v19 = v13 - v18;
L0040e999:
    v20 = this->f1018;
    if (v17 >= v20) {
        goto L0040ea66;
    }
    if (v20 >= (v3 & 0xffff)) {
        goto L0040ea66;
    }
    v21 = this->f101c;
    if (v19 >= v21) {
        goto L0040ea66;
    }
    if (v21 >= (v3 & 0xffff)) {
        goto L0040ea66;
    }
    v22 = v15;
    v23 = v22 & 0xff;
    if ((unsigned int)v23 > 3) {
        goto L0040ea66;
    }
    switch (v23) {
    case 0:
        goto L0040e9de;
    case 1:
        goto L0040e9f7;
    case 2:
        goto L0040ea10;
    case 3:
        goto L0040ea28;
    }
L0040e9de:
    if (!this->f4->fn_00405470(v3 & 0xffff)) {
        goto L0040ea66;
    }
    goto L0040ea40;
L0040e9f7:
    if (!this->f8->fn_00405470(v3 & 0xffff)) {
        goto L0040ea66;
    }
    goto L0040ea40;
L0040ea10:
    if (!this->fc->fn_004052e0(v3 & 0xffff)) {
        goto L0040ea66;
    }
    goto L0040ea40;
L0040ea28:
    if (!(short)this->f10->fn_0040eee0(v3 & 0xffff)) {
        goto L0040ea66;
    }
L0040ea40:
    this->fn_00409d90(v11 & 0xffff);
    this->f1044 = -1;
    return;
L0040ea66:
    this->f1044 = -1;
}
