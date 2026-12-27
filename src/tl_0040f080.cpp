// 0x0040f080 MATCH flags=/O2 /GX size=166
// SYMBOL: ??1g_00428950@@UAE@XZ
// The gate needs --symbols tables/eh_symbols.toml for this file.
struct Frame
{
    virtual ~Frame();
    char pad_04[0x38];
};

struct Part
{
    ~Part();
    char pad_00[0xb9c];
};

struct Image
{
    ~Image();
};

struct Widget
{
    virtual void fn_0();
    virtual ~Widget();
};

struct g_00428950 : Frame
{
    Part f3c;
    Image* fbd8[0x11];
    char pad_c1c[0xc00];
    Widget* f181c;
    Widget* f1820;
    virtual ~g_00428950();
};

g_00428950::~g_00428950()
{
    delete f181c;
    delete f1820;
    for (int i = 0; i < 0x11; i++)
        delete fbd8[i];
}
