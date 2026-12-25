// 0x0041c45c MATCH flags=/O1 size=30
struct ThreadState
{
    // STAND-IN: ThreadState, flag at +0x14, members before it unknown
    int f00[5];
    char flag;
};

extern ThreadState* fn_00425c01();
extern void fn_00416b6c(int code);

int __stdcall fn_0041c45c(int value, int)
{
    fn_00425c01()->flag = (char)value;
    if (!value)
        fn_00416b6c(-3);
    return 1;
}
