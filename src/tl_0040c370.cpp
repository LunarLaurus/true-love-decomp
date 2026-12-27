// 0x0040c370 MATCH flags=/O2 size=166
struct Script { char pad0[0x18]; unsigned char names[64][64]; char pad1018[0x2c]; int wait; char pad1048[0xc]; unsigned char *cursor; unsigned char Next() { unsigned char c = *cursor; cursor++; return c; } int fn_0040c370(); };
int Script::fn_0040c370()
{
    unsigned char index = Next();
    unsigned char *out = names[index];
    while (*cursor != 0xff) {
        *out++ = *cursor++;
        *out++ = *cursor;
        int count = Next();
        for (int i = 0; i < count; i++)
            *out++ = *cursor++;
    }
    *out = *cursor++;
    wait = -1;
    return 1;
}
