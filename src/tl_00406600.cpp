// 0x00406600 MATCH flags=/O2 size=386
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { S6 *f0; };
struct S2 { int unk0[47]; S4 *fbc; S4 *fc0; S4 *fc4; int unkc8; S4 *fcc; S3 *fd0; S4 *fd4; S5 *fd8; int unkdc; int unke0; int unke4; int unke8; int unkec; int unkf0; S7 *ff4; S4 *ff8; S4 *ffc; S4 *f100; int unk104; int unk108; S4 *f10c; short fn_00406600(void); int fn_00423f01(void); };
struct S3 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual int vf22(void); };
struct S4 { int fn_00404d00(void); int fn_00406d60(void); int fn_004070c0(void); int fn_00407100(void); int fn_004072d0(void); int fn_00408c60(void); int fn_004092b0(void); int fn_0040eb80(void); int fn_00413fc0(void); int fn_004147b0(void); int fn_004149e0(void); int fn_00414a70(void); };
struct S5 { virtual int vf0(int); };
struct S6 { virtual int vf0(int); };
struct S7 { virtual int vf0(int); };
int fn_0041de52(S4 *);

short S2::fn_00406600(void)
{
    S4 *v7;
    S4 *v6;
    S4 *v3;
    S4 *v0;
    S4 *v1;
    S4 *v2;
    int v4;
    S1 *v5;
    S4 *v11;
    S4 *v13;

    if (this->fd0) {
        this->fd0->vf22();
        if (this->fd0) {
            this->fd0->vf1(1);
        }
        this->fd0 = 0;
    }
    if (v2 = this->fd4) {
        v2->fn_004092b0();
        fn_0041de52(v2);
    }
    if (this->fd8) {
        this->fd8->vf0(1);
    }
    for (v5 = (S1 *)((int)this + 0xdc), v4 = 5; v4 != 0; v5 = (S1 *)((int)v5 + 4), v4--) {
        if (v5->f0) {
            v5->f0->vf0(1);
        }
    }
    if (this->ff4) {
        this->ff4->vf0(1);
    }
    if (v1 = this->ffc) {
        v1->fn_0040eb80();
        fn_0041de52(v1);
    }
    if (v7 = this->ff8) {
        v7->fn_00413fc0();
        fn_0041de52(v7);
    }
    fn_0041de52(this->f10c);
    this->fc0->fn_004070c0();
    this->fc0->fn_00407100();
    this->fbc->fn_004149e0();
    this->fbc->fn_00414a70();
    if (v11 = this->fbc) {
        v11->fn_004147b0();
        fn_0041de52(v11);
    }
    if (v3 = this->fc0) {
        v3->fn_00406d60();
        fn_0041de52(v3);
    }
    if (v13 = this->fc4) {
        v13->fn_00408c60();
        fn_0041de52(v13);
    }
    if (v6 = this->fcc) {
        v6->fn_00404d00();
        fn_0041de52(v6);
    }
    if (v0 = this->f100) {
        v0->fn_004072d0();
        fn_0041de52(v0);
    }
    return this->fn_00423f01();
}
