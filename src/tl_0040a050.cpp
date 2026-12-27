// 0x0040a050 OPEN flags=/O2 size=214
// GATE: size differs: the object's function "?fn_0040a050@S3@@QAEHXZ" is 176 bytes, declared 214; DISTANCE order=31 size=38 slots=0 regs_local=3 regs_eval=8 bytes=146
// OPEN: the closest spelling Reddington `search` found, at distance 115.8 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { unsigned short f0; };
struct S2 { unsigned char f0; unsigned char f1; };
struct S3 { int unk0; int unk4; int unk8; int unkc; S5 *f10; int unk14[1028]; short unk1024; unsigned short f1026; int unk1028; int unk102c; int unk1030; int unk1034; int unk1038; int unk103c; int unk1040; int f1044; int unk1048; int unk104c; int unk1050; S2 *f1054; int fn_0040a050(void); };
struct S4 { int unk0[54]; S6 *fd8; };
struct S5 { int fn_0040eef0(S1 *); };
struct S6 { int fn_004022d0(short, short, short, int); };
extern S4 *g_00430af4;

int S3::fn_0040a050(void)
{
    ((S1 *)((int)this + 0x1020))->f0 = (short)this->f1054->f1;
    this->f1054 = (S2 *)((int)this->f1054 + 2);
    this->f10->fn_0040eef0((S1 *)((int)this + 0x1020));
    ((S1 *)((int)this + 0x1022))->f0 = (short)this->f1054->f1;
    this->f1054 = (S2 *)((int)this->f1054 + 2);
    this->f10->fn_0040eef0((S1 *)((int)this + 0x1022));
    ((S1 *)((int)this + 0x1024))->f0 = (short)this->f1054->f1;
    this->f10->fn_0040eef0((S1 *)((int)this + 0x1024));
    this->f1026 = 0x3c;
    g_00430af4->fd8->fn_004022d0(((S1 *)((int)this + 0x1020))->f0, ((S1 *)((int)this + 0x1022))->f0, ((S1 *)((int)this + 0x1024))->f0, 0x3c);
    this->f1044 = -1;
    return 1;
}
