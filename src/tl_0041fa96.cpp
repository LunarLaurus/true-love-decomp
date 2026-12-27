// 0x0041fa96 MATCH flags=/O1 size=40
struct Wnd { char pad0[0x1c]; void *handle; void *Safe() const { return this == 0 ? 0 : handle; } Wnd *fn_0041fa96() const; };
Wnd *__stdcall fn_0041e52b(void *);
void *__stdcall fn_0041fa51(void *);
Wnd *Wnd::fn_0041fa96() const
{
    if (Safe() == 0)
        return 0;
    void *parent = handle;
    void *next;
    while ((next = fn_0041fa51(parent)) != 0)
        parent = next;
    return fn_0041e52b(parent);
}
