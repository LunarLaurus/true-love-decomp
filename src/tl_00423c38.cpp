// 0x00423c38 MATCH flags=/O1 size=79
typedef struct S1 S1;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual void vf44(void); virtual void vf45(void); virtual void vf46(void); virtual void vf47(void); virtual void vf48(void); virtual void vf49(void); virtual int vf50(int); virtual void vf51(void); virtual void vf52(void); virtual void vf53(void); virtual void vf54(void); virtual int vf55(int, int); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int fn_0041e492(void); int fn_00423c38(int, int); };
extern "C" __declspec(dllimport) int __stdcall PostMessageA(int, int, int, int);

int S1::fn_00423c38(int p1, int p2)
{
    if (this->fn_0041e492() == -1) {
        return -1;
    }
    if (this->vf55(p1, p2) == 0) {
        return -1;
    }
    PostMessageA(this->f1c, 0x362, 0xe001, 0);
    this->vf50(1);
    return 0;
}
