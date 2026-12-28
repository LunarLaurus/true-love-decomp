// 0x0041532e MATCH flags=/O1 /GX size=143
// SYMBOL: ?Alloc@CFixedAlloc@@QAEPAXXZ
// The gate needs --symbols tables/eh_symbols.toml for this file.
// The fixed-block allocator of the Microsoft class library, as tables/mfc_functions.csv names it. The catch block sits behind
// the ret and
// was listed as a function of its own at 0x004153a7. Member names are guesses.
// 0x00427abc MATCH flags=/O1 /GX size=10
// SYMBOL: ?Alloc@CFixedAlloc@@QAEPAXXZ|cleanup:0
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
class CException;
struct CPlex
{
    CPlex* pNext;
    void* data() { return this + 1; }
    static CPlex* __stdcall Create(CPlex*& head, unsigned int nMax, unsigned int cbElement);
};
struct CFixedAlloc
{
    struct CNode { CNode* pNext; };
    unsigned int m_nAllocSize;
    unsigned int m_nBlockSize;
    CPlex* m_pBlocks;
    CNode* m_pNodeFree;
    char m_protect[24];
    void* Alloc();
};

void* CFixedAlloc::Alloc()
{
    EnterCriticalSection(&m_protect);
    if (m_pNodeFree == 0)
    {
        CPlex* pNewBlock;
        try
        {
            pNewBlock = CPlex::Create(m_pBlocks, m_nBlockSize, m_nAllocSize);
        }
        catch (CException* e)
        {
            LeaveCriticalSection(&m_protect);
            throw;
        }
        CNode* pNode = (CNode*)pNewBlock->data();
        (unsigned char*&)pNode += (m_nAllocSize * m_nBlockSize) - m_nAllocSize;
        for (int i = m_nBlockSize - 1; i >= 0; i--, (unsigned char*&)pNode -= m_nAllocSize)
        {
            pNode->pNext = m_pNodeFree;
            m_pNodeFree = pNode;
        }
    }
    void* pNode = m_pNodeFree;
    m_pNodeFree = m_pNodeFree->pNext;
    LeaveCriticalSection(&m_protect);
    return pNode;
}
