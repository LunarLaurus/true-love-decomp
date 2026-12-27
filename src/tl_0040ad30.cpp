// 0x0040ad30 OPEN flags=/O2 size=182
// GATE: size differs: the object's function "?fn_0040ad30@S2@@QAEHXZ" is 224 bytes, declared 182 (if the 42 extra bytes are the file's own static init and exit code, declare behind=42 on the header line); DISTANCE order=74 size=42 slots=0 regs_local=4 regs_eval=9 bytes=157
// OPEN: the closest spelling Reddington `search` found, at distance 203.7 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; unsigned char f1; };
struct S2 { int unk0[1041]; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; int fn_00409d90(int); int fn_0040ad30(void); };
int fn_00415483(void);

int S2::fn_0040ad30(void)
{
    S1 *v0;
    unsigned char v1;
    S1 *v2;
    S1 *v3;
    unsigned char v4;
    S1 *v5;
    unsigned char v6;
    unsigned char v7;
    unsigned char v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;

    v0 = this->f1054;
    v1 = v0->f0;
    v2 = (S1 *)((int)v0 + 1);
    this->f1054 = v2;
    v3 = (S1 *)((int)v2 + 1);
    this->f1054 = v3;
    v4 = v2->f0;
    v5 = (S1 *)((int)v3 + 1);
    this->f1054 = v5;
    v6 = v3->f0;
    v7 = v5->f0;
    v8 = v5->f1;
    v9 = fn_00415483();
    v10 = v4;
    v11 = v10 & 0xff;
    v12 = v11 - 0;
    if (!v12) {
        if ((v9 % v1) >= (v6 & 0xff)) {
            v13 = 0;
        } else {
L0040adb8:
            this->fn_00409d90(v8 & 0xffff);
            v13 = 1;
        }
L0040adcf:
        this->f1044 = -1;
        return !v13;
    }
    if (!(v12 - 1)) {
        if ((v9 % v1) != (v6 & 0xff)) {
            v13 = 0;
            goto L0040adcf;
        }
        goto L0040adb8;
    }
    if ((v9 % v1) <= (v6 & 0xff)) {
        v13 = 0;
        goto L0040adcf;
    }
    goto L0040adb8;
}
