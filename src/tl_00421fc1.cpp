// 0x00421fc1 MATCH flags=/O1 size=46
extern "C" __declspec(dllimport) int __stdcall SetMapMode(void* dc, int mode);

struct S
{
    int f00;
    void* dc;
    void* attribDc;
    int fn_00421fc1(int mode);
};

int S::fn_00421fc1(int mode)
{
    int result = 0;
    if (dc != attribDc)
        result = SetMapMode(dc, mode);
    if (attribDc)
        result = SetMapMode(attribDc, mode);
    return result;
}
