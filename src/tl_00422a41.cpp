// 0x00422a41 MATCH flags=/O1 size=95
typedef struct S1 S1;
struct S1 { int unk0[40]; int fa0; unsigned int fa4; void fn_00422a41(int); };
extern int g_00432a8c;
int __stdcall fn_004267d6(int);
int __stdcall fn_00426846(int);
extern "C" __declspec(dllimport) int __stdcall SetCursor(int);

void S1::fn_00422a41(int p1)
{
    int v1;

    fn_004267d6(2);
    this->fa0 += p1;
    if (this->fa0 > 0) {
        v1 = SetCursor(g_00432a8c);
        if (!((p1 <= 0) || (this->fa0 != 1))) {
            this->fa4 = v1;
        }
        fn_00426846(2);
        return;
    }
    this->fa0 &= 0;
    SetCursor(this->fa4);
    fn_00426846(2);
}
