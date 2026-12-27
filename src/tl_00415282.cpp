// 0x00415282 MATCH flags=/O1 /GX size=72
// SYMBOL: ??1CHandleMap@@UAE@XZ
// 0x00427a9c MATCH flags=/O1 /GX size=11
// SYMBOL: ??1CHandleMap@@UAE@XZ|cleanup:0
// 0x00427aa7 MATCH flags=/O1 /GX size=11
// SYMBOL: ??1CHandleMap@@UAE@XZ|cleanup:1
class CMapPtrToPtr
{
public:
    CMapPtrToPtr(int);
    virtual ~CMapPtrToPtr();
    int m[6];
};

class CHandleMap
{
public:
    virtual ~CHandleMap();
    void DeleteTemp();
    CMapPtrToPtr m_permanentMap;
    CMapPtrToPtr m_temporaryMap;
};

CHandleMap::~CHandleMap()
{
    DeleteTemp();
}
