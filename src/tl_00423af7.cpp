// 0x00423af7 MATCH flags=/O1 size=152
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int fn_0041dacf(int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual int vf41(void); int fn_0041ea6c(int, int, int, int, int, int, int, int, int, int, int); int fn_00423af7(int, int, int, S3 *, S4 *, int, int, int); };
struct S3 { int f0; int f4; int f8; int fc; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S5 { int unk0; int unk4; int unk8; int fc; };
S5 *fn_00425c01(void);
extern "C" __declspec(dllimport) int __stdcall DestroyMenu(int);
extern "C" __declspec(dllimport) int __stdcall LoadMenuA(int, int);

int S2::fn_00423af7(int p1, int p2, int p3, S3 *p4, S4 *p5, int p6, int p7, int p8)
{
    int v4;
    int v5;
    int v1;
    int v3;
    int v2;

    v5 = 0;
    if (p6) {
        if (!(v5 = LoadMenuA(v1 = fn_00425c01()->fc, p6))) {
            this->vf41();
            return 0;
        }
    }
    ((S1 *)((int)this + 0xac))->fn_0041dacf(p2);
    v2 = p5 ? p5->f1c : 0;
    if (!this->fn_0041ea6c(p7, p1, p2, p3, v4 = p4->f0, v3 = p4->f4, p4->f8 - v4, p4->fc - v3, v2, v5, p8)) {
        if (v5) {
            DestroyMenu(v5);
        }
        return 0;
    }
    return 1;
}
