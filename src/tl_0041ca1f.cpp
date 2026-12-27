// 0x0041ca1f MATCH flags=/O1 size=114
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
void Map::fn_0041ca1f(void *&position, void *&key, void *&value) const
{
    Assoc *ret = (Assoc *)position;
    if (ret == (Assoc *)-1) {
        for (unsigned int b = 0; b < size; b++)
            if ((ret = table[b]) != 0)
                break;
    }
    Assoc *next;
    if ((next = ret->next) == 0) {
        for (unsigned int b = (((unsigned long)ret->key >> 4) % size) + 1; b < size; b++)
            if ((next = table[b]) != 0)
                break;
    }
    position = next;
    key = ret->key;
    value = ret->value;
}
