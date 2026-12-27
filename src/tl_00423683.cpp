// 0x00423683 MATCH flags=/O1 size=22
// SYMBOL: ?fn_00423683@S@@QAEIII@Z
struct S
{
    char pad[0x8c];
    unsigned int f8c;
    unsigned int fn_00423683(unsigned int, unsigned int);
};

unsigned int S::fn_00423683(unsigned int, unsigned int)
{
    return f8c ? f8c + 0x20000 : 0;
}
