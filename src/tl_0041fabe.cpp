// 0x0041fabe MATCH flags=/O1 size=65
typedef struct S1 S1;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual int vf44(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; S1 *fn_0041fa13(void); S1 *fn_0041fabe(void); };

S1 *S1::fn_0041fabe(void)
{
    S1 *v0;
    S1 *v3;

    if (!this) {
        return 0;
    }
    if (this->f1c == 0) {
        return 0;
    }
    if (this->vf44() != 0) {
        v0 = this;
        goto L0041fae6;
    }
    v0 = this->fn_0041fa13();
L0041fae6:
    if (v0) {
        while (v3 = v0->fn_0041fa13()) {
            v0 = v3;
        }
    }
    return v0;
}
