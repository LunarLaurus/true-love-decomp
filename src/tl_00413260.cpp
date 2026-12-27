// 0x00413260 MATCH flags=/O2 size=111
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00402e80(int, int, int, int, unsigned short); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int fn_0040ff70(int, int, int); int fn_00413260(int, int, int, int, int); };
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

int S2::fn_00413260(int p1, int p2, int p3, int p4, int p5)
{
    int v0 = ((S1 *)((int *)this)[p4 + 758])->fn_00402e80(p1, p2, p3, p4 * 1024 + (int)this + 0xc1c, p5);

    if (p4 == 0) {
        this->fn_0040ff70(1, 0xf7, (int)this + 0xc20);
        InvalidateRect(this->f1c, p4, p4);
        UpdateWindow(this->f1c);
    }
    return v0;
}
