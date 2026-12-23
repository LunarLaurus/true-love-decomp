// 0x004052f0 MATCH flags=/O2 size=17
struct S
{
    char* data;
    void fn_004052f0(int i, char v);
};

void S::fn_004052f0(int i, char v)
{
    data[i] += v;
}
