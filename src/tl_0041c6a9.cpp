// 0x0041c6a9 MATCH flags=/O1 /GX size=32
// SYMBOL: ?RemoveAll@CPtrList@@QAEXXZ
struct CPlex
{
    void FreeDataChain();
};

class CPtrList
{
public:
    void RemoveAll();
    void* vt;
    void* m_pNodeHead;
    void* m_pNodeTail;
    int m_nCount;
    void* m_pNodeFree;
    CPlex* m_pBlocks;
};

void CPtrList::RemoveAll()
{
    m_nCount = 0;
    m_pNodeHead = m_pNodeTail = m_pNodeFree = 0;
    m_pBlocks->FreeDataChain();
    m_pBlocks = 0;
}
