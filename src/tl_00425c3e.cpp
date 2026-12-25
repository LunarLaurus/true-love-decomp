// 0x00425c3e MATCH flags=/O1 size=53
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long* value);

struct Unknown
{
    virtual long __stdcall q0();
    virtual long __stdcall q4();
    virtual long __stdcall release();
};

struct S
{
    int f00;
    int f04;
    Unknown* f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    Unknown* f1c;
    long f20;
    void fn_00425c3e();
};

void S::fn_00425c3e()
{
    if (!InterlockedDecrement(&f20))
    {
        if (f1c)
        {
            f1c->release();
            f1c = 0;
        }
        if (f08)
        {
            f08->release();
            f08 = 0;
        }
    }
}
