// 0x00424b1f MATCH flags=/O1 size=57
// SYMBOL: ?fn_00424b1f@S@@QAEHI@Z
extern "C" __declspec(dllimport) int __stdcall GetDlgCtrlID(void*);
struct W
{
    int pad[7];
    void* m_hWnd;
    unsigned long fn_0041de74() const;
};
struct Node { Node* next; Node* prev; W* data; };
struct S
{
    W* fn_00424ab6(unsigned int);
    void fn_004244f6(W*, int, int);
    int fn_00424b1f(unsigned int);
};

int S::fn_00424b1f(unsigned int id)
{
    W* w = fn_00424ab6(id);
    if (w)
    {
        fn_004244f6(w, (w->fn_0041de74() & 0x10000000) == 0, 0);
        return 1;
    }
    return 0;
}
