// 0x00401b30 MATCH flags=/O2 /GX size=156
// SYMBOL: ??0BaseA@@QAE@XZ
// The gate needs --symbols tables/eh_symbols.toml for this file.
// 0x00426f80 MATCH flags=/O2 /GX size=11
// SYMBOL: ??0BaseA@@QAE@XZ|cleanup:0
// 0x00426f8b MATCH flags=/O2 /GX size=10
// SYMBOL: ??0BaseA@@QAE@XZ|cleanup:1
struct HFONT__;
extern "C" __declspec(dllimport) HFONT__* __stdcall CreateFontA(int, int, int, int, int, unsigned long, unsigned long,
    unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, const char*);
extern "C" __declspec(dllimport) void* __stdcall GlobalAlloc(unsigned int, unsigned long);

class CGdiObject
{
public:
    CGdiObject() { m_hObject = 0; }
    virtual ~CGdiObject();
    int Attach(void* object);
    void* m_hObject;
};

class CFont : public CGdiObject
{
public:
    CFont() {}
};

class BaseA
{
public:
    BaseA();
    virtual void draw();
    CFont f4;
    int fc;
    int f10;
    char pad_14[0x14];
    int f28;
    int f2c;
    void* f30;
    int f34;
    int f38;
    int f3c;
};

BaseA::BaseA()
{
    f28 = 1;
    f2c = 0;
    f34 = 0;
    f38 = 0;
    f3c = 0;
    f10 = 0xff;
    f4.Attach(CreateFontA(16, 0, 0, 0, 400, 0, 0, 0, 0, 0, 0, 0, 0x16, 0));
    fc = 16;
    f30 = GlobalAlloc(0x42, 128000);
}
