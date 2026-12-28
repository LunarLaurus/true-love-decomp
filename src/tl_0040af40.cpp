// 0x0040af40 OPEN flags=/O2 size=171
// OPEN: the original keeps the flag byte only in memory and reads the two words in other registers.
// DISTANCE order=11 size=5 slots=0 regs_local=9 regs_eval=18 bytes=117
// Reads a name, a flag byte and two big-endian words. Names are guesses.
inline unsigned short Read(const unsigned char* p) { unsigned short w; ((unsigned char*)&w)[1] = p[0]; ((unsigned char*)&w)[0] = p[1]; return w; }
inline void Byte(const unsigned char*& p, unsigned char& v) { v = *p++; }
struct View { void fn_00413260(char* name, int x, int y, int on, unsigned char flags); };
struct App { char pad[0xd0]; View* fd0; };
extern App* g_00430af4;
struct S2 { char pad[0x1044]; int f1044; char pad2[0xc]; const unsigned char* f1054; void fn_00409d40(char* name); int fn_0040af40(); };
int S2::fn_0040af40()
{
    char name[9];
    fn_00409d40(name);
    unsigned char flags;
    Byte(f1054, flags);
    unsigned short a, b;
    if (flags & 2) {
        a = Read(f1054);
        f1054 += 2;
        b = Read(f1054);
        f1054 += 2;
    } else {
        a = 0;
        b = 0;
    }
    g_00430af4->fd0->fn_00413260(name, a, b, flags & 1, flags);
    f1044 = -1;
    return 1;
}
