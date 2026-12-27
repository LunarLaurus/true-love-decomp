// 0x00422e46 MATCH flags=/O1 size=13
// SYMBOL: ?fn_00422e46@CMemFile@@QAEPAEI@Z
extern "C" void* __cdecl malloc(unsigned int);
struct CMemFile
{
    unsigned char* fn_00422e46(unsigned int);
};

unsigned char* CMemFile::fn_00422e46(unsigned int n)
{
    return (unsigned char*)malloc(n);
}
