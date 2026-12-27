// 0x00409c00 OPEN flags=/O2 size=305
// OPEN: first difference: size differs: the object's function "?fn_00409c00@S@@QAEHPBD@Z" is 304 bytes, declared 305
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
// DISTANCE order=23 size=1 slots=0 regs_local=0 regs_eval=19 bytes=207
// the decode loop uses other registers. Names and types are guesses.
inline unsigned short Swap(unsigned short v) { return (v >> 8) | (v << 8); }
inline int Swap2(unsigned short v) { return ((v >> 8) & 0xff) + ((v & 0xff) << 8); }
extern "C" char* strncpy(char*, const char*, unsigned int);
inline void Decode(unsigned char* d, const unsigned char* s, unsigned short key, unsigned char x)
{
    int n = 0xfff9;
    do {
        switch (key) {
        case 0x89ce:
            *d = *s ^ x;
            break;
        case 0x97d1:
            *d = ~*s;
            break;
        default:
            *d = (*s << 6) | (*s >> 2);
        }
        d++;
        s++;
    } while (--n);
}
inline int Hi(unsigned short v) { int r = v >> 8; r &= 0xff; return r + ((v & 0xff) << 8); }
struct F { int fn_00405160(const char*, unsigned char*, int); };
struct S
{
    F* f0;
    // STAND-IN: S, layout between the named fields unknown
    char pad_0004[0x1044];
    int f1048;
    int f104c;
    unsigned char* f1050;
    unsigned char* f1054;
    // STAND-IN: S, f1064 at +0x1064, members before it unknown
    char pad_1058[0xc];
    int f1064;
    // STAND-IN: S, f1074 at +0x1074, members before it unknown
    char pad_1068[0xc];
    char f1074[9];
    char f107d[9];
    int fn_00409c00(const char*);
};

int S::fn_00409c00(const char* name)
{
    if (!f0->fn_00405160(name, f1050, 0x10000)) {
        f1048 = 1;
        return 0;
    }
    f1054 = f1050;
    if (*(unsigned short*)f1054 == 0) {
        unsigned char* d = f1054;
        f1054 += 4;
        unsigned short key = Swap(*(unsigned short*)f1054);
        f1054 += 2;
        unsigned char x;
        if (key == 0x89ce)
            x = *f1054++;
        Decode(f1050, f1054, key, x);
    }
    f1054 = f1050 + Swap2(*(unsigned short*)f1050);
    if (f1064)
        strncpy(f107d, name, 9);
    else
        strncpy(f1074, name, 9);
    return 1;
}
