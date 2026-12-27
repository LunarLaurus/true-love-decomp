// 0x0040e040 OPEN flags=/O2 size=208
// GATE: byte 6 (address 0x0040e046) differs; DISTANCE order=42 size=0 slots=0 regs_local=0 regs_eval=11 bytes=177
// OPEN: the closest spelling Reddington `search` found, at distance 173.9 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned char f0; unsigned char f1; };
struct S2 { int unk0[1034]; unsigned short f1028; unsigned short f102a; unsigned short f102c; unsigned short f102e; int unk1030; int unk1034; int unk1038; int unk103c; int unk1040; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; int fn_0040e040(void); };
struct S3 { int unk0[61]; S4 *ff4; };
struct S4 { int fn_004022d0(int, int, int, int); };
extern S3 *g_00430af4;

int S2::fn_0040e040(void)
{
    S1 *v0;
    unsigned char v1;
    unsigned char v2;
    S1 *v3;
    unsigned char v4;
    unsigned char v5;
    S1 *v6;
    unsigned char v7;
    unsigned char v8;
    S1 *v9;
    unsigned char v10;
    unsigned char v11;
    unsigned short v12;
    unsigned short v13;
    int v14;

    v0 = this->f1054;
    v1 = v0->f0;
    v2 = v0->f1;
    v3 = (S1 *)((int)v0 + 2);
    this->f1028 = v2;
    this->f1054 = v3;
    v4 = v3->f0;
    v5 = v3->f1;
    v6 = (S1 *)((int)v3 + 2);
    this->f102a = v5;
    this->f1054 = v6;
    v7 = v6->f0;
    v8 = v6->f1;
    v9 = (S1 *)((int)v6 + 2);
    this->f102c = v8;
    this->f1054 = v9;
    v10 = v9->f0;
    v11 = v9->f1;
    this->f1054 = (S1 *)((int)v9 + 2);
    v12 = v11;
    v13 = (unsigned int)v12 >> 4;
    v14 = v13 << 4;
    this->f102e = (short)v14;
    g_00430af4->ff4->fn_004022d0(v2, v5, v8, v14);
    this->f1044 = -1;
    return 1;
}
