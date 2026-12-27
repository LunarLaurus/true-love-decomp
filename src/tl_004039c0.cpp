// 0x004039c0 OPEN flags=/O2 size=315
// GATE: size differs: the object's function "?fn_004039c0@S2@@QAEFPAUS3@@@Z" is 320 bytes, declared 315 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=53 size=5 slots=0 regs_local=7 regs_eval=0 bytes=182
// OPEN: the closest spelling Reddington `search` found, at distance 165.1 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; int f4; int f8; int fc; };
struct S2 { int unk0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int f1c; int unk20[12]; int f50; int unk54[14]; int f8c; int f90; int f94; int unk98; int unk9c; int fa0; short unka4; unsigned short fa6; unsigned short fa8; int fn_004038e0(void); int fn_00403970(S3 *); short fn_004039c0(S3 *); int fn_00404920(int, int); int fn_00404970(int, int, short); };
struct S3 { int f0; int f4; };
struct S4 { int unk0[53]; S5 *fd4; };
struct S5 { int unk0[1030]; int f1018; int f101c; };
extern S4 *g_00430af4;
int __stdcall fn_00403930(int, int, int, int);

short S2::fn_004039c0(S3 *p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    unsigned short v10;
    int v11;
    unsigned short v12;
    int v13;
    int v14;
    int v15;
    S1 *v16;
    int v17;
    int v18;
    int v19;
    int v20;
    int v21;
    int v22;
    int v23;
    int v24;
    int v27;

    g_00430af4->fd4->f1018 = p1->f0;
    g_00430af4->fd4->f101c = p1->f4;
    switch (this->f8c) {
    case 5:
        goto L00403a06;
    case 1:
        goto L00403aac;
    default:
        goto L00403af5;
    }
L00403a06:
    if (this->f94) {
        v7 = this->fn_00404970(p1->f0, p1->f4, this->fa8);
        if (!v7) {
            v10 = -1;
        } else {
            v10 = this->fa8;
        }
    } else {
        v7 = this->fn_00404920(p1->f0, p1->f4);
        v10 = (short)v7;
    }
    if (v10 == this->fa6) {
        goto L00403af5;
    }
    v11 = 2;
    do {
        v12 = this->fa6;
        if (v12 == 0xffff) {
        } else {
            v13 = v12;
            v14 = v13 * 3;
            v15 = this->fa0;
            v16 = (S1 *)(v15 + v14 * 8);
            v17 = v16->f0;
            v18 = v16->f4;
            v19 = v16->f8;
            v20 = v16->fc;
            v12 = (short)fn_00403930(v21, v22, v23, v24);
        }
        v11 -= 1;
        this->fa6 = v10;
    } while (v11 != 0);
    return v12;
L00403aac:
    if (!this->fn_00403970(p1)) {
        goto L00403af5;
    }
    v0 = p1->f4;
    v1 = this->f1c;
    v2 = this->fc;
    v3 = v0 - v1;
    v4 = v3 - 0xa;
    v5 = v2 + 4;
    v6 = v4 / v5;
    if (v6 != this->f90) {
        if (v6 >= this->f50) {
            goto L00403af5;
        }
        if (v6 >= 0) {
            this->fn_004038e0();
            this->f90 = v6;
            this->fn_004038e0();
        }
    }
L00403af5:
    return v27;
}
