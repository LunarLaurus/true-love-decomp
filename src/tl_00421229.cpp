// 0x00421229 MATCH flags=/O1 size=18
struct S
{
    int f4;
    virtual void v00();
    virtual ~S();
    void fn_00421229();
};

void S::fn_00421229()
{
    if (f4 > 0)
        delete this;
}
