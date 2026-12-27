// 0x00421494 MATCH flags=/O1 /GX size=174 behind=17
// SYMBOL: ?FromHandle@CHandleMap@@QAEPAVCObject@@PAX@Z
// 0x00427a90 MATCH flags=/O1 /GX size=10
// SYMBOL: ?FromHandle@CHandleMap@@QAEPAVCObject@@PAX@Z|cleanup:0
class CException
{
public:
    void Delete();
};

typedef int (__cdecl *PNH)(unsigned int);
int __cdecl fn_004228b8(unsigned int);
PNH __stdcall fn_0041de17(PNH);
void __stdcall fn_0041c554();

class CObject;

struct CRuntimeClass
{
    CObject* CreateObject();
};

class CMapPtrToPtr
{
public:
    void* GetValueAt(void*) const;
    void*& operator[](void*);
    int m[7];
};

class CHandleMap
{
public:
    virtual ~CHandleMap();
    CObject* FromHandle(void*);
    CMapPtrToPtr m_permanentMap;
    CMapPtrToPtr m_temporaryMap;
    CRuntimeClass* m_pClass;
    int m_nOffset;
    int m_nHandles;
};

CObject* CHandleMap::FromHandle(void* h)
{
    if (h == 0)
        return 0;
    CObject* object = (CObject*)m_permanentMap.GetValueAt(h);
    if (object != 0)
        return object;
    object = (CObject*)m_temporaryMap.GetValueAt(h);
    if (object != 0)
    {
        void** handles = (void**)((char*)object + m_nOffset);
        handles[0] = h;
        if (m_nHandles == 2)
            handles[1] = h;
        return object;
    }
    PNH old = fn_0041de17(&fn_004228b8);
    try
    {
        object = m_pClass->CreateObject();
        if (object == 0)
            fn_0041c554();
        m_temporaryMap[h] = object;
    }
    catch (CException* e)
    {
        fn_0041de17(old);
        throw;
    }
    fn_0041de17(old);
    void** handles = (void**)((char*)object + m_nOffset);
    handles[0] = h;
    if (m_nHandles == 2)
        handles[1] = h;
    return object;
}
