// 0x004223c8 MATCH flags=/O1 /GX size=74
// SYMBOL: ??0CBrush@@QAE@K@Z
// 0x004278e0 MATCH flags=/O1 /GX size=8
// SYMBOL: ??0CBrush@@QAE@K@Z|cleanup:0
// 0x004278e8 MATCH flags=/O1 /GX size=10
// SYMBOL: ??0CBrush@@QAE@K@Z|cleanup:1
class __declspec(novtable) CObject
{
public:
    virtual ~CObject() {}
};

extern "C" __declspec(dllimport) void* __stdcall CreateSolidBrush(unsigned long);

void __stdcall fn_00422412();

class CGdiObject : public CObject
{
public:
    CGdiObject() { m_hObject = 0; }
    virtual ~CGdiObject();
    int Attach(void*);
    void* m_hObject;
};

class CBrush : public CGdiObject
{
public:
    CBrush(unsigned long);
    virtual ~CBrush() {}
};

CBrush::CBrush(unsigned long color)
{
    if (!Attach(CreateSolidBrush(color)))
        fn_00422412();
}
