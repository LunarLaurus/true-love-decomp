// 0x004211b4 OPEN flags=/O1 /GX size=56
// SYMBOL: ?CreateObject@CRuntimeClass@@QAEPAVCObject@@XZ
class CException;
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
    CObject* object = 0;
    if (m_pfnCreateObject != 0)
    {
        try
        {
            object = m_pfnCreateObject();
        }
        catch (CException*)
        {
        }
    }
    return object;
}
