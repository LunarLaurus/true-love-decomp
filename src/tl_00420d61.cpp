// 0x00420d61 MATCH flags=/O1 size=33
// SYMBOL: ?fn_00420d61@CFile@@QAEXXZ
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();
void __stdcall fn_004218aa(unsigned long, const char*);
extern "C" __declspec(dllimport) int __stdcall FlushFileBuffers(void*);
struct CFile
{
    int vtable;
    void* m_hFile;
    void fn_00420d61();
};

void CFile::fn_00420d61()
{
    if (m_hFile != (void*)-1 && !FlushFileBuffers(m_hFile))
        fn_004218aa(GetLastError(), 0);
}
