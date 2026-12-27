// 0x00421c54 MATCH flags=/O1 size=118
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual int vf20(void); virtual int vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual int vf26(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S2 { int unk0; S3 *f4; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual int vf33(void); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual int vf22(void); };
S1 *fn_0041cc7e(void);
S2 *fn_00425c01(void);
int __stdcall fn_00426b4c(int, int, int, int);
int fn_00426dd1(void);

int __stdcall fn_00421c54(int p1, int p2, int p3, int p4)
{
    int v3 = -1;
    S1 *v0 = fn_0041cc7e();
    S3 *v2 = fn_00425c01()->f4;
    if (!fn_00426b4c(p1, p2, p3, p4))
        goto out;
    if (v2 && !v2->vf33())
        goto out;
    if (!v0->vf20()) {
        if (v0->f1c)
            v0->f1c->vf22();
        v3 = v0->vf26();
        goto out;
    }
    v3 = v0->vf21();
out:
    fn_00426dd1();
    return v3;
}
