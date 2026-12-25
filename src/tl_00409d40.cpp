// 0x00409d40 MATCH flags=/O2 size=70
struct S
{
    // STAND-IN: S, cursor at +0x1054, members before it unknown
    int f00[1045];
    char* cursor;
    void fn_00409d40(char* out);
};

void S::fn_00409d40(char* out)
{
    out[8] = 0;
    int i;
    for (i = 0; i < 8; ++i)
    {
        out[i] = *cursor++;
        if (out[i] == 0 || out[i] == 0xd || out[i] == 0x20)
            break;
    }
    out[i] = 0;
}
