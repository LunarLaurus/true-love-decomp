// 0x0041c8c2 MATCH flags=/O1 size=77
struct Plex { Plex *next; static Plex *__stdcall fn_0041c7b0(Plex *&head, unsigned int max, unsigned int size); };
struct Assoc { Assoc *next; void *key; void *value; };
struct Map {
    void *vt; Assoc **table; unsigned int size; int count; Assoc *freeAssoc; Plex *blocks; int blockSize;
    Assoc *fn_0041c8c2();
    Assoc *fn_0041c928(void *key, unsigned int &hash) const;
    void fn_0041c829(unsigned int size, int alloc);
    void *&fn_0041c98d(void *key);
    void fn_0041ca1f(void *&position, void *&key, void *&value) const;
};
Assoc *Map::fn_0041c8c2()
{
    if (freeAssoc == 0) {
        Plex *block = Plex::fn_0041c7b0(blocks, blockSize, sizeof(Assoc));
        Assoc *a = (Assoc *)(block + 1);
        a += blockSize - 1;
        for (int i = blockSize - 1; i >= 0; i--, a--) {
            a->next = freeAssoc;
            freeAssoc = a;
        }
    }
    Assoc *a = freeAssoc;
    freeAssoc = freeAssoc->next;
    count++;
    a->key = 0;
    a->value = 0;
    return a;
}
