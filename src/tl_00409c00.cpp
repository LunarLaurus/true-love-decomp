// 0x00409c00 OPEN flags=/O2 size=305
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
// DISTANCE order=12 size=9 slots=0 regs_local=0 regs_eval=23 bytes=198
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
// the decode loop uses other registers. Names and types are guesses.
// GATE: size differs: the object's function "?fn_00409c00@S@@QAEHPBD; DISTANCE order=20 size=1 slots=0 regs_local=0 regs_eval=23 bytes=206
inline unsigned short Swap(unsigned short v) { return (v >> 8) | (v << 8); }
extern "C" char *strncpy(char*, const char*, unsigned int);
inline int Swap2(unsigned short v) { return ((v >> 8) & 0xff) + ((v & 0xff) << 8); }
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
struct F { int fn_00405160(const char*, unsigned char*, int); };
struct S { F *f0; char pad_0004[0x1044]; int f1048; int f104c; unsigned char *f1050; unsigned char *f1054; char pad_1058[0xc]; int f1064; char pad_1068[0xc]; char f1074[9]; char f107d[9]; int fn_00409c00(const char*); };
inline int Hi(unsigned short v) { int r = v >> 8; r &= 0xff; return r + ((v & 0xff) << 8); }

int S::fn_00409c00(const char *name)
{
    char v3;
    int v2;
    int v0;

    if (!f0->fn_00405160(name, f1050, 0x10000)) {
        f1048 = 1;
        return 0;
    }
    if (*(unsigned short *)(f1054 = f1050) == 0) {
        f1054 += 4;
        unsigned short key = Swap(*(unsigned short *)f1054);
        f1054 += v2;
        if (key == 0x89ce) {
            v3 = *f1054++;
        }
        Decode(f1050, f1054, key, v3);
    }
    f1054 = f1050 + (unsigned char)(v0 = Swap2(*(unsigned short *)f1050));
    if (f1064) {
        strncpy(f107d, name, 9);
    } else {
        strncpy(f1074, name, 9);
    }
    return 1;
}
