// 0x0042235b MATCH flags=/O1 size=45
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

extern Table* __stdcall fn_004222d4(int create);

struct S
{
    int f00;
    void* f04;
    int fn_0042235b(void* p);
};

int S::fn_0042235b(void* p)
{
    if (!p)
        return 0;
    Table* table = fn_004222d4(1);
    f04 = p;
    *table->map.fn_0041c98d(p) = this;
    return 1;
}
