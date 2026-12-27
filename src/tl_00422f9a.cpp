// 0x00422f9a MATCH flags=/O1 size=70
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; unsigned int f1c; int fn_00422f9a(int, int); };
void __stdcall fn_0042196b(int, int, int);

int S1::fn_00422f9a(int p1, int p2)
{
    int v1 = this->f14;
    if (p2 == 0)
        v1 = p1;
    else if (p2 == 1)
        v1 += p1;
    else if (p2 == 2)
        v1 = this->f1c + p1;
    else
        return -1;
    if (v1 < 0)
        fn_0042196b(9, -1, 0);
    this->f14 = v1;
    return v1;
}
