// 0x0041ed5b MATCH flags=/O1 size=77
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_0041c95a(int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; S3 *f38; int fn_0041e5a9(void); int fn_0041ed5b(void); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual int vf20(void); };
int __stdcall fn_0041e4b9(int);
extern "C" __declspec(dllimport) int __stdcall DestroyWindow(int);

int S2::fn_0041ed5b(void)
{
    int v0;
    int v2;
    int v3;

    if (this->f1c == 0) {
        return 0;
    }
    v0 = ((S1 *)((v3 = fn_0041e4b9(0)) + 4))->fn_0041c95a(this->f1c);
    if (this->f38 == 0) {
        v2 = DestroyWindow(this->f1c);
        goto L0041ed95;
    }
    v2 = this->f38->vf20();
L0041ed95:
    if (v0 == 0) {
        this->fn_0041e5a9();
    }
    return v2;
}
