// 0x0041caf0 OPEN flags=/O1 size=119
// GATE: DIFFERENT, same size, 30 bytes differ
// OPEN: the switch temporary takes another register, so the two pushes are ordered differently
// SYMBOL: ?fn_0041caf0@@YGHPAUW@@PAUtagMSG@@@Z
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
int __stdcall fn_0041cfc6(W*, tagMSG*);

int __stdcall fn_0041caf0(W* wnd, tagMSG* m)
{
    switch (m->message)
    {
    case 1:
    case 0x10:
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
