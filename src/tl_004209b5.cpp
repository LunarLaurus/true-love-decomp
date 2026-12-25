// 0x004209b5 OPEN flags=/O1 size=26
// OPEN: gate says "DIFFERENT byte 8 (address 0x004209bd) differs" (the size, 26 bytes, is right). Orders tried:
// fc, f4, f8, f0 and fc, f0, f4, f8 give byte 8; f4, f8, fc, f0 gives byte 2; /O2 gives 32 bytes.
extern int g_0042933c;
extern int g_0042f828;

struct S
{
    int* f0;
    int f4;
    int f8;
    int fc;
    S* fn_004209b5();
};

S* S::fn_004209b5()
{
    fc = g_0042f828;
    f0 = &g_0042933c;
    f4 = -1;
    f8 = 0;
    return this;
}
