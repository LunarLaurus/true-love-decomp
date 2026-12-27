// 0x00410620 MATCH flags=/O2 size=64
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00403310(int, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; void fn_00410620(int, int, int); };
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

void S2::fn_00410620(int p1, int p2, int p3)
{
    ((S1 *)((int *)this)[p3 + 758])->fn_00403310(p1, p2);
    if (p3 == 0) {
        InvalidateRect(this->f1c, p1, 1);
        UpdateWindow(this->f1c);
    }
}
