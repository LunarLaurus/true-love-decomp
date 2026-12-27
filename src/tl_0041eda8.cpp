// 0x0041eda8 MATCH flags=/O1 size=71
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual S2 *vf32(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; int f28; int fn_0041eda8(int, int, int); };
struct S2 { unsigned int f0; };
extern "C" __declspec(dllimport) int __stdcall CallWindowProcA(int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall DefWindowProcA(int, int, int, int);

int S1::fn_0041eda8(int p1, int p2, int p3)
{
    int v0 = this->f28;

    return (v0 == 0) && ((v0 = this->vf32()->f0) == 0) ? DefWindowProcA(this->f1c, p1, p2, p3) : CallWindowProcA(v0, this->f1c, p1, p2, p3);
}
