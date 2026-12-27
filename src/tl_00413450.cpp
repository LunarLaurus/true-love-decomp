// 0x00413450 MATCH flags=/O2 size=53
struct Pal { char pad0[0xc1c]; unsigned long rows[4][256]; void Copy(unsigned long *d, const unsigned long *s) { for (int i = 0; i < 256; i++) d[i] = s[i]; } void fn_00413450(int a, int b); };
void Pal::fn_00413450(int a, int b)
{
    unsigned long *s = rows[a];
    unsigned long *d = rows[b];
    for (int i = 0; i < 256; i++)
        d[i] = s[i];
}
