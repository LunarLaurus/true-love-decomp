// 0x0042518e MATCH flags=/O1 /GX size=122
// SYMBOL: ?NegotiateBorderSpace@CFrameWnd@@QAEHIPAUtagRECT@@@Z
extern "C" __declspec(dllimport) int __stdcall SetRectEmpty(struct tagRECT*);
extern "C" __declspec(dllimport) int __stdcall EqualRect(const tagRECT*, const tagRECT*);
extern "C" __declspec(dllimport) int __stdcall CopyRect(tagRECT*, const tagRECT*);
struct tagRECT { long left, top, right, bottom; };
struct CRect : public tagRECT
{
    int IsRectNull() const { return left == 0 && right == 0 && top == 0 && bottom == 0; }
};
class CFrameWnd
{
public:
    int NegotiateBorderSpace(unsigned int, tagRECT*);
    void RepositionBars(unsigned int, unsigned int, unsigned int, unsigned int = 0, tagRECT* = 0, const tagRECT* = 0, int = 1);
    int m00[22];
    CRect m_rectBorder;
};
int CFrameWnd::NegotiateBorderSpace(unsigned int nBorderCmd, tagRECT* lpRectBorder)
{
    switch (nBorderCmd)
    {
    case 1:
        RepositionBars(0, 0xffff, 0xe900, 1, lpRectBorder);
        break;
    case 2:
        return 1;
    case 3:
        if (lpRectBorder == 0)
        {
            if (m_rectBorder.IsRectNull())
                return 0;
            SetRectEmpty(&m_rectBorder);
        }
        else
        {
            if (!EqualRect(&m_rectBorder, lpRectBorder))
                CopyRect(&m_rectBorder, lpRectBorder);
            else
                return 0;
        }
        break;
    }
    return 1;
}
