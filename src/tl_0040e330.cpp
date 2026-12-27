// 0x0040e330 OPEN flags=/O2 size=289
// GATE: size differs: the object's function "?fn_0040e330@S2@@QAEHXZ" is 272 bytes, declared 289; DISTANCE order=57 size=17 slots=0 regs_local=8 regs_eval=16 bytes=241
// OPEN: the closest spelling Reddington `search` found, at distance 278.0 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; unsigned char f1; };
struct S2 { int unk0[1030]; int f1018; int f101c; int unk1020; int unk1024; int unk1028; int unk102c; int unk1030; int f1034; int f1038; int unk103c; int unk1040; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; int unk1058[14]; int f1090; int fn_00409d90(int); int fn_0040e330(void); };

int S2::fn_0040e330(void)
{
    S1 *v0;
    unsigned char v1;
    S1 *v2;
    int v3;
    unsigned char v4;
    S1 *v5;
    int v6;
    S1 *v7;
    unsigned char v8;
    unsigned char v9;
    S1 *v10;
    S1 *v11;
    unsigned char v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;

    v0 = this->f1054;
    this->f1090 = 0;
    v1 = v0->f1;
    v2 = (S1 *)((int)v0 + 2);
    this->f1054 = v2;
    v3 = v1;
    v4 = v2->f1;
    v5 = (S1 *)((int)v2 + 2);
    v6 = v4;
    this->f1054 = v5;
    v7 = (S1 *)((int)v5 + 2);
    v8 = *(char *)((char *)v7 - 1);
    this->f1054 = v7;
    v9 = v7->f1;
    v10 = (S1 *)((int)v7 + 2);
    this->f1054 = v10;
    v11 = (S1 *)((int)v10 + 2);
    v12 = *(char *)((char *)v11 - 1);
    this->f1054 = v11;
    v13 = this->f1034;
    v14 = v3 & 0xffff;
    v15 = v6 & 0xffff;
    if (v14 < v13) {
        v16 = 0;
    } else {
        v16 = v14 - v13;
    }
    v17 = this->f1038;
    if (v15 < v17) {
        v18 = 0;
    } else {
        v18 = v15 - v17;
    }
    v19 = this->f1018;
    if (v16 < v19) {
        if (v19 < (v8 & 0xffff)) {
            v20 = this->f101c;
            if (v18 >= v20) {
                goto L0040e43c;
            }
            if (v20 < (v9 & 0xffff)) {
                this->fn_00409d90(v12 & 0xffff);
                this->f1044 = -1;
                return 0;
            }
        }
    }
L0040e43c:
    this->f1044 = -1;
    return 1;
}
