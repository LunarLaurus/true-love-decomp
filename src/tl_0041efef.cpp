// 0x0041efef MATCH flags=/O1 size=120
// SYMBOL: ?fn_0041efef@S@@QAEXHPAUN@@@Z
extern "C" __declspec(dllimport) void* __stdcall GetMenu(void*);
struct T004257b5;
T004257b5* __stdcall fn_004257b5();
struct State { char pad[0x14]; char f14; char pad2[0x1b]; void* f30; char pad3[0x1c]; void* f50; void* f54; };
struct CThreadLocalObject
{
    State* fn_004264a2(T004257b5* (__stdcall*)());
};
extern "C" CThreadLocalObject g_00430be8;
struct CMenu
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(struct N*);
    void* m_hMenu;
    static CMenu* __stdcall fn_0042162a(void*);
};
struct N { int type; unsigned int id; unsigned int item; };
CMenu* __stdcall fn_0041ef8c(CMenu*, unsigned int);
struct W { int fn_0041fedc(int); };
W* __stdcall fn_0041faff(void*, unsigned int, int);
struct S
{
    int pad[7];
    void* f1c;
    void fn_0041e492();
    void fn_0041efef(int, N*);
};

void S::fn_0041efef(int, N* p)
{
    if (p->type == 1)
    {
        State* s = g_00430be8.fn_004264a2(fn_004257b5);
        CMenu* menu;
        if (s->f50 == f1c)
            menu = CMenu::fn_0042162a(s->f54);
        else
            menu = CMenu::fn_0042162a(GetMenu(f1c));
        CMenu* m = fn_0041ef8c(menu, p->item);
        if (m)
            m->v4(p);
    }
    else
    {
        unsigned int id = p->id;
        W* w = fn_0041faff(f1c, id, 1);
        if (w && w->fn_0041fedc(0))
            return;
    }
    fn_0041e492();
}
