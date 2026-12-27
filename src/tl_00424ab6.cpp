// 0x00424ab6 MATCH flags=/O1 size=52
// SYMBOL: ?fn_00424ab6@S@@QAEPAUW@@I@Z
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
    int pad[28];
    Node* f70;
    W* Next(Node*& pos) { Node* n = pos; pos = n->next; return n->data; }
    W* fn_00424ab6(unsigned int);
};

W* S::fn_00424ab6(unsigned int id)
{
    if (id)
    {
        Node* pos = f70;
        while (pos)
        {
            W* w = Next(pos);
            if ((unsigned short)GetDlgCtrlID(w->m_hWnd) == id)
                return w;
        }
    }
    return 0;
}
