// 0x00420d38 MATCH flags=/O1 size=41
// SYMBOL: ?fn_00420d38@CFile@@QAEKXZ
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();
void __stdcall fn_004218aa(unsigned long, const char*);
extern "C" __declspec(dllimport) unsigned long __stdcall SetFilePointer(void*, long, long*, unsigned long);
struct CFile
{
    int vtable;
    void* m_hFile;
    unsigned long fn_00420d38();
};

unsigned long CFile::fn_00420d38()
{
    unsigned long pos = SetFilePointer(m_hFile, 0, 0, 1);
    if (pos == 0xffffffff)
        fn_004218aa(GetLastError(), 0);
    return pos;
}
