// 0x004086b0 MATCH flags=/O2 size=35
struct Item
{
    // STAND-IN: Item, value at +0x10, members before it unknown
    int f00[4];
    int value;
};

struct App
{
    // STAND-IN: App, items at +0xdc, members before it unknown
    int f00[55];
    Item* items[5];
};

extern App* g_00430af4;

void __stdcall fn_004086b0(int value)
{
    for (int i = 0; i < 5; ++i)
        g_00430af4->items[i]->value = value;
}
