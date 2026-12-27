// 0x00415120 MATCH flags=/O1 size=56
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; S2 *fn_00415120(S2 *, int, int, int, int, int, int, int); };
struct S2 { int f0; int f4; };
extern "C" __declspec(dllimport) int __stdcall TabbedTextOutA(int, int, int, int, int, int, int, int);

S2 *S1::fn_00415120(S2 *p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8)
{
    unsigned int v0 = TabbedTextOutA(this->f4, p2, p3, p4, p5, p6, p7, p8);

    p1->f0 = (short)v0;
    p1->f4 = (short)(v0 >> 0x10);
    return p1;
}
