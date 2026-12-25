// 0x00407100 MATCH flags=/O2 size=70
extern "C"
{
    __declspec(dllimport) unsigned long __stdcall mciSendCommandA(unsigned int device, unsigned int message,
        unsigned long flags, unsigned long parameter);
    __declspec(dllimport) int __stdcall DeleteFileA(const char* path);
}

struct S
{
    int f00;
    unsigned int device;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    char path[260];
    void fn_004070c0();
    void fn_00407100();
};

void S::fn_00407100()
{
    if (f00 && device)
    {
        if (f0c)
            fn_004070c0();
        unsigned long parameter;
        mciSendCommandA(device, 0x804, 0, (unsigned long)&parameter);
        device = 0;
        DeleteFileA(path);
    }
}
