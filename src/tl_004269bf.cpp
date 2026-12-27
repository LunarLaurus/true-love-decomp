// 0x004269bf MATCH flags=/O1 /GX size=54
// SYMBOL: ??1_AFX_CTL3D_THREAD@@UAE@XZ
// 0x00427a5c MATCH flags=/O1 /GX size=8
// SYMBOL: ??1_AFX_CTL3D_THREAD@@UAE@XZ|cleanup:0
// 0x00427a64 MATCH flags=/O1 /GX size=10
// SYMBOL: ??1_AFX_CTL3D_THREAD@@UAE@XZ|cleanup:1
class __declspec(novtable) CNoTrackObject
{
public:
    virtual ~CNoTrackObject() {}
};

struct Ctl3d
{
    int m00[6];
    void (__stdcall *m_pfn)();
};

extern "C" Ctl3d* g_00432ac0;

class _AFX_CTL3D_THREAD : public CNoTrackObject
{
public:
    virtual ~_AFX_CTL3D_THREAD();
};

_AFX_CTL3D_THREAD::~_AFX_CTL3D_THREAD()
{
    if (g_00432ac0 != 0 && g_00432ac0->m_pfn != 0)
        g_00432ac0->m_pfn();
}
