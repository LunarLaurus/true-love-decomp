// 0x00421e81 MATCH flags=/O1 size=62
typedef struct S1 S1;
struct S1 { int unk0; int f4; int f8; int fn_00421e81(int); };
extern int g_00428084;
extern "C" __declspec(dllimport) int __stdcall RestoreDC(int, int);

int S1::fn_00421e81(int p1)
{
    int v0 = 1;
    if (this->f4 != this->f8)
        v0 = RestoreDC(this->f4, p1);
    if (this->f8)
        v0 = v0 && RestoreDC(this->f8, p1);
    return v0;
}
