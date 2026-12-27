// 0x00424790 MATCH flags=/O1 size=273
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual void vf44(void); virtual void vf45(void); virtual void vf46(void); virtual void vf47(void); virtual void vf48(void); virtual void vf49(void); virtual void vf50(void); virtual void vf51(void); virtual void vf52(void); virtual S3 *vf53(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int f24; int unk28[16]; S4 *f68; int unk6c[9]; int f90; int f94; S2 *fn_0041fabe(void); void fn_00424790(int, int, int); };
struct S2 { int unk0[9]; int f24; int unk28[10]; int f50; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual int vf31(int, int, int); };
int __stdcall fn_0041e52b(int);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);
extern "C" __declspec(dllimport) int __stdcall PostMessageA(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);
extern "C" __declspec(dllimport) unsigned int __stdcall UpdateWindow(int);

void S1::fn_00424790(int p1, int p2, int p3)
{
    S2 *v0;
    S3 *v1;

    v0 = this->fn_0041fabe();
    if (this->f68 && this->f68->vf31(p1, p2, p3)) {
        return;
    }
    if (p2 == 0xffff) {
        this->f24 &= -0x41;
        if (v0->f50 == 0) {
            this->f90 = 0xe001;
        } else {
            this->f90 = 0xe002;
        }
        SendMessageA(this->f1c, 0x362, this->f90, 0);
        v1 = this->vf53();
        if (v1) {
            UpdateWindow(v1->f1c);
        }
    } else {
        if (!p1 || (p2 & 0x810)) {
            this->f90 = 0;
        } else if ((unsigned int)p1 >= 61440 && (unsigned int)p1 < 61936) {
            this->f90 = ((unsigned int)(p1 - 0xf000) >> 4) + 0xef00;
        } else if ((unsigned int)p1 >= 0xff00) {
            this->f90 = 0xef1f;
        } else {
            this->f90 = p1;
        }
        v0->f24 |= 0x40;
    }
    if (!((this->f90 == this->f94) || !fn_0041e52b(GetParent(this->f1c)))) {
        PostMessageA(this->f1c, 0x36a, 0, 0);
    }
}
