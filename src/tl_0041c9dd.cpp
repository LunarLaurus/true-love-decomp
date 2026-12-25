// 0x0041c9dd MATCH flags=/O1 size=66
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
    void fn_0041c90f(Assoc* assoc);
    int fn_0041c9dd(void* key);
};

int S::fn_0041c9dd(void* key)
{
    if (!table)
        return 0;
    Assoc** link = &table[((unsigned int)key >> 4) % size];
    Assoc* assoc;
    while ((assoc = *link) != 0)
    {
        if (assoc->key == key)
        {
            *link = assoc->next;
            fn_0041c90f(assoc);
            return 1;
        }
        link = &assoc->next;
    }
    return 0;
}
