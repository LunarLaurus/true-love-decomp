// 0x0041c90f MATCH flags=/O1 size=25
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
    void fn_0041c86e();
    void fn_0041c90f(Node* p0);
};

void S::fn_0041c90f(Node* p0)
{
    p0->next = f10;
    f10 = p0;
    if (--fc == 0)
        fn_0041c86e();
}
