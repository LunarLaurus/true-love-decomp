// 0x004253cb MATCH flags=/O1 size=27
extern void __stdcall fn_0042608e(void*);

struct S
{
    void fn_00426d28();
    S* fn_004253cb(unsigned int);
};

S* S::fn_004253cb(unsigned int p0)
{
    fn_00426d28();
    if (p0 & 1)
        fn_0042608e(this);
    return this;
}
