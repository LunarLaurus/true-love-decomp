// 0x00422e8a MATCH flags=/O1 size=13
// SYMBOL: ?fn_00422e8a@CMemFile@@QAEXPAE@Z
extern "C" void __cdecl free(void*);
struct CMemFile
{
    void fn_00422e8a(unsigned char*);
};

void CMemFile::fn_00422e8a(unsigned char* p)
{
    free(p);
}
