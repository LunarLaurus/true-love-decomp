// 0x004221cf MATCH flags=/O1 size=16
// SYMBOL: ?fn_004221cf@CDC@@QBEHPAUtagRECT@@@Z
extern "C" __declspec(dllimport) int __stdcall GetClipBox(void*, struct tagRECT*);
struct CDC
{
    int vtable;
    void* m_hDC;
    int fn_004221cf(tagRECT*) const;
};

int CDC::fn_004221cf(tagRECT* r) const
{
    return GetClipBox(m_hDC, r);
}
