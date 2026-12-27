// 0x004047c0 OPEN flags=/O2 size=340
// GATE: size differs: the object's function "?fn_004047c0@S@@QAEXPBE; DISTANCE order=50 size=4 slots=0 regs_local=0 regs_eval=1 bytes=233
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
void* __cdecl operator new(unsigned int);
void __cdecl operator delete(void*);
struct tagRECT { long left, top, right, bottom; };
struct Item { Item() {}; tagRECT area; char type; unsigned char pad_11; short id; short extra; unsigned short pad_16; };
struct S { char pad_0000[0xa0]; Item *items; unsigned short count; void fn_004047c0(const unsigned char* data); };
inline unsigned short Read(const unsigned char* p)
{
    unsigned short w;
    ((unsigned char*)&w)[0] = p[1];
    ((unsigned char*)&w)[1] = p[0];
    return w;
}

void S::fn_004047c0(const unsigned char *data)
{
    int v0;
    int v1;

    if (items) {
        delete items;
    }
    items = new Item[count];
    for (unsigned short i = 0; i < count; i++) {
        items[i].area.left = Read(data);
        items[i].area.top = Read(data);
        data += 2;
        data += 2;
        data += 2;
        (*(items + i)).area.right = Read(data);
        v1 = Read(data);
        v0 = Read(data);
        items[i].type = *data++;
        (*(items + i)).area.bottom = v1;
        (*(i + items)).extra = v0;
        data += 2;
        (*(i + items)).id = Read(data += 2);
    }
}
