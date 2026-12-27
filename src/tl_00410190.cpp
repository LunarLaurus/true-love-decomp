// 0x00410190 OPEN flags=/O2 size=791
// GATE: size differs: the object's function "?fn_00410190@S2@@QAEPAU; DISTANCE order=179 size=23 slots=0 regs_local=62 regs_eval=15 bytes=710
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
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
    int v1;
    S1 *v4;
    S1 *v5;
    S1 *v8;
    S1 *v0;
    S1 *v11;
    int v12;

    v1 = (int)this->f2444;
    v0 = this->fbd8->f4->f4;
    v11 = (S1 *)-this->fbd8->f4->f8;
    if (v1 < 0) {
        p1->f0 = (S1 *)-(int)0;
        p1->f4 = 0;
        p1->f8 = 0;
        p1->fc = 0;
        p2->f0 = (S1 *)((v12 = (int)v0) + (unsigned short)this->f2444);
        p2->f4 = v11;
        p1->f10 = 0;
        p1->f14 = 0;
        p1->f1c = 0;
        p1->f18 = (S1 *)((int)this->f2444 + v12);
        p2->fc = v11;
        p2->f8 = (S1 *)-(int)this->f2444;
        return 0;
    }
    if ((int)(S1 *)v1 <= 0) {
        if ((this->f2434 < 0xa) || (this->f2434 > 0xc)) {
            goto L004103f1;
        }
        v5 = this->f2448;
        if ((int)this->f2448 >= 0) {
            goto L00410351;
        }
        if ((int)this->f2448 > -this->f24f0) {
            p1->f0 = this->f24e4;
            p1->f4 = (S1 *)-(int)v5;
            p1->f8 = this->f24e4;
            v4 = this->f24e8;
            p2->f0 = v0;
            p1->fc = v4;
            p2->f4 = (S1 *)(this->f24f0 + (int)this->f2448);
        }
        goto L004102cb;
    }
    p1->f0 = 0;
    p1->f4 = 0;
    p1->fc = 0;
    p1->f8 = this->f2444;
    p2->f0 = (S1 *)(v12 - (int)this->f2444);
    p2->f4 = v11;
    p1->f18 = 0;
    p1->f1c = 0;
    p1->f14 = 0;
    p1->f10 = (S1 *)(v12 - (int)this->f2444);
    p2->f8 = this->f2444;
    p2->fc = 0;
    return 0;
L004102cb:
    if ((int)this->f2448 > -this->f24f0) {
        p1->f10 = this->f24e4;
        p1->f18 = this->f24e4;
        p1->f14 = 0;
        p1->f1c = (S1 *)(this->f24f0 + (int)this->f2448);
        p2->fc = (S1 *)-(int)this->f2448;
        p2->f8 = v0;
        return p1;
    }
    p1->f18 = this->f24e4;
    p1->f14 = (S1 *)(-0x12c - (int)v8);
    p1->f10 = this->f24e4;
    p1->f1c = this->f24e8;
    p2->f8 = 0;
    p2->fc = (S1 *)0x12c;
    v11 = (S1 *)0x12c;
    goto out;
L00410351:
    if ((int)v5 < this->f24f0) {
        p1->f0 = this->f24e4;
        p1->f8 = this->f24e4;
        p2->f0 = 0;
        p1->f4 = this->f24e8;
        p1->fc = (S1 *)((int)this->f24e8 + (int)this->f2448);
        p2->f4 = (S1 *)((int)p1 - (int)this->f2448);
    }
    p1->f14 = (S1 *)(0x144 - (int)this->f2448);
    p1->f18 = this->f24e4;
    p1->f10 = this->f24e4;
    p1->f1c = this->f24e8;
    if ((int)this->f2448 < this->f24f0) {
        p2->fc = this->f2448;
        p2->f8 = v0;
        goto out;
    }
    p2->fc = (S1 *)0x12c;
    v11 = (S1 *)0x12c;
    p2->f8 = v0;
    goto out;
L004103f1:
    if ((int)this->f2448 < 0) {
        p1->f0 = 0;
        p1->f4 = (S1 *)-(int)0;
        p1->f8 = 0;
        p1->fc = 0;
        p2->f4 = (S1 *)((int)v11 + (int)this->f2448);
        p2->f0 = v0;
        p1->f10 = 0;
        p1->f14 = 0;
        p1->f1c = (S1 *)((int)v11 + (int)this->f2448);
        p1->f18 = 0;
        p2->fc = (S1 *)-(int)this->f2448;
        p2->f8 = 0;
        goto out;
    }
    p1->f8 = 0;
    p1->f4 = 0;
    p1->fc = this->f2448;
    p2->f4 = (S1 *)((int)v11 - (int)this->f2448);
    p2->f0 = 0;
    p1->f14 = (S1 *)((int)v11 - (int)this->f2448);
    p1->f18 = 0;
    p1->f10 = 0;
    p1->f1c = 0;
    p2->fc = this->f2448;
    p2->f8 = v0;
    v11 = 0;
out:
    return v11;
}
