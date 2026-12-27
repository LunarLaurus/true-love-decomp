// 0x0042697e MATCH flags=/O1 /GX size=65
// SYMBOL: ??1_AFX_CTL3D_STATE@@UAE@XZ
// 0x00427a48 MATCH flags=/O1 /GX size=8
// SYMBOL: ??1_AFX_CTL3D_STATE@@UAE@XZ|cleanup:0
// 0x00427a50 MATCH flags=/O1 /GX size=10
// SYMBOL: ??1_AFX_CTL3D_STATE@@UAE@XZ|cleanup:1
class __declspec(novtable) CNoTrackObject
{
public:
    virtual ~CNoTrackObject() {}
};

extern "C" __declspec(dllimport) int __stdcall FreeLibrary(void*);

class _AFX_CTL3D_STATE : public CNoTrackObject
{
public:
    virtual ~_AFX_CTL3D_STATE();
    int m04;
    void* m_hCtl3dLib;
    int m0c;
    void (__stdcall *m_pfnUnregister)(void*);
};

_AFX_CTL3D_STATE::~_AFX_CTL3D_STATE()
{
    if (m_pfnUnregister != 0)
        m_pfnUnregister(0);
    if (m_hCtl3dLib != 0)
        FreeLibrary(m_hCtl3dLib);
}
