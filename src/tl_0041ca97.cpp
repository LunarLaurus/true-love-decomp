// 0x0041ca97 MATCH flags=/O1 size=34
extern int fn_004253b9();
extern void __stdcall fn_00426d55(int);

struct S
{
    int f0, f4, f8, fc, f10, f14, f18;
    int f1c;
    void fn_0041cd07();
    void fn_0041ca97();
};

void S::fn_0041ca97()
{
    if (f1c == 0 && fn_004253b9())
        fn_00426d55(0);
    fn_0041cd07();
}
