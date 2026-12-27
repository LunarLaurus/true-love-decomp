// 0x004047c0 OPEN flags=/O2 size=340
// SYMBOL: ?fn_004047c0@S@@QAEXPBE@Z
// OPEN: first difference: size differs: the object's function "?fn_004047c0@S@@QAEXPBE@Z" is 352 bytes, declared 340
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
// DISTANCE order=45 size=12 slots=0 regs_local=1 regs_eval=1 bytes=249
void* __cdecl operator new(unsigned int);
void __cdecl operator delete(void*);
struct tagRECT { long left, top, right, bottom; };
struct Item
{
    Item() {}
    tagRECT area;
    unsigned char type;
    unsigned char pad_11;
    unsigned short id;
    unsigned short extra;
    unsigned short pad_16;
};
inline unsigned short Read(const unsigned char* p)
{
    unsigned short w;
    ((unsigned char*)&w)[1] = p[0];
    ((unsigned char*)&w)[0] = p[1];
    return w;
}
// One map record on disk, 15 bytes. The last two are not read.
struct Record { unsigned char left[2], top[2], right[2], bottom[2], extra[2], type, id[2], spare[2]; };
struct S
{
    // STAND-IN: S, items at +0xa0, members before it unknown
    char pad_0000[0xa0];
    Item* items;
    unsigned short count;
    void fn_004047c0(const unsigned char* data);
};
void S::fn_004047c0(const unsigned char* data)
{
    if (items)
        delete items;
    items = new Item[count];
    const Record* record = (const Record*)data;
    for (unsigned short i = 0; i < count; i++, record++) {
        items[i].area.left = Read(record->left);
        items[i].area.top = Read(record->top);
        items[i].area.right = Read(record->right);
        items[i].area.bottom = Read(record->bottom);
        items[i].extra = Read(record->extra);
        items[i].type = record->type;
        items[i].id = Read(record->id);
    }
}
