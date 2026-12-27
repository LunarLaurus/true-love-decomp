// 0x00422e65 MATCH flags=/O1 /Oi size=37
// SYMBOL: ?fn_00422e65@CMemFile@@QAEPAXPAEPBEI@Z
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
struct CMemFile
{
    void* fn_00422e65(unsigned char*, const unsigned char*, unsigned int);
};

void* CMemFile::fn_00422e65(unsigned char* d, const unsigned char* s, unsigned int n)
{
    return memcpy(d, s, n);
}
