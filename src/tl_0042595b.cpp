// 0x0042595b MATCH flags=/O1 /GX size=116
// SYMBOL: ??1_AFX_THREAD_STATE@@UAE@XZ
// 0x004276d8 MATCH flags=/O1 /GX size=8
// SYMBOL: ??1_AFX_THREAD_STATE@@UAE@XZ|cleanup:0
// 0x004276e0 MATCH flags=/O1 /GX size=10
// SYMBOL: ??1_AFX_THREAD_STATE@@UAE@XZ|cleanup:1
class __declspec(novtable) CNoTrackObject
{
public:
    virtual ~CNoTrackObject() {}
};

extern "C" __declspec(dllimport) int __stdcall FreeLibrary(void*);
extern "C" __declspec(dllimport) int __stdcall UnhookWindowsHookEx(void*);
void __cdecl fn_00415b7e(void*);

class CToolTipCtrl
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void DestroyToolTip();
};

class CObject
{
public:
    virtual void* GetRuntimeClass();
    virtual ~CObject();
};

class _AFX_THREAD_STATE : public CNoTrackObject
{
public:
    virtual ~_AFX_THREAD_STATE();
    int m04[2];
    void* m_pSafetyPoolBuffer;
    int m10[7];
    void* m_hHookOldCbtFilter;
    void* m_hHookOldMsgFilter;
    int m34[38];
    CObject* m_pToolTip;
};

_AFX_THREAD_STATE::~_AFX_THREAD_STATE()
{
    if (m_pToolTip != 0)
    {
        ((CToolTipCtrl*)m_pToolTip)->DestroyToolTip();
        delete m_pToolTip;
    }
    if (m_hHookOldMsgFilter != 0)
        UnhookWindowsHookEx(m_hHookOldMsgFilter);
    if (m_hHookOldCbtFilter != 0)
        UnhookWindowsHookEx(m_hHookOldCbtFilter);
    if (m_pSafetyPoolBuffer != 0)
        fn_00415b7e(m_pSafetyPoolBuffer);
}
