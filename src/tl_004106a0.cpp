// 0x004106a0 MATCH flags=/O2 size=71
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00403450(int, int, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[1536]; int f1820; void fn_004106a0(int, int, int); };
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

void S2::fn_004106a0(int p1, int p2, int p3)
{
    ((S1 *)((int *)this)[p3 + 758])->fn_00403450(p1, p2, this->f1820);
    if (p3 == 0) {
        InvalidateRect(this->f1c, p1, 1);
        UpdateWindow(this->f1c);
    }
}
