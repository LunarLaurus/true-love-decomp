// 0x004104b0 OPEN flags=/O2 size=206
// GATE: size differs: the object's function "?fn_004104b0@S1@@QAEXXZ" is 208 bytes, declared 206 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=61 size=2 slots=0 regs_local=0 regs_eval=12 bytes=95
// OPEN: the closest spelling Reddington `search` found, at distance 209.2 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0[758]; S2 *fbd8; S2 *fbdc; int unkbe0[14]; S2 *fc18; int unkc1c[1546]; int f2444; int f2448; int fn_00410190(S6 *, S4 *); void fn_004104b0(void); };
struct S2 { int fn_00403110(S5 *, S7 *, S2 *, S3 *); };
struct S3 { int f0; int f4; int f8; int fc; };
struct S4 { int f0; int f4; int f8; int fc; };
struct S5 { int f0; int unk4; int unk8; int unkc; };
struct S6 { int f0; int f4; };
struct S7 { int unk0; int unk4; int f8; int fc; };

void S1::fn_004104b0(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S2 *v4;
    S3 loc80;
    S4 loc64;
    S5 loc48;
    S6 loc32;
    S7 loc24;
    S7 loc8;

    this->fn_00410190(&loc32, &loc64);
    v0 = loc32.f0;
    v1 = loc64.f0;
    v2 = loc64.f4;
    loc80.f0 = v0;
    v3 = loc32.f4;
    loc80.f8 = v1 + v0;
    loc80.f4 = v3;
    loc80.fc = v2 + v3;
    this->fc18->fn_00403110(&loc48, &loc24, this->fbd8, &loc80);
    loc80.f0 = loc24.f8;
    loc80.f4 = loc24.fc;
    loc80.f8 = loc64.f8 + loc24.f8;
    loc80.fc = loc64.fc + loc24.fc;
    this->fc18->fn_00403110(&loc48, &loc8, this->fbdc, &loc80);
    v4 = this->fc18;
    this->fc18 = this->fbd8;
    this->fbd8 = v4;
    this->f2444 = 0;
    this->f2448 = 0;
}
