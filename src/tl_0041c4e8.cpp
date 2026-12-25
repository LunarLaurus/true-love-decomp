// 0x0041c4e8 MATCH flags=/O1 size=41
extern int __stdcall fn_00421103(int a, char* buffer, int size);

struct S
{
    int f00[3];
    int f0c;
    int f10;
    char f14[128];
    int f94;
    void fn_0041c4e8();
};

void S::fn_0041c4e8()
{
    f0c = 1;
    f10 = fn_00421103(f94, f14, 0x80) != 0;
}
