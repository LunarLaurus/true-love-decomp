// 0x00421f41 MATCH flags=/O1 size=34
extern "C" __declspec(dllimport) void* __stdcall SelectPalette(void* dc, void* palette, int background);

struct Palette
{
    int f00;
    void* handle;
};

extern void __stdcall fn_00422346(void* previous);

struct S
{
    int f00;
    void* dc;
    void fn_00421f41(Palette* palette, int background);
};

void S::fn_00421f41(Palette* palette, int background)
{
    void* handle = (void*)palette;
    if (palette)
        handle = palette->handle;
    fn_00422346(SelectPalette(dc, handle, background));
}
