// 0x0041d8c5 MATCH flags=/O1 size=72
extern void fn_0041de52(void*);

struct Pool
{
    void fn_004153bd(void*);
};
extern Pool g_00430bb8;
extern Pool g_00430b90;
extern Pool g_00430b68;
extern Pool g_00430b40;

struct S
{
    int f0;
    int f4;
    int f8;
    void fn_0041d8c5();
};

void S::fn_0041d8c5()
{
    if (f8 == 0x40)
        g_00430bb8.fn_004153bd(this);
    else if (f8 == 0x80)
        g_00430b90.fn_004153bd(this);
    else if (f8 == 0x100)
        g_00430b68.fn_004153bd(this);
    else if (f8 == 0x200)
        g_00430b40.fn_004153bd(this);
    else
        fn_0041de52(this);
}
