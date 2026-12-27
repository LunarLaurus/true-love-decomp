// 0x0041ee69 MATCH flags=/O1 size=113
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int fn_0041ee69(int, int, S2 *); };
struct S2 { int f0; int f4; int f8; int fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
int __stdcall fn_00422725(int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetDlgCtrlID(int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S1::fn_0041ee69(int p1, int p2, S2 *p3)
{
    int v0 = fn_00422725(this->f1c, p1, p2);

    if (v0) {
        p2 = (unsigned short)(short)GetDlgCtrlID(v0);
        if (p3 && (unsigned int)p3->f0 >= 40) {
            p3->f8 = this->f1c;
            p3->f4 |= 1;
            p3->fc = v0;
            p3->f24 = -1;
            if (!(SendMessageA(v0, 0x87, 0, 0) & 0x2000)) {
                p3->f4 |= -0x7ffffffe;
            }
        }
        return p2;
    }
    return -1;
}
