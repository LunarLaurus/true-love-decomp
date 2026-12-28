// 0x0041ef61 MATCH flags=/O1 size=43
// SYMBOL: ?OnCharToItem@CWnd@@IAEHIPAVCListBox@@I@Z
// MFC code; OnVKeyToItem has the same bytes, so which of the two this is is a guess.
class CListBox;

class CWnd {
public:
    int SendChildNotifyLastMsg(long *pResult);
    long Default();
protected:
    int OnCharToItem(unsigned int nChar, CListBox *pListBox, unsigned int nIndex);
};

class CListBox : public CWnd {};

int CWnd::OnCharToItem(unsigned int nChar, CListBox *pListBox, unsigned int nIndex)
{
    long lResult;
    if (pListBox != 0 && pListBox->SendChildNotifyLastMsg(&lResult))
        return lResult;
    return Default();
}
