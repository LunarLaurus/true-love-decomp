// 0x00415174 MATCH flags=/O1 size=48
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; unsigned int f4; void fn_00415174(S2 *, int, int, int, int, int, int, int); };
struct S2 { int unk0; S2 *f4; };
extern "C" __declspec(dllimport) int __stdcall GrayStringA(int, S2 *, int, int, int, int, int, int, int);

void S1::fn_00415174(S2 *p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8)
{
    if (p1) {
        p1 = p1->f4;
    }
    GrayStringA(this->f4, p1, p2, p3, p4, p5, p6, p7, p8);
}
