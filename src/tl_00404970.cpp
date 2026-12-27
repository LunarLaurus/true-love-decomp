// 0x00404970 MATCH flags=/O2 size=276
struct tagPOINT { long x, y; };
struct tagRECT { long left, top, right, bottom; };
extern "C" __declspec(dllimport) int __stdcall PtInRect(const tagRECT*, long, long);
struct Set { int fn_00405470(int id); };
struct Flags { bool fn_004052e0(int id); };
struct Marks { short fn_0040eee0(int id); };
struct State { int f0; Set* f4; Set* f8; Flags* fc; Marks* f10; };
struct App { char pad_0000[0xd4]; State* fd4; };
extern App* g_00430af4;
struct Item { tagRECT area; unsigned char type; unsigned char pad_11; unsigned short id; int pad_14; int Contains(long x, long y) { return PtInRect(&area, x, y); } };
struct S
{
    char pad_0000[0xa0];
    Item* items;
    unsigned short count;
    int fn_00404970(long x, long y, int index);
};
int S::fn_00404970(long x, long y, int index)
{
    if (index >= 0 && index < count) {
        if (items[index].Contains(x, y)) {
            switch (items[index].type) {
            case 0:
                if (g_00430af4->fd4->f4->fn_00405470(items[index].id))
                    return 1;
                break;
            case 1:
                if (g_00430af4->fd4->f8->fn_00405470(items[index].id))
                    return 1;
                break;
            case 2:
                if (g_00430af4->fd4->fc->fn_004052e0(items[index].id))
                    return 1;
                break;
            case 3:
                if (g_00430af4->fd4->f10->fn_0040eee0(items[index].id))
                    return 1;
                break;
            }
        }
    }
    return 0;
}
