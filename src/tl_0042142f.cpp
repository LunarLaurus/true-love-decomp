// 0x0042142f MATCH flags=/O1 /GX size=101
// SYMBOL: ??0CHandleMap@@QAE@PAXHH@Z
// 0x00427a70 MATCH flags=/O1 /GX size=11
// SYMBOL: ??0CHandleMap@@QAE@PAXHH@Z|cleanup:0
// 0x00427a7b MATCH flags=/O1 /GX size=11
// SYMBOL: ??0CHandleMap@@QAE@PAXHH@Z|cleanup:1
// 0x00427a86 MATCH flags=/O1 /GX size=10
// SYMBOL: ??0CHandleMap@@QAE@PAXHH@Z|cleanup:2
class CMapPtrToPtr
{
public:
    CMapPtrToPtr(int);
    virtual ~CMapPtrToPtr();
    void InitHashTable(unsigned int, int);
    int m[6];
};

class CHandleMap
{
public:
    CHandleMap(void*, int, int);
    virtual ~CHandleMap();
    CMapPtrToPtr m_permanentMap;
    CMapPtrToPtr m_temporaryMap;
    void* m_pClass;
    int m_nOffset;
    int m_nHandles;
};

CHandleMap::CHandleMap(void* cls, int offset, int handles) : m_permanentMap(10), m_temporaryMap(4)
{
    m_temporaryMap.InitHashTable(7, 0);
    m_pClass = cls;
    m_nOffset = offset;
    m_nHandles = handles;
}
