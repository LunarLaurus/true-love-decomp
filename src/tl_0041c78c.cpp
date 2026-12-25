// 0x0041c78c MATCH flags=/O1 size=36
struct Node
{
    Node* next;
    Node* prev;
    void* data;
};

struct S
{
    int f00;
    Node* head;
    Node* tail;
    void fn_0041c74a(Node* node);
    void* fn_0041c78c();
};

void* S::fn_0041c78c()
{
    Node* node = head;
    Node* next = node->next;
    void* data = node->data;
    head = next;
    if (next)
        next->prev = 0;
    else
        tail = 0;
    fn_0041c74a(node);
    return data;
}
