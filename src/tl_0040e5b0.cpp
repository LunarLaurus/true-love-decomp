// 0x0040e5b0 OPEN flags=/O2 size=270
// GATE: size differs: the object's function "?fn_0040e5b0@S2@@QAEHXZ" is 224 bytes, declared 270; DISTANCE order=54 size=46 slots=0 regs_local=0 regs_eval=7 bytes=195
// OPEN: the closest spelling Reddington `search` found, at distance 193.5 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned char f0; unsigned char f1; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S4 *f10; int unk14[1034]; unsigned short f103c; unsigned short f103e; unsigned short f1040; unsigned short f1042; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; int fn_0040e5b0(void); };
struct S3 { int f0; };
struct S4 { int fn_0040eef0(S3 *); };

int S2::fn_0040e5b0(void)
{
    unsigned char v0;
    unsigned char v1;
    S3 loc16;
    S3 loc12;
    S3 loc8;
    S3 loc4;

    v0 = this->f1054->f0;
    v1 = this->f1054->f1;
    loc16.f0 = v1;
    this->f1054 = (S1 *)((int)this->f1054 + 2);
    this->f10->fn_0040eef0(&loc16);
    v0 = this->f1054->f0;
    v1 = this->f1054->f1;
    loc12.f0 = v1;
    this->f1054 = (S1 *)((int)this->f1054 + 2);
    this->f10->fn_0040eef0(&loc12);
    v0 = this->f1054->f0;
    v1 = this->f1054->f1;
    loc8.f0 = v1;
    this->f1054 = (S1 *)((int)this->f1054 + 2);
    this->f10->fn_0040eef0(&loc8);
    v0 = this->f1054->f0;
    v1 = this->f1054->f1;
    loc4.f0 = v1;
    this->f1054 = (S1 *)((int)this->f1054 + 2);
    this->f10->fn_0040eef0(&loc4);
    this->f103c = *(short *)&loc16;
    this->f103e = *(short *)&loc12;
    this->f1040 = *(short *)&loc8;
    this->f1042 = *(short *)&loc4;
    this->f1044 = -1;
    return 1;
}
