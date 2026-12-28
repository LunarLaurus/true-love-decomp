// 0x0041ec38 MATCH flags=/O1 /GX size=274
// SYMBOL: ?fn_0041ec38@S2@@QAEXXZ
// MFC window teardown. S3, S4, S5, S7, S8 and all member names are guesses. S7 has the shape of TOOLINFO.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { virtual void vf0(void); virtual int vf1(int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual int vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual S6 *vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual int vf41(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; unsigned char f24; char unk25; short unk26; int unk28; int unk2c; S2 *f30; S1 *f34; int fn_0041e492(void); int fn_0041e5a9(void); void fn_0041ec38(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; S2 *f20; };
struct S4 { int unk0[51]; S5 *fcc; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S6 { int f0; };
struct S7 { int f0; int f4; int f8; int fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; };
struct S8 { int unk0; S3 *f4; int unk8; int unkc; int unk10; unsigned char f14; };
extern int g_004283b8;
int fn_00415f60(S7 *, int, int);
S3 *fn_0041cc7e(void);
int fn_0042539a(void);
S4 *fn_004259cf(void);
S8 *fn_00425c01(void);
int __stdcall fn_00426d55(S2 *);
extern "C" __declspec(dllimport) int __stdcall GetWindowLongA(int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, S7 *);
extern "C" __declspec(dllimport) int __stdcall SetWindowLongA(int, int, int);

void S2::fn_0041ec38(void)
{
    S3 *v0;

    v0 = fn_0041cc7e();
    if (v0) {
        if (v0->f1c == this) {
            if (fn_00425c01()->f14 == 0 && (v0 != fn_00425c01()->f4 || fn_0042539a())) {
                fn_00426d55(0);
            }
            v0->f1c = 0;
        }
        if (v0->f20 == this) {
            v0->f20 = 0;
        }
    }
    if (this->f30) {
        this->f30->vf20();
        this->f30 = 0;
    }
    if (this->f34) {
        this->f34->vf1(1);
    }
    this->f34 = (S1 *)((int)this->f34 & 0);
    if (this->f24 & 1) {
        S5 *v2 = fn_004259cf()->fcc;
        if (v2 && v2->f1c) {
            S7 loc48;
            fn_00415f60(&loc48, 0, sizeof(loc48));
            loc48.f8 = this->f1c;
            loc48.fc = this->f1c;
            loc48.f0 = 0x28;
            loc48.f4 = 1;
            SendMessageA(v2->f1c, 0x405, 0, &loc48);
        }
    }
    int v3 = GetWindowLongA(this->f1c, -4);
    this->fn_0041e492();
    if (GetWindowLongA(this->f1c, -4) == v3) {
        int w = this->vf32()->f0;
        if (w) {
            SetWindowLongA(this->f1c, -4, w);
        }
    }
    this->fn_0041e5a9();
    this->vf41();
}
