// 0x00422e53 MATCH flags=/O1 size=18
// SYMBOL: ?fn_00422e53@CMemFile@@QAEPAEPAEI@Z
extern "C" void* __cdecl realloc(void*, unsigned int);
struct CMemFile
{
    unsigned char* fn_00422e53(unsigned char*, unsigned int);
};

unsigned char* CMemFile::fn_00422e53(unsigned char* p, unsigned int n)
{
    return (unsigned char*)realloc(p, n);
}
