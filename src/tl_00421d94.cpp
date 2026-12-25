// 0x00421d94 MATCH flags=/O1 size=55
struct S;

struct Map
{
    S** fn_0041c98d(void* key);
};

struct Table
{
    int f00;
    Map map;
};

extern Table* __stdcall fn_00421d0d(int create);

struct S
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c(void* p);
    void* f04;
    int fn_00421d94(void* p);
};

int S::fn_00421d94(void* p)
{
    if (!p)
        return 0;
    Table* table = fn_00421d0d(1);
    f04 = p;
    *table->map.fn_0041c98d(p) = this;
    v0c(f04);
    return 1;
}
