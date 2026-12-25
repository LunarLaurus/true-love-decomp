// 0x00421f63 MATCH flags=/O1 size=47
extern "C" __declspec(dllimport) unsigned long __stdcall SetBkColor(void* dc, unsigned long color);

struct S
{
    int f00;
    void* dc;
    void* attribDc;
    unsigned long fn_00421f63(unsigned long color);
};

unsigned long S::fn_00421f63(unsigned long color)
{
    unsigned long result = 0xffffffff;
    if (dc != attribDc)
        result = SetBkColor(dc, color);
    if (attribDc)
        result = SetBkColor(attribDc, color);
    return result;
}
