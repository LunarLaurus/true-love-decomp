// 0x0041d24d MATCH flags=/O1 /GX size=43
// SYMBOL: ??1CCmdTarget@@UAE@XZ
// 0x00427640 MATCH flags=/O1 /GX size=8
// SYMBOL: ??1CCmdTarget@@UAE@XZ|cleanup:0
// 0x00427648 MATCH flags=/O1 /GX size=10
// SYMBOL: ??1CCmdTarget@@UAE@XZ|cleanup:1
class __declspec(novtable) CObject
{
public:
    virtual ~CObject() {}
};

struct Disp
{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void Disconnect();
};

class __declspec(novtable) CCmdTarget : public CObject
{
public:
    virtual ~CCmdTarget();
    int m04[3];
    void* m_vtbl;
};

CCmdTarget::~CCmdTarget()
{
    if (m_vtbl != 0)
        ((Disp*)&m_vtbl)->Disconnect();
}
