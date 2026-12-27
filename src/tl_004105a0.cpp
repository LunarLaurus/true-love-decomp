// 0x004105a0 MATCH flags=/O2 size=42
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S2 *fbd8; int fn_004105a0(void); };
struct S2 { int fn_00402e30(int); };
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

int S1::fn_004105a0(void)
{
    this->fbd8->fn_00402e30(0);
    InvalidateRect(this->f1c, 0, 1);
    return UpdateWindow(this->f1c);
}
