// 0x0042362b MATCH flags=/O1 size=88
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[35]; int f8c; int f90; int fn_00420987(void); int fn_0042362b(int, int); };
struct S2 { int unk0; S3 *f4; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual int vf38(int, int); };
S2 *fn_00425c01(void);

int S1::fn_0042362b(int p1, int p2)
{
    S3 *v3;

    if (!p2) {
        p2 = this->fn_00420987() ? this->f90 + 0x10000 : this->f8c + 0x20000;
    }
    if (p2) {
        if (v3 = fn_00425c01()->f4) {
            v3->vf38(p2, 1);
        }
        return 1;
    }
    return 0;
}
