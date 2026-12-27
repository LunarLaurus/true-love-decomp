// 0x0041c6f2 MATCH flags=/O1 size=88
struct Plex { Plex *next; static Plex *__stdcall fn_0041c7b0(Plex *&head, unsigned int max, unsigned int size); };
struct Node { Node *next, *prev; void *data; };
struct List { void *vt; Node *head, *tail; int count; Node *freeNode; Plex *blocks; int blockSize; Node *fn_0041c6f2(Node *prev, Node *next); };
Node *List::fn_0041c6f2(Node *prev, Node *next)
{
    if (freeNode == 0) {
        Plex *block = Plex::fn_0041c7b0(blocks, blockSize, sizeof(Node));
        Node *node = (Node *)(block + 1);
        node += blockSize - 1;
        for (int i = blockSize - 1; i >= 0; i--, node--) {
            node->next = freeNode;
            freeNode = node;
        }
    }
    Node *node = freeNode;
    freeNode = freeNode->next;
    node->prev = prev;
    node->next = next;
    count++;
    node->data = 0;
    return node;
}
