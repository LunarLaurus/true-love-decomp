// 0x0041caf0 MATCH flags=/O1 size=119
// SYMBOL: ?fn_0041caf0@V@@QAEHPAUW@@PAUtagMSG@@@Z
// A member: it hands its own this, untouched in ecx, to the next call. Probably the CWinApp override of
// ProcessWndProcException (a guess from the ids it uses). V is a made-up class name.
struct tagMSG { void* hwnd; unsigned int message; unsigned int wParam; long lParam; };
struct CRuntimeClass;
extern "C" const CRuntimeClass g_00429d98;
extern "C" const CRuntimeClass g_004294c8;
struct W
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(unsigned int, int);
    int fn_004211a2(const CRuntimeClass*) const;
};

struct V { int fn_0041cfc6(W*, tagMSG*); int fn_0041caf0(W* wnd, tagMSG* m); };
int V::fn_0041caf0(W* wnd, tagMSG* m)
{
    switch (m->message)
    {
    case 1:
    case 0xf:
        return fn_0041cfc6(wnd, m);
    default:
    {
        int result = 0;
        int id = 0xf108;
        if (m->message == 0x111)
        {
            if (!m->lParam)
                id++;
            result = 1;
        }
        if (wnd->fn_004211a2(&g_00429d98))
            wnd->v4(0x1030, id);
        else if (!wnd->fn_004211a2(&g_004294c8))
            wnd->v4(0x10, id);
        return result;
    }
    }
}
