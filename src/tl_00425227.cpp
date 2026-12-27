// 0x00425227 MATCH flags=/O1 /GX size=22
// SYMBOL: ?OnEraseBkgnd@CFrameWnd@@QAEHPAVCDC@@@Z
class CDC;
class CFrameWnd
{
public:
    int OnEraseBkgnd(CDC*);
    long Default();
    int m00[38];
    int m_nIdle98;
};
int CFrameWnd::OnEraseBkgnd(CDC*)
{
    if (m_nIdle98 != 0)
        return 1;
    return Default();
}
