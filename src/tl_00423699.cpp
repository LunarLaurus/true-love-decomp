// 0x00423699 MATCH flags=/O1 size=119
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int fn_0041f90d(int, int); S2 *fn_0041fabe(void); int fn_00423699(int, int); };
struct S2 { int unk0[20]; unsigned int f50; };
extern int g_004283ec;
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S1::fn_00423699(int p1, int p2)
{
    S2 *v4;
    int v3 = (unsigned short)p1;

    if (!(!(v4 = this->fn_0041fabe())->f50 || (p2 != 0) || (v3 == 0xe146) || (v3 == 0xe147)) && (v3 != 0xe145)) {
        if (SendMessageA(this->f1c, 0x365, 0, v3 + 0x10000) == 0) {
            SendMessageA(this->f1c, 0x111, 0xe147, 0);
        }
        return 1;
    }
    return this->fn_0041f90d(p1, p2);
}
