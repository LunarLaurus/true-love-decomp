// 0x00425b32 MATCH flags=/O1 /GX size=174
// SYMBOL: ??1ThreadState@@UAE@XZ
// 0x0042770c MATCH flags=/O1 /GX size=8
// SYMBOL: ??1ThreadState@@UAE@XZ|cleanup:0
// 0x00427714 MATCH flags=/O1 /GX size=10
// SYMBOL: ??1ThreadState@@UAE@XZ|cleanup:1
extern void fn_0041de52(void*);

class CHandleMap
{
public:
    virtual ~CHandleMap();
};

class CObject
{
public:
    virtual void* GetRuntimeClass();
    virtual ~CObject();
};

class CPtrList : public CObject
{
public:
    void* RemoveHead();
    int m04[2];
    int m_nCount;
};

class __declspec(novtable) CNoTrackObject
{
public:
    virtual ~CNoTrackObject() {}
};

class ThreadState : public CNoTrackObject
{
public:
    virtual ~ThreadState();
    int m04[4];
    CHandleMap* m14;
    CHandleMap* m18;
    CHandleMap* m1c;
    CHandleMap* m20;
    CHandleMap* m24;
    int m28[2];
    CObject* m30;
    CObject* m34;
    CPtrList* m38;
};

ThreadState::~ThreadState()
{
    delete m14;
    delete m18;
    delete m1c;
    delete m20;
    delete m24;
    if (m38 != 0)
        while (m38->m_nCount != 0)
            fn_0041de52(m38->RemoveHead());
    delete m30;
    delete m34;
    delete m38;
}
