// 0x0041c95a MATCH flags=/O1 size=51
struct Assoc
{
    Assoc* next;
    void* key;
    void* value;
};

struct S
{
    int f00;
    Assoc** table;
    unsigned int size;
    void* fn_0041c95a(void* key);
};

void* S::fn_0041c95a(void* key)
{
    if (!table)
        return 0;
    for (Assoc* assoc = table[((unsigned int)key >> 4) % size]; assoc; assoc = assoc->next)
    {
        if (assoc->key == key)
            return assoc->value;
    }
    return 0;
}
