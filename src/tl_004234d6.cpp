// 0x004234d6 MATCH flags=/O1 size=119
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual void vf44(void); virtual void vf45(void); virtual void vf46(void); virtual void vf47(void); virtual void vf48(void); virtual void vf49(void); virtual void vf50(void); virtual void vf51(void); virtual void vf52(void); virtual void vf53(void); virtual void vf54(void); virtual void vf55(void); virtual void vf56(void); virtual void vf57(void); virtual int vf58(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[18]; S3 *f68; int fn_0041edf3(S2 *); int fn_004234d6(S2 *); };
struct S2 { int f0; unsigned int f4; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual int vf21(S2 *); };
int __stdcall fn_0042280b(int);
extern "C" __declspec(dllimport) int __stdcall TranslateAcceleratorA(int, int, S2 *);

int S1::fn_004234d6(S2 *p1)
{
    int v0;
    int v1;

    if (!((p1->f4 != 0x201) && (p1->f4 != 0xa1))) {
        fn_0042280b(p1->f0);
    }
    if (this->fn_0041edf3(p1) != 0) {
        return 1;
    }
    return this->f68 && (this->f68->vf21(p1) != 0) ? 1 : (p1->f4 < 256) || (p1->f4 > 264) ? 0 : (v0 = this->vf58()) && TranslateAcceleratorA(this->f1c, v0, p1) ? 1 : (v1 = 0);
}
