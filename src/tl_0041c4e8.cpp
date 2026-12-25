// 0x0041c4e8 MATCH flags=/O1 size=41
extern int __stdcall fn_00421103(void*, int*, int);

struct S
{
    int f0, f4, f8;
    int fc;
    int f10;
    int f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c, f40, f44, f48, f4c, f50;
    int f54, f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c, f80, f84, f88, f8c, f90;
    void* f94;
    void fn_0041c4e8();
};

void S::fn_0041c4e8()
{
    fc = 1;
    f10 = fn_00421103(f94, &f14, 128) != 0;
}
