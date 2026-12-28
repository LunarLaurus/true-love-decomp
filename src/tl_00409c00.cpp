// 0x00409c00 OPEN flags=/O2 size=305
// OPEN: hand rewrite of the loader and its decode loop; the original keeps other registers in the loop.
// DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=9
// Also tried: a shift-and-mask spelling of the last offset gives order=17 size=1 bytes=178, much nearer in shape.
// Names and types are guesses.
inline unsigned short Swap(unsigned short v) { return (unsigned short)((unsigned char)(v >> 8) | ((unsigned short)((unsigned char)v) << 8)); }
extern "C" char* strncpy(char*, const char*, unsigned int);
struct F { int fn_00405160(const char*, unsigned char*, int); };
struct S { F *f0; char pad_0004[0x1044]; int f1048; int f104c; unsigned char *f1050; unsigned char *f1054; char pad_1058[0xc]; int f1064; char pad_1068[0xc]; char f1074[9]; char f107d[9]; int fn_00409c00(const char*); };
int S::fn_00409c00(const char* name)
{
    if (!f0->fn_00405160(name, f1050, 0x10000)) {
        f1048 = 1;
        return 0;
    }
    f1054 = f1050;
    if (*(unsigned short*)f1054 == 0) {
        f1054 += 4;
        unsigned short key = Swap(*(unsigned short*)f1054);
        f1054 += 2;
        unsigned char x;
        if (key == 0x89ce)
            x = *f1054++;
        unsigned char* p = f1054;
        unsigned char* d = f1050;
        for (int n = 0xfff9; n; n--) {
            switch (key) {
            case 0x89ce:
                *d = *p ^ x;
                d++;
                p++;
                break;
            case 0x97d1:
                *d = ~*p;
                d++;
                p++;
                break;
            default:
                *d = (*p << 6) | (*p >> 2);
                p++;
                d++;
                break;
            }
        }
    }
    unsigned short len = *(unsigned short*)f1050;
    f1054 = f1050 + (unsigned char)(len >> 8) + ((unsigned char)len << 8);
    if (f1064)
        strncpy(f107d, name, 9);
    else
        strncpy(f1074, name, 9);
    return 1;
}
