// 0x00421290 MATCH flags=/O2 size=68
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int fn_00421290(void); };
extern int g_00428358;
extern int g_004283f8;
extern "C" __declspec(dllimport) int __stdcall GetSysColor(int);
extern "C" __declspec(dllimport) int __stdcall GetSysColorBrush(int);

int S1::fn_00421290(void)
{
    int v1;

    this->f28 = GetSysColor(0xf);
    this->f2c = GetSysColor(0x10);
    this->f30 = GetSysColor(0x14);
    this->f34 = GetSysColor(0x12);
    this->f38 = GetSysColor(6);
    this->f24 = GetSysColorBrush(0xf);
    this->f20 = v1 = GetSysColorBrush(6);
    return v1;
}
