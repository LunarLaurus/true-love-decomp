// 0x0041ddda MATCH flags=/O1 size=53
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(unsigned int codePage, unsigned long flags,
    const char* source, int sourceCount, unsigned short* target, int targetCount);

int fn_0041ddda(unsigned short* target, const char* source, int count)
{
    if (count == 0 && target)
        return 0;
    int length = MultiByteToWideChar(0, 0, source, -1, target, count);
    if (length > 0)
        target[length - 1] = 0;
    return length;
}
