// 0x00424aea MATCH flags=/O1 size=53
// SYMBOL: ?fn_00424aea@S@@QAEXPAUCCmdUI@@@Z
extern "C" __declspec(dllimport) int __stdcall GetDlgCtrlID(void*);
struct W
{
    int pad[7];
    void* m_hWnd;
    unsigned long fn_0041de74() const;
};
struct Node { Node* next; Node* prev; W* data; };
struct CCmdUI
{
    virtual void v0();
    virtual void v1(int);
    unsigned int m_nID;
    int pad8[5];
    int f1c;
};
struct S
{
    W* fn_00424ab6(unsigned int);
    void fn_00424aea(CCmdUI*);
};

void S::fn_00424aea(CCmdUI* u)
{
    W* w = fn_00424ab6(u->m_nID);
    if (w)
        u->v1((w->fn_0041de74() & 0x10000000) != 0);
    else
        u->f1c = 1;
}
