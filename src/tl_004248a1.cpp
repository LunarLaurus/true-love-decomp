// 0x004248a1 MATCH flags=/O1 size=68
// SYMBOL: ?fn_004248a1@@YGXPAXPAUCString@@@Z
struct CString
{
    char* fn_0041dd08(int);
    void fn_0041dd57(int);
};
int __stdcall fn_00421103(void*, char*, int);
extern "C" char* __cdecl strchr(const char*, int);

void __stdcall fn_004248a1(void* h, CString* s)
{
    char* p = s->fn_0041dd08(0xff);
    if (fn_00421103(h, p, 0x100))
    {
        char* n = strchr(p, '\n');
        if (n)
            *n &= 0;
    }
    s->fn_0041dd57(-1);
}
