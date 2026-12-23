// 0x0041c7b0 MATCH flags=/O1 size=32
struct Node
{
    Node* next;
};

struct Pool
{
    Node* head;
};

Node* fn_0041de29(int size);

Node* __stdcall fn_0041c7b0(Pool* pool, int count, int size)
{
    Node* node = fn_0041de29(count * size + 4);
    node->next = pool->head;
    pool->head = node;
    return node;
}
