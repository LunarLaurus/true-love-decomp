// 0x0041c928 MATCH flags=/O1 size=50
struct Assoc
{
    Assoc* next;
    void* key;
};

struct S
{
    int f00;
    Assoc** table;
    unsigned int size;
    Assoc* fn_0041c928(void* key, unsigned int* hash);
};

Assoc* S::fn_0041c928(void* key, unsigned int* hash)
{
    *hash = ((unsigned int)key >> 4) % size;
    if (!table)
        return 0;
    for (Assoc* assoc = table[*hash]; assoc; assoc = assoc->next)
    {
        if (assoc->key == key)
            return assoc;
    }
    return 0;
}
