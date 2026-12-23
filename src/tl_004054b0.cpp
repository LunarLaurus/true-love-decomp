// 0x004054b0 MATCH flags=/O2 size=24
struct S
{
    char* data;
    bool fn_004054b0(int i, char m);
};

bool S::fn_004054b0(int i, char m)
{
    return (data[i] & m) != 0;
}
