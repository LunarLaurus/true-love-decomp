// 0x00425a83 MATCH flags=/O1 /GX size=117
// SYMBOL: ??1AFX_MODULE_STATE@@UAE@XZ
// 0x004276ec MATCH flags=/O1 /GX size=8
// SYMBOL: ??1AFX_MODULE_STATE@@UAE@XZ|cleanup:0
// 0x004276f4 MATCH flags=/O1 /GX size=14
// SYMBOL: ??1AFX_MODULE_STATE@@UAE@XZ|cleanup:1
// 0x00427702 MATCH flags=/O1 /GX size=10
// SYMBOL: ??1AFX_MODULE_STATE@@UAE@XZ|cleanup:2
class __declspec(novtable) CNoTrackObject
{
public:
    virtual ~CNoTrackObject() {}
};

class CObject
{
public:
    virtual void* GetRuntimeClass();
    virtual ~CObject();
};

class Factory : public CObject
{
public:
    virtual void v2();
    virtual void RemoveHead(void*);
};

class CHandleMap
{
public:
    virtual ~CHandleMap();
};

struct List
{
    int m00[9];
};

struct CThreadLocalObject
{
    ~CThreadLocalObject();
    int m0;
};

struct Local : public CThreadLocalObject
{
    ~Local() {}
};

class AFX_MODULE_STATE : public CNoTrackObject
{
public:
    virtual ~AFX_MODULE_STATE();
    char m04[0x1040];
    CHandleMap* m1044;
    List m_list;
    Factory* m106c;
    Local m1070;
};

AFX_MODULE_STATE::~AFX_MODULE_STATE()
{
    delete m1044;
    if (m106c != 0)
    {
        m106c->RemoveHead(&m_list);
        delete m106c;
    }
}
