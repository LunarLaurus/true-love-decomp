// 0x0041c7d0 MATCH flags=/O1 size=22
extern void fn_0041de52(void*);

struct Node
{
    Node* next;
    void fn_0041c7d0();
};

void Node::fn_0041c7d0()
{
    Node* p = this;
    while (p)
    {
        Node* n = p->next;
        fn_0041de52(p);
        p = n;
    }
}
