// 0x0041c763 MATCH flags=/O1 size=41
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
    Node* fn_0041c6f2(Node* prev, Node* next);
    void fn_0041c763(void* data);
};

void S::fn_0041c763(void* data)
{
    Node* node = fn_0041c6f2(tail, 0);
    node->data = data;
    if (tail)
        tail->next = node;
    else
        head = node;
    tail = node;
}
