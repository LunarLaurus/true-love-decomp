// 0x00425b17 MATCH flags=/O1 size=27
extern void __stdcall fn_0042608e(void*);

struct S
{
    void fn_00425b32();
    S* fn_00425b17(unsigned int);
};

S* S::fn_00425b17(unsigned int p0)
{
    fn_00425b32();
    if (p0 & 1)
        fn_0042608e(this);
    return this;
}
