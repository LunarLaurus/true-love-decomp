// 0x004047c0 OPEN flags=/O2 size=340
// GATE: size differs: the object's function "?fn_004047c0@S1@@QAEHH@Z" is 272 bytes, declared 340; DISTANCE order=67 size=68 slots=0 regs_local=9 regs_eval=1 bytes=249
// OPEN: the closest spelling Reddington `search` found, at distance 241.0 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
struct S1 { int unk0[40]; int fa0; unsigned short fa4; int fn_004047c0(int); };
int fn_0041de29(int);
int fn_0041de52(int);

int S1::fn_004047c0(int p1)
{
    int v0;
    unsigned short v1;
    int v3;
    int v4;
    int v6;
    unsigned char v7;
    unsigned char v8;
    int v9;
    int v11;
    int v12;
    unsigned char v13;
    unsigned char v14;
    unsigned char v15;
    unsigned char v16;
    unsigned char v17;
    int v19;
    unsigned char v20;
    unsigned char v21;

    v0 = this->fa0;
    if (v0) {
        fn_0041de52(v0);
    }
    v1 = this->fa4;
    v4 = fn_0041de29((v1 + v1 * 2) << 3);
    if (v4) {
        v3 = v1 - 1;
    } else {
        v4 = 0;
    }
    this->fa0 = v4;
    if ((unsigned short)this->fa4 <= 0) {
    } else {
        v4 = p1 + 0xb;
        v6 = 0;
        do {
            v7 = *(char *)((char *)v4 - 10);
            v8 = *(char *)((char *)v4 - 11);
            v9 = v6 & 0xffff;
            v4 += 0xf;
            v11 = v9 * 3;
            v12 = v11 << 3;
            *(int *)(v12 + this->fa0) = v7 & 0xffff;
            v13 = *(char *)((char *)v4 - 24);
            v14 = *(char *)((char *)v4 - 23);
            *(int *)((char *)(v12 + this->fa0) + 4) = v14 & 0xffff;
            v15 = *(char *)((char *)v4 - 22);
            v16 = *(char *)((char *)v4 - 21);
            *(int *)((char *)(v12 + this->fa0) + 8) = v16 & 0xffff;
            v17 = *(char *)((char *)v4 - 20);
            v3 = *(char *)((char *)v4 - 19);
            v6 += 1;
            *(int *)((char *)(v12 + this->fa0) + 12) = v3 & 0xffff;
            v19 = *(char *)((char *)v4 - 18);
            p1 = *(char *)((char *)v4 - 17);
            *(short *)((char *)(v12 + this->fa0) + 20) = (short)p1;
            ((char *)v12)[this->fa0 + 16] = *(char *)((char *)v4 - 16);
            v20 = *(char *)((char *)v4 - 15);
            v21 = *(char *)((char *)v4 - 14);
            *(short *)((char *)(v12 + this->fa0) + 18) = v21;
        } while ((unsigned short)(short)v6 < (unsigned short)this->fa4);
    }
    return v4;
}
