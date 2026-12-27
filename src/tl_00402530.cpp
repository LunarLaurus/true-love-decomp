// 0x00402530 MATCH flags=/O2 size=90
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_0042235b(int); int fn_004223b2(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int fn_00402530(int); };
extern "C" __declspec(dllimport) int __stdcall CreateFontA(int, int, int, int, int, int, int, int, int, int, int, int, int, int);

int S2::fn_00402530(int p1)
{
    int height;
    S1 *font = (S1 *)((char *)this + 4);

    this->f14 = p1;
    font->fn_004223b2();
    if (this->f14 & 1)
        return font->fn_0042235b(CreateFontA(height = this->unkc, 0, 0, 0, 0x320, 0, 0, 0, 0x80, 0, 0, 0, 1, 0));
    else
        return font->fn_0042235b(CreateFontA(height = this->unkc, 0, 0, 0, 0x190, 0, 0, 0, 0x80, 0, 0, 0, 1, 0));
}
