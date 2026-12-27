// 0x00409d90 OPEN flags=/O2 size=54
// GATE: size differs: the object's function "?fn_00409d90@S2@@QAEXH@Z" is 48 bytes, declared 54; DISTANCE order=14 size=6 slots=0 regs_local=3 regs_eval=3 bytes=37
// OPEN: the closest spelling Reddington `search` found, at distance 53.8 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned char f0; unsigned char f1; };
struct S2 { int unk0[1044]; S3 *f1050; int f1054; void fn_00409d90(int); };
struct S3 { unsigned char f0; unsigned char f1; };

void S2::fn_00409d90(int p1)
{
    this->f1054 = ((S1 *)(((p1 + p1 + 2) & 0xffff) + (int)this->f1050))->f1 + ((int)this->f1050 + this->f1050->f1);
}
