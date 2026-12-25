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
    // STAND-IN: S, f08 at +0x8, members before it unknown
    int f00[2];
    Unknown* f08;
    // STAND-IN: S, f1c at +0x1c, members before it unknown
    int f0c[4];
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
