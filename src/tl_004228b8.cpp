// 0x004228b8 MATCH flags=/O1 size=82
// SYMBOL: ?fn_004228b8@@YAHI@Z
extern "C" unsigned int __cdecl _msize(void*);
extern "C" void __cdecl free(void*);
extern "C" void* __cdecl _expand(void*, unsigned int);
struct S { int pad[3]; void* fc; };
S* __stdcall fn_004259cf();
void __stdcall fn_0041c554();

int __cdecl fn_004228b8(unsigned int size)
{
    S* s = fn_004259cf();
    if (s && s->fc)
    {
        unsigned int n = _msize(s->fc);
        if (n <= size + 4)
        {
            free(s->fc);
            s->fc = 0;
        }
        else
            _expand(s->fc, n - size - 4);
        return 1;
    }
    fn_0041c554();
    return 0;
}
