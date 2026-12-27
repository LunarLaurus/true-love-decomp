// 0x004150cf MATCH flags=/O1 size=16
// SYMBOL: ?fn_004150cf@CDC@@QAEHPBX@Z
extern "C" __declspec(dllimport) int __stdcall RectVisible(void*, const void*);
struct CDC
{
    int vtable;
    void* m_hDC;
    int fn_004150cf(const void*);
};

int CDC::fn_004150cf(const void* a0)
{
    return RectVisible(m_hDC, a0);
}
