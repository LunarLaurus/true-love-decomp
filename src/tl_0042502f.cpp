// 0x0042502f MATCH flags=/O1 size=111
typedef struct S1 S1;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual void vf44(void); virtual void vf45(void); virtual void vf46(void); virtual void vf47(void); virtual void vf48(void); virtual void vf49(void); virtual int vf50(int); virtual void vf51(void); virtual void vf52(void); virtual void vf53(void); virtual void vf54(void); virtual void vf55(void); virtual int vf56(int); virtual int vf57(int); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[28]; int f90; int f94; int unk98; int unk9c; int unka0; int unka4; int fa8; int unkac; int unkb0; int unkb4; unsigned char fb8; int fn_00424a14(int); int fn_0042502f(void); };
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

int S1::fn_0042502f(void)
{
    int v1;

    if (this->fb8 & 1) {
        this->vf57(this->fa8);
    }
    if (this->fb8 & 2) {
        this->vf56(1);
    }
    if (*(int *)((char *)this + 184) & 8) {
        this->vf50(*(int *)((char *)this + 184) & 4);
        UpdateWindow(this->f1c);
    }
    if ((v1 = this->f90) != this->f94) {
        v1 = this->fn_00424a14(v1);
    }
    *(int *)((char *)this + 184) &= 0;
    return v1;
}
