// 0x0040eed0 MATCH flags=/O2 size=16
struct S
{
    short data[64];
    void fn_0040eed0(int i, short v);
};

void S::fn_0040eed0(int i, short v)
{
    data[i] += v;
}
