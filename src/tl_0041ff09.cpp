// 0x0041ff09 MATCH flags=/O1 /GX size=164
// SYMBOL: ?ReflectLastMsg@CWnd@@SGHPAXPAJ@Z
// 0x004277a4 MATCH flags=/O1 /GX size=8
// SYMBOL: ?ReflectLastMsg@CWnd@@SGHPAXPAJ@Z|cleanup:0
// 0x004277ac MATCH flags=/O1 /GX size=10
// SYMBOL: ?ReflectLastMsg@CWnd@@SGHPAXPAJ@Z|cleanup:1
extern "C" __declspec(dllimport) void* __stdcall GetParent(void*);

class CMapPtrToPtr
{
public:
    void* GetValueAt(void*) const;
    int m[7];
};

class CHandleMap
{
public:
    void* LookupPermanent(void* h) { return m_permanentMap.GetValueAt(h); }
    virtual ~CHandleMap();
    CMapPtrToPtr m_permanentMap;
};

CHandleMap* __stdcall fn_0041e4b9(int);

struct Container
{
    int m00[8];
    CMapPtrToPtr m_siteMap;
};

class CWnd
{
public:
    CWnd(void*);
    virtual ~CWnd();
    static int __stdcall ReflectLastMsg(void*, long*);
    int SendChildNotifyLastMsg(long*);
    int m04[6];
    void* m_hWnd;
    int m20[5];
    Container* m_pCtrlCont;
    void* m_pCtrlSite;
};

int __stdcall CWnd::ReflectLastMsg(void* child, long* result)
{
    CHandleMap* map = fn_0041e4b9(0);
    if (map == 0)
        return 0;
    CWnd* wnd = (CWnd*)map->LookupPermanent(child);
    if (wnd == 0)
    {
        CWnd* parent = (CWnd*)map->LookupPermanent(GetParent(child));
        if (parent != 0 && parent->m_pCtrlCont != 0)
        {
            void* site = parent->m_pCtrlCont->m_siteMap.GetValueAt(child);
            if (site != 0)
            {
                CWnd temp(child);
                temp.m_pCtrlSite = site;
                int r = temp.SendChildNotifyLastMsg(result);
                temp.m_hWnd = 0;
                return r;
            }
        }
        return 0;
    }
    return wnd->SendChildNotifyLastMsg(result);
}
