// 0x00421e50 MATCH flags=/O1 size=49
extern "C" __declspec(dllimport) int __stdcall SaveDC(void* dc);

struct S
{
    int f00;
    void* dc;
    void* attribDc;
    int fn_00421e50();
};

int S::fn_00421e50()
{
    int result = 0;
    if (attribDc)
        result = SaveDC(attribDc);
    if (dc != attribDc && SaveDC(dc))
        result = -1;
    return result;
}
