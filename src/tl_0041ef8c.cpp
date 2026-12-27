// 0x0041ef8c MATCH flags=/O1 size=99
// SYMBOL: ?fn_0041ef8c@@YGPAUCMenu@@PAU1@I@Z
extern "C" __declspec(dllimport) int __stdcall GetMenuItemCount(void*);
extern "C" __declspec(dllimport) void* __stdcall GetSubMenu(void*, int);
extern "C" __declspec(dllimport) unsigned int __stdcall GetMenuItemID(void*, int);
struct CMenu
{
    int vtable;
    void* m_hMenu;
    static CMenu* __stdcall fn_0042162a(void*);
    static CMenu* __stdcall fn_0042163f(void*);
};

CMenu* __stdcall fn_0041ef8c(CMenu* menu, unsigned int id)
{
    int n = GetMenuItemCount(menu->m_hMenu);
    for (int i = 0; i < n; i++)
    {
        CMenu* sub = CMenu::fn_0042162a(GetSubMenu(menu->m_hMenu, i));
        if (sub)
        {
            CMenu* r = fn_0041ef8c(sub, id);
            if (r)
                return r;
        }
        else if (GetMenuItemID(menu->m_hMenu, i) == id)
            return CMenu::fn_0042163f(menu->m_hMenu);
    }
    return 0;
}
