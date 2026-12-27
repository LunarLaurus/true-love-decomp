// 0x0041ffad MATCH flags=/O1 size=91
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int f38; int fn_0041ffad(int, int, int, S2 *); int fn_00420008(int, int, int, S2 *); };
struct S2 { int f0; };
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S1::fn_0041ffad(int p1, int p2, int p3, S2 *p4)
{
    unsigned int v1;
    int v0;

    if (this->f38) {
        v0 = SendMessageA(this->f1c, 0x2000 + p1, p2, p3);
        if ((v1 = p1) >= 306) {
            if ((unsigned int)p1 > 312) {
                if (p4) {
                    p4->f0 = v0;
                }
                return v0 = 1;
            }
            if (!v0) {
                return 0;
            }
        }
        if (p4) {
            p4->f0 = v0;
        }
        return 1;
    }
    return this->fn_00420008(p1, p2, p3, p4);
}
