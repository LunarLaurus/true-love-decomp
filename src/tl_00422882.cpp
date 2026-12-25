// 0x00422882 MATCH flags=/O1 size=54
extern "C"
{
    __declspec(dllimport) unsigned int __stdcall GlobalFlags(void* mem);
    __declspec(dllimport) int __stdcall GlobalUnlock(void* mem);
    __declspec(dllimport) void* __stdcall GlobalFree(void* mem);
}

void __stdcall fn_00422882(void* mem)
{
    if (mem)
    {
        unsigned int locks = GlobalFlags(mem) & 0xff;
        while (locks--)
            GlobalUnlock(mem);
        GlobalFree(mem);
    }
}
