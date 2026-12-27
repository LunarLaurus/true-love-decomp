// 0x00405870 OPEN flags=/O2 size=118
// GATE: size differs: the object's function "?fn_00405870@S1@@QAEXXZ" is 32 bytes, declared 118; DISTANCE order=51 size=86 slots=0 regs_local=4 regs_eval=1 bytes=27
// OPEN: the closest spelling Reddington `search` found, at distance 213.6 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; unsigned short f40; unsigned short f42; unsigned short f44; unsigned short f46; unsigned short f48; unsigned short f4a; int unk4c[24]; int fac; void fn_00405870(void); };
int __stdcall fn_004058f0(int, int, int, int);

void S1::fn_00405870(void)
{
    int v0;
    int v1;
    unsigned short v2;
    int v3;
    unsigned short v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    unsigned short v10;
    int v12;
    unsigned short v13;
    int v14;
    int v15;
    int v16;
    int v18;
    int v19;
    int v20;
    int v21;
    int v22;
    int v23;

    v0 = this->f20;
    v1 = this->fac;
    v2 = this->f40;
    v3 = v0 / v2;
    v4 = this->f44;
    v5 = v1 % v3 * v2;
    v6 = v5 + v4;
    v7 = this->f18;
    v8 = v6 + v7 + 0x10;
    v9 = v1 / v3;
    v10 = this->f42;
    v12 = v9 * v10;
    v13 = this->f46;
    v14 = v12 + v13;
    v15 = this->f1c;
    v16 = v14 + v15 + 0x10;
    v18 = this->f48 + v8;
    v19 = this->f4a + v16;
    fn_004058f0(v20, v21, v22, v23);
}
