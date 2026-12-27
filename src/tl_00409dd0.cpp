// 0x00409dd0 OPEN flags=/O2 size=44
// OPEN: the closest spelling Reddington `search` found, at distance 27.6 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned char f0; unsigned char f1; };
struct S2 { int unk0[1044]; S3 *f1050; short fn_00409dd0(int); };
struct S3 { unsigned char f0; unsigned char f1; };

short S2::fn_00409dd0(int p1)
{
    S3 *v0 = this->f1050;

    return (short)v0 + ((S1 *)((0xffff & (p1 + p1 + 0)) + 0))->f1 + v0->f1;
}
