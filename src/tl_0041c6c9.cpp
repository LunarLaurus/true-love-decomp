// 0x0041c6c9 MATCH flags=/O1 /GX size=41
// SYMBOL: ??1CPtrList@@UAE@XZ
// 0x00427adc MATCH flags=/O1 /GX size=8
// SYMBOL: ??1CPtrList@@UAE@XZ|cleanup:0
// 0x00427ae4 MATCH flags=/O1 /GX size=10
// SYMBOL: ??1CPtrList@@UAE@XZ|cleanup:1
class __declspec(novtable) CObject
{
public:
    virtual ~CObject() {}
};

class CPtrList : public CObject
{
public:
    virtual ~CPtrList();
    void RemoveAll();
    int m04[6];
};

CPtrList::~CPtrList()
{
    RemoveAll();
}
