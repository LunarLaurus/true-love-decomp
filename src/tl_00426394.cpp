// 0x00426394 MATCH flags=/O1 size=27
extern void __stdcall fn_0042608e(void*);

struct S
{
    void fn_004263af();
    S* fn_00426394(unsigned int);
};

S* S::fn_00426394(unsigned int p0)
{
    fn_004263af();
    if (p0 & 1)
        fn_0042608e(this);
    return this;
}
