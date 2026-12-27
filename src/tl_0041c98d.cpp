// 0x0041c98d MATCH flags=/O1 /GX- size=80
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
void *&Map::fn_0041c98d(void *key)
{
    unsigned int hash;
    Assoc *a;
    if ((a = fn_0041c928(key, hash)) == 0) {
        if (table == 0)
            fn_0041c829(size, 1);
        a = fn_0041c8c2();
        a->key = key;
        a->next = table[hash];
        table[hash] = a;
    }
    return a->value;
}
