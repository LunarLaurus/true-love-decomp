// 0x004227f2 MATCH flags=/O1 size=25
extern "C" __declspec(dllimport) int __stdcall DeleteObject(void*);

void __stdcall fn_004227f2(void** p0)
{
    if (*p0)
    {
        DeleteObject(*p0);
        *p0 = 0;
    }
}
