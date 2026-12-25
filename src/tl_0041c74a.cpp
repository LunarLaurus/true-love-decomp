// 0x0041c74a MATCH flags=/O1 size=25
struct Node
{
    Node* next;
};

struct S
{
    int f0;
    int f4;
    int f8;
    int fc;
    Node* f10;
    void fn_0041c6a9();
    void fn_0041c74a(Node* p0);
};

void S::fn_0041c74a(Node* p0)
{
    p0->next = f10;
    f10 = p0;
    if (--fc == 0)
        fn_0041c6a9();
}
