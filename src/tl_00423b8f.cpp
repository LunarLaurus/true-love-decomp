// 0x00423b8f MATCH flags=/O1 size=120
// SYMBOL: ?CreateView@CFrameWnd@@QAEPAVCView@@PAUCCreateContext@@I@Z
class CWnd;

struct Rect
{
    Rect(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }
    long left; long top; long right; long bottom;
};

struct CCreateContext;

class CView
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual int Create(const char*, const char*, unsigned long, const Rect&, void*, unsigned int, CCreateContext*);
    unsigned long GetExStyle() const;
};

struct CRuntimeClass
{
    void* CreateObject();
};

struct CCreateContext
{
    CRuntimeClass* m_pNewViewClass;
};

extern "C" int g_00432aac;

class CFrameWnd
{
public:
    CView* CreateView(CCreateContext*, unsigned int);
    int ModifyStyleEx(unsigned long, unsigned long, unsigned int);
};

CView* CFrameWnd::CreateView(CCreateContext* context, unsigned int id)
{
    CView* view = (CView*)context->m_pNewViewClass->CreateObject();
    if (view == 0)
        return 0;
    if (!view->Create(0, 0, 0x50800000, Rect(0, 0, 0, 0), this, id, context))
        return 0;
    if (g_00432aac && (view->GetExStyle() & 0x200))
        ModifyStyleEx(0x200, 0, 0x20);
    return view;
}
