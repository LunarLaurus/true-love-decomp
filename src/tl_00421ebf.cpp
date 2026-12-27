// 0x00421ebf MATCH flags=/O1 size=60
typedef struct S1 S1;
struct S1 { int unk0; int f4; int f8; int fn_00421ebf(int); };
extern int g_00428038;
int __stdcall fn_00422346(int);
extern "C" __declspec(dllimport) int __stdcall GetStockObject(int);
extern "C" __declspec(dllimport) int __stdcall SelectObject(int, int);

int S1::fn_00421ebf(int p1)
{
    int h = GetStockObject(p1);
    int old = 0;
    if (this->f4 != this->f8)
        old = SelectObject(this->f4, h);
    if (this->f8 != 0)
        old = SelectObject(this->f8, h);
    return fn_00422346(old);
}
