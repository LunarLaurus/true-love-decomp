// 0x00420d09 MATCH flags=/O1 size=47
extern "C"
{
    __declspec(dllimport) unsigned int __stdcall SetFilePointer(void* file, int distance, int* high, unsigned int how);
    __declspec(dllimport) unsigned int __stdcall GetLastError();
}
extern void __stdcall fn_004218aa(unsigned int error, int p);

struct S
{
    int f00;
    void* file;
    unsigned int fn_00420d09(int distance, unsigned int how);
};

unsigned int S::fn_00420d09(int distance, unsigned int how)
{
    unsigned int pos = SetFilePointer(file, distance, 0, how);
    if (pos == 0xffffffff)
        fn_004218aa(GetLastError(), 0);
    return pos;
}
