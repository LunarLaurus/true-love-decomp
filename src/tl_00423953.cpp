// 0x00423953 MATCH flags=/O1 size=182
typedef struct S1 S1;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual int vf34(void); virtual int vf35(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; unsigned char f24; char unk25; short unk26; int unk28[30]; int fa0; int fn_0041df91(int); void fn_00423953(int); int fn_00423a09(int); };
extern int g_004283ec;
int __stdcall fn_0041e52b(int);
extern "C" __declspec(dllimport) int GetActiveWindow(void);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall SetFocus(int);

void S1::fn_00423953(int p1)
{
    int v0;

    if (p1 && (this->f24 & 4)) {
        this->fn_0041df91(0);
        SetFocus(0);
        return;
    }
    if (fn_0041e52b(GetParent(this->f1c)) != 0) {
        return;
    }
    if (p1 == 0) {
        if (this->fa0 != 0) {
            goto L004239f1;
        }
        this->f24 |= -0x80;
        this->vf34();
        goto L004239f1;
    }
    if ((v0 = *(int *)((char *)this + 36)) & 0x80) {
        *(int *)((char *)this + 36) = v0 & ~0x80;
        this->vf35();
        if (GetActiveWindow() != this->f1c) {
            goto L004239dc;
        }
        SendMessageA(this->f1c, 6, 1, 0);
    }
L004239dc:
    if (!(this->f24 & 0x20)) {
        goto L004239f1;
    }
    SendMessageA(this->f1c, 0x86, 1, 0);
L004239f1:
    this->fn_00423a09(p1 != 0 ? 0x10 : 0x20);
}
