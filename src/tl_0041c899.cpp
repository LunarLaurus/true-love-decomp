// 0x0041c899 MATCH flags=/O1 /GX size=41
// SYMBOL: ??1CMapPtrToPtr@@UAE@XZ
// 0x00427ac8 MATCH flags=/O1 /GX size=8
// SYMBOL: ??1CMapPtrToPtr@@UAE@XZ|cleanup:0
// 0x00427ad0 MATCH flags=/O1 /GX size=10
// SYMBOL: ??1CMapPtrToPtr@@UAE@XZ|cleanup:1
class __declspec(novtable) CObject
{
public:
    virtual ~CObject() {}
};

class CMapPtrToPtr : public CObject
{
public:
    virtual ~CMapPtrToPtr();
    void RemoveAll();
    int m04[6];
};

CMapPtrToPtr::~CMapPtrToPtr()
{
    RemoveAll();
}
