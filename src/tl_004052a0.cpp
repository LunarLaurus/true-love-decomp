// 0x004052a0 MATCH flags=/O1 size=16
struct S
{
    char* data;
    void fn_004052a0(int i, char v);
};

void S::fn_004052a0(int i, char v)
{
    data[i] = v;
}
