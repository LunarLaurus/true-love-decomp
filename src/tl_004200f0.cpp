// 0x004200f0 MATCH flags=/O1 size=45
// SYMBOL: ?fn_004200f0@S@@QAEXGH@Z
int __stdcall fn_0041ff09(int, int);
struct S
{
    void fn_0041e492();
    void fn_004200f0(unsigned short, int);
};

void S::fn_004200f0(unsigned short a, int b)
{
    if ((a == 1 || a == 2) && fn_0041ff09(b, 0))
        return;
    fn_0041e492();
}
