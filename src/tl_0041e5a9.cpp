// 0x0041e5a9 MATCH flags=/O1 size=46
struct Map
{
    int fn_0041c9dd(void* key);
};

struct Table
{
    int f00;
    Map map;
};

extern Table* __stdcall fn_0041e4b9(int create);

struct S
{
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    void* f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
    int f38;
    void* fn_0041e5a9();
};

void* S::fn_0041e5a9()
{
    void* old = f1c;
    if (old)
    {
        Table* table = fn_0041e4b9(0);
        if (table)
            table->map.fn_0041c9dd(f1c);
        f1c = 0;
    }
    f38 = 0;
    return old;
}
