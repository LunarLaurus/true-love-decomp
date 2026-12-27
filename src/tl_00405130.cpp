// 0x00405130 MATCH flags=/O2 size=36
// STAND-IN: A and B, two polymorphic bases; members between the known fields unknown
struct A { virtual void a0(); int f4; };
struct B
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    char pad_4[0xc];
    short count;
    char pad_12[6];
    short flag;
};
struct S : A, B
{
    void fn_00405130();
};

void S::fn_00405130()
{
    if (count > 0) {
        flag = -1;
        v4c();
    } else if (!count) {
        v4c();
    }
}
