// 0x00426d28 MATCH flags=/O1 /GX size=45
// SYMBOL: ??1_AFX_WIN_STATE@@UAE@XZ
// 0x004275a0 MATCH flags=/O1 /GX size=8
// SYMBOL: ??1_AFX_WIN_STATE@@UAE@XZ|cleanup:0
// 0x004275a8 MATCH flags=/O1 /GX size=10
// SYMBOL: ??1_AFX_WIN_STATE@@UAE@XZ|cleanup:1
class __declspec(novtable) CNoTrackObject
{
public:
    virtual ~CNoTrackObject() {}
};

void __stdcall fn_004227f2(void*);

class _AFX_WIN_STATE : public CNoTrackObject
{
public:
    virtual ~_AFX_WIN_STATE();
    int m04;
};

_AFX_WIN_STATE::~_AFX_WIN_STATE()
{
    fn_004227f2(&m04);
}
