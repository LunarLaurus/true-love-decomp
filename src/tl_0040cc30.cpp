// 0x0040cc30 OPEN flags=/O2 size=182
// GATE: size differs: the object's function "?fn_0040cc30@S3@@QAEHXZ" is 192 bytes, declared 182 (if the 10 extra bytes are the file's own static init and exit code, declare behind=10 on the header line); DISTANCE order=25 size=10 slots=1 regs_local=7 regs_eval=10 bytes=118
// OPEN: the closest spelling Reddington `search` found, at distance 101.2 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { unsigned char f0; };
struct S2 { S6 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S7 *f14; int unk18[1035]; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; int fn_0040cc30(void); };
struct S4 { int unk0[47]; S8 *fbc; int unkc0; int unkc4; int fc8; };
struct S5 { int unk0; char f4; char f5; short unk6; };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual int vf10(int, int); virtual void vf11(void); virtual int vf12(void); };
struct S7 { char fn_004052e0(int); };
struct S8 { int fn_004147e0(S6 *, int, S4 *); int fn_004148f0(void); };
extern S4 *g_00430af4;

int S3::fn_0040cc30(void)
{
    int v0;
    S1 *v1;
    int v3;
    S2 *v4;
    char v5;
    S4 *v6;
    S5 loc8;

    v0 = 0;
    do {
        v1 = this->f1054;
        ((char *)&loc8)[v0] = v1->f0;
        v0 += 1;
        this->f1054 = (S1 *)((int)v1 + 1);
    } while (v0 < 6);
    if (!this->f14->fn_004052e0(0xe)) {
        goto L0040ccd0;
    }
    v3 = loc8.f5;
    v4 = (S2 *)((int)this + v3 * 4 + 0x10a0);
    if (!((int *)this)[v3 + 1064]) {
        goto L0040ccd0;
    }
    v5 = loc8.f4;
    g_00430af4->fc8 = v5;
    v4->f0->vf10(0, 0);
    v6 = g_00430af4;
    if (!v6->fbc->fn_004147e0(v4->f0, v4->f0->vf12(), v6)) {
        goto L0040ccd0;
    }
    if (!g_00430af4->fbc->fn_004148f0()) {
        goto L0040ccd0;
    }
    if (v5 != 0) {
        goto L0040ccda;
    }
L0040ccd0:
    this->f1044 = -1;
L0040ccda:
    return 1;
}
