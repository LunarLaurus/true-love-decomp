// 0x00424c2f MATCH flags=/O1 /GX size=97
// SYMBOL: ?OnUpdateKeyIndicator@CFrameWnd@@QAEXPAVCCmdUI@@@Z
extern "C" __declspec(dllimport) short __stdcall GetKeyState(int);
extern "C" int g_00432aac;
class CCmdUI
{
public:
    virtual void Enable(int);
    unsigned int m_nID;
    int m08[5];
    int m_bContinueRouting;
};
class CFrameWnd
{
public:
    void OnUpdateKeyIndicator(CCmdUI*);
};
void CFrameWnd::OnUpdateKeyIndicator(CCmdUI* pCmdUI)
{
    int nMask = 1;
    int nVirtKey;
    switch (pCmdUI->m_nID)
    {
    case 0xe701:
        nVirtKey = 0x14;
        break;
    case 0xe702:
        nVirtKey = 0x90;
        break;
    case 0xe703:
        nVirtKey = 0x91;
        break;
    case 0xe706:
        nVirtKey = 0x15;
        if (g_00432aac == 0)
            nMask = 0x8000;
        break;
    default:
        pCmdUI->m_bContinueRouting = 1;
        return;
    }
    pCmdUI->Enable(GetKeyState(nVirtKey) & nMask);
}
