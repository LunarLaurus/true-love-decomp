// 0x0040ee80 MATCH flags=/O1 size=16
struct S
{
    short data[64];
    void fn_0040ee80(int i, short v);
};

void S::fn_0040ee80(int i, short v)
{
    data[i] = v;
}
