// 0x00420de3 MATCH flags=/O1 size=41
// SYMBOL: ?fn_00420de3@CFile@@QAEXKK@Z
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();
void __stdcall fn_004218aa(unsigned long, const char*);
extern "C" __declspec(dllimport) int __stdcall LockFile(void*, unsigned long, unsigned long, unsigned long, unsigned long);
struct CFile
{
    int vtable;
    void* m_hFile;
    void fn_00420de3(unsigned long, unsigned long);
};

void CFile::fn_00420de3(unsigned long pos, unsigned long count)
{
    if (!LockFile(m_hFile, pos, 0, count, 0))
        fn_004218aa(GetLastError(), 0);
}
