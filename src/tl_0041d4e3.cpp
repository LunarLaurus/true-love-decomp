// 0x0041d4e3 MATCH flags=/O1 size=50
extern void __stdcall fn_004267d6(int p);
extern void __stdcall fn_00426846(int p);

struct Obj
{
    void fn_00425c3e();
};

struct S
{
    virtual void v00();
    virtual void v04(int p);
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual Obj* v20();
    void fn_0041d4e3();
};

void S::fn_0041d4e3()
{
    fn_004267d6(0xd);
    Obj* obj = v20();
    if (obj)
        obj->fn_00425c3e();
    fn_00426846(0xd);
    if (this)
        v04(1);
}
