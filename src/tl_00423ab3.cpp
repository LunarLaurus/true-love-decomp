// 0x00423ab3 MATCH flags=/O1 size=68
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; unsigned int f20_0 : 14; unsigned int f20_14 : 1; unsigned int f20_15 : 1; unsigned int f20_16 : 16; int unk24; int f28; char unk2c; unsigned char f2d; };
extern int g_0042907c;
extern int g_00432aac;
char __stdcall fn_004206d0(int);

int __stdcall fn_00423ab3(S1 *p1)
{
    if (p1->f28 == 0) {
        fn_004206d0(8);
        p1->f28 = (int)&g_0042907c;
    }
    if (p1->f20_15) {
        if (!g_00432aac) {
            return 1;
        }
        p1->f20_14 = 1;
    }
    if (g_00432aac) {
        p1->f2d |= 2;
    }
    return 1;
}
