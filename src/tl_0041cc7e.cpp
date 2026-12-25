// 0x0041cc7e MATCH flags=/O1 size=21
struct T
{
    int f0;
    void* f4;
};
extern T* fn_00425c01();
extern T* fn_00425c27();

void* fn_0041cc7e()
{
    void* p = fn_00425c27()->f4;
    if (!p)
        p = fn_00425c01()->f4;
    return p;
}
