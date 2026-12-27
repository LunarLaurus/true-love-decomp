// 0x00421dfc MATCH flags=/O1 /GX size=54
// SYMBOL: ??1CDC@@UAE@XZ
// 0x00427890 MATCH flags=/O1 /GX size=8
// SYMBOL: ??1CDC@@UAE@XZ|cleanup:0
// 0x00427898 MATCH flags=/O1 /GX size=10
// SYMBOL: ??1CDC@@UAE@XZ|cleanup:1
class __declspec(novtable) CObject
{
public:
    virtual ~CObject() {}
};

extern "C" __declspec(dllimport) int __stdcall DeleteDC(void*);

class CDC : public CObject
{
public:
    virtual ~CDC();
    void* Detach();
    void* m_hDC;
};

CDC::~CDC()
{
    if (m_hDC != 0)
        DeleteDC(Detach());
}
