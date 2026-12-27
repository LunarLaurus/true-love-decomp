// 0x004211b4 MATCH flags=/O1 /GX size=56 behind=14
// SYMBOL: ?CreateObject@CRuntimeClass@@QAEPAVCObject@@XZ
// 0x00427a3c MATCH flags=/O1 /GX size=10
// SYMBOL: ?CreateObject@CRuntimeClass@@QAEPAVCObject@@XZ|cleanup:0
class CException
{
public:
    void Delete();
};
class CObject;

struct CRuntimeClass
{
    const char* m_name;
    int m_size;
    unsigned int m_schema;
    CObject* (__stdcall *m_pfnCreateObject)();
    CObject* CreateObject();
};

CObject* CRuntimeClass::CreateObject()
{
    if (m_pfnCreateObject == 0)
        return 0;
    CObject* object = 0;
    try
    {
        object = m_pfnCreateObject();
    }
    catch (CException* e)
    {
        e->Delete();
    }
    return object;
}
