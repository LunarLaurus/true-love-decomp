// 0x0041c4e8 MATCH flags=/O1 size=41
extern int __stdcall fn_00421103(void*, char*, int);

struct S
{
    int f0, f4, f8;
    int fc;
    int f10;
    char f14[128];
    void* f94;
    void fn_0041c4e8();
};

void S::fn_0041c4e8()
{
    fc = 1;
    f10 = fn_00421103(f94, f14, 128) != 0;
}
