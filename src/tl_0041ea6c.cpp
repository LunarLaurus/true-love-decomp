// 0x0041ea6c MATCH flags=/O1 /GX size=198
// MFC CWnd::CreateEx. S2 has the shape of CREATESTRUCT; names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(S2 *); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual int vf41(void); int fn_0041ea6c(int, int, int, int, int, int, int, int, int, int, int); };
struct S2 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; };
struct S3 { int unk0; int unk4; int f8; };
int __stdcall fn_0041e9de(S1 *);
int fn_0041ea2a(void);
S3 *fn_00425c01(void);
extern "C" __declspec(dllimport) int __stdcall CreateWindowExA(int, int, int, int, int, int, int, int, int, int, int, int);

int S1::fn_0041ea6c(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9, int p10, int p11)
{
    int v0;
    S2 loc52;

    loc52.f2c = p1;
    loc52.f28 = p2;
    loc52.f24 = p3;
    loc52.f20 = p4;
    loc52.f1c = p5;
    loc52.f18 = p6;
    loc52.f14 = p7;
    loc52.f10 = p8;
    loc52.fc = p9;
    loc52.f8 = p10;
    loc52.f4 = fn_00425c01()->f8;
    loc52.f0 = p11;
    if (!this->vf23(&loc52)) {
        this->vf41();
        return 0;
    }
    fn_0041e9de(this);
    v0 = CreateWindowExA(loc52.f2c, loc52.f28, loc52.f24, loc52.f20, loc52.f1c, loc52.f18, loc52.f14, loc52.f10, loc52.fc, loc52.f8, loc52.f4, loc52.f0);
    if (!fn_0041ea2a()) {
        this->vf41();
    }
    return v0 != 0;
}
