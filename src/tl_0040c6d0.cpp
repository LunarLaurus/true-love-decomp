// 0x0040c6d0 OPEN flags=/O2 size=168
// GATE: size differs: the object's function "?fn_0040c6d0@S2@@QAEHXZ" is 176 bytes, declared 168 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=43 size=8 slots=0 regs_local=1 regs_eval=3 bytes=128
// OPEN: the closest spelling Reddington `search` found, at distance 61.0 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; };
struct S2 { int unk0[1041]; int f1044; int f1048; int f104c; int unk1050; S1 *f1054; int fn_00409e00(void); int fn_00409f70(void); int fn_0040c6d0(void); };

int S2::fn_0040c6d0(void)
{
    S1 *v0;
    S1 *v1;
    unsigned char v2;
    S1 *v3;
    unsigned char v4;
    unsigned char v5;
    int v6;
    int v7;
    int v8;

    v0 = this->f1054;
    v1 = (S1 *)((int)v0 + 1);
    this->f1054 = v1;
    v2 = v0->f0;
    v3 = (S1 *)((int)v1 + 1);
    this->f1054 = v3;
    v4 = v1->f0;
    v5 = v3->f0;
    this->f1054 = (S1 *)((int)v3 + 1);
    v6 = v2;
    v7 = v6 & 0xff;
    v8 = v7 - 1;
    if (!v8) {
        ((char *)this->f104c)[v4 & 0xff] = v5;
L0040c75c:
L0040c75e:
        this->fn_00409f70();
        this->f1044 = -1;
        return 1;
    }
    if (!(v8 - 1)) {
        goto L0040c75e;
    }
    if (this->fn_00409e00() != 0) {
        ((char *)this->f104c)[v4 & 0xff] = v5;
        goto L0040c75c;
    }
    this->f1044 = -1;
    this->f1048 = 1;
    return 1;
}
