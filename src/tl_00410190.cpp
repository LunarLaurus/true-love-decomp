// 0x00410190 OPEN flags=/O2 size=791
// OPEN: first difference: size differs: the object's function "?fn_00410190@S2@@QAEPAUS1@@PAU2@PAUS3@@@Z" is 768 bytes, declared 791.
// Tried: hand rewrite, then Reddington search with --keep-meaning.
// DISTANCE order=207 size=23 slots=0 regs_local=72 regs_eval=11 bytes=702
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S1 *f0; S1 *f4; S1 *f8; S1 *fc; S1 *f10; S1 *f14; S1 *f18; S1 *f1c; };
struct S2 { int unk0[758]; S4 *fbd8; int unkbdc[1558]; int f2434; int unk2438; int unk243c; int unk2440; S1 *f2444; S1 *f2448; int unk244c[38]; S1 *f24e4; S1 *f24e8; int unk24ec; int f24f0; S1 *fn_00410190(S1 *, S3 *); };
struct S3 { S1 *f0; S1 *f4; S1 *f8; S1 *fc; };
struct S4 { int unk0; S5 *f4; };
struct S5 { int unk0; S1 *f4; int f8; };

S1 *S2::fn_00410190(S1 *p1, S3 *p2)
{
    S4 *v0;
    S5 *v1;
    S1 *v2;
    S1 *v3;
    int v4;
    S1 *v5;
    int v6;
    S1 *v7;
    S1 *v8;
    S1 *v9;
    S1 *v10;

    v0 = this->fbd8;
    v1 = v0->f4;
    v2 = this->f2444;
    v3 = v1->f4;
    v4 = v1->f8;
    v5 = (S1 *)-v4;
    if ((int)v2 > -1) {
        if ((int)v2 < 1) {
            v6 = this->f2434;
            if (v6 < 10) {
                goto L004103f1;
            }
            if (v6 > 12) {
                goto L004103f1;
            }
            v7 = this->f2448;
            if ((int)v7 > -1) {
                if ((int)v7 < this->f24f0) {
                    p1->f0 = this->f24e4;
                    p1->f4 = this->f24e8;
                    p1->f8 = this->f24e4;
                    p1->fc = (S1 *)((int)this->f2448 + (int)this->f24e8);
                    p2->f0 = v3;
                    p2->f4 = (S1 *)((int)v5 - (int)this->f2448);
                }
                p1->f10 = this->f24e4;
                p1->f14 = (S1 *)(0x144 - (int)this->f2448);
                p1->f18 = this->f24e4;
                p1->f1c = this->f24e8;
                v9 = this->f2448;
                if ((int)v9 < this->f24f0) {
                    p2->f8 = v3;
                    p2->fc = v9;
                    return v9;
                }
                p2->f8 = v3;
                p2->fc = (S1 *)0x12c;
                return (S1 *)0x12c;
            }
            if (-this->f24f0 < (int)v7) {
                p1->f0 = this->f24e4;
                p1->f4 = (S1 *)-(int)v7;
                p1->f8 = this->f24e4;
                p1->fc = this->f24e8;
                p2->f0 = v3;
                p2->f4 = (S1 *)(this->f24f0 + (int)this->f2448);
            }
            v8 = this->f2448;
            if (-this->f24f0 < (int)v8) {
                p1->f10 = this->f24e4;
                p1->f14 = 0;
                p1->f18 = this->f24e4;
                p1->f1c = (S1 *)(this->f24f0 + (int)this->f2448);
                p2->f8 = v3;
                p2->fc = (S1 *)-(int)this->f2448;
                return p1;
            }
            p1->f10 = this->f24e4;
            p1->f14 = (S1 *)(-0x12c - (int)v8);
            p1->f18 = this->f24e4;
            p1->f1c = this->f24e8;
            p2->f8 = v3;
            p2->fc = (S1 *)0x12c;
            return (S1 *)0x12c;
        }
        p1->f0 = 0;
        p1->f4 = 0;
        p1->f8 = this->f2444;
        p1->fc = 0;
        p2->f0 = (S1 *)((int)v3 - (int)this->f2444);
        p2->f4 = v5;
        p1->f10 = (S1 *)((int)v3 - (int)this->f2444);
        p1->f18 = 0;
        p1->f14 = 0;
        p1->f1c = 0;
        p2->f8 = this->f2444;
        p2->fc = v5;
        return v5;
    }
    p1->f0 = (S1 *)-(int)v2;
    p1->f8 = 0;
    p1->f4 = 0;
    p1->fc = 0;
    p2->f0 = (S1 *)((int)this->f2444 + (int)v3);
    p2->f4 = v5;
    p1->f10 = 0;
    p1->f14 = 0;
    p1->f18 = (S1 *)((int)this->f2444 + (int)v3);
    p1->f1c = 0;
    p2->f8 = (S1 *)-(int)this->f2444;
    p2->fc = v5;
    return v5;
L004103f1:
    v10 = this->f2448;
    if ((int)v10 <= -1) {
        p1->f0 = 0;
        p1->f4 = (S1 *)-(int)v10;
        p1->f8 = 0;
        p1->fc = 0;
        p2->f0 = v3;
        p2->f4 = (S1 *)((int)this->f2448 + (int)v5);
        p1->f10 = 0;
        p1->f14 = 0;
        p1->f18 = 0;
        p1->f1c = (S1 *)((int)this->f2448 + (int)v5);
        p2->f8 = v3;
        p2->fc = (S1 *)-(int)this->f2448;
        return v5;
    }
    p1->f0 = 0;
    p1->f4 = 0;
    p1->f8 = 0;
    p1->fc = this->f2448;
    p2->f0 = v3;
    p2->f4 = (S1 *)((int)v5 - (int)this->f2448);
    p1->f10 = 0;
    p1->f14 = (S1 *)((int)v5 - (int)this->f2448);
    p1->f18 = 0;
    p1->f1c = 0;
    p2->f8 = v3;
    p2->fc = this->f2448;
    return 0;
}
