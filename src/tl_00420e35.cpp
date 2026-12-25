// 0x00420e35 MATCH flags=/O1 size=44
extern "C"
{
    __declspec(dllimport) int __stdcall SetEndOfFile(void* file);
    __declspec(dllimport) unsigned int __stdcall GetLastError();
}

extern void __stdcall fn_004218aa(unsigned int error, int p);

struct S
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28(int position, int how);
    void* file;
    void fn_00420e35(int position);
};

void S::fn_00420e35(int position)
{
    v28(position, 0);
    if (!SetEndOfFile(file))
        fn_004218aa(GetLastError(), 0);
}
