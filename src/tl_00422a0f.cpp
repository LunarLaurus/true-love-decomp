// 0x00422a0f MATCH flags=/O1 size=50
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; int fn_00422a0f(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int fn_0041df00(int, int, int, int, int, int); int fn_0041df4f(int); };
extern int g_004324a0;
extern "C" __declspec(dllimport) int __stdcall ShowOwnedPopups(int, int);

int S1::fn_00422a0f(void)
{
    this->f1c->fn_0041df4f(0);
    ShowOwnedPopups(this->f1c->f1c, 0);
    return this->f1c->fn_0041df00((int)&g_004324a0, 0, 0, 0, 0, 0x13);
}
