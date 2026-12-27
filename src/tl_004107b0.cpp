// 0x004107b0 MATCH flags=/O2 size=88
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { char f0; unsigned char f1; unsigned char f2; };
struct S2 { int unk0[1543]; S3 *f181c; int unk1820[258]; int f1c28; int unk1c2c[257]; int f2030; int fn_004107b0(void); };
struct S3 { int unk0; int f4; };
extern "C" __declspec(dllimport) int __stdcall GetPaletteEntries(int, int, int, int);
extern "C" __declspec(dllimport) int timeGetTime(void);

int S2::fn_004107b0(void)
{
    int v3;
    int v1;
    S1 *v0 = (S1 *)((int)this + 0x1c31);

    for (v1 = 0xfe; v1 != 0; v1--, v0 = (S1 *)((int)v0 + 4)) {
        v0->f1 = 0;
        v0->f0 = 0;
        *(char *)((char *)v0 - 1) = 0;
        v0->f2 = 1;
    }
    GetPaletteEntries(this->f181c->f4, 1, 0xfe, (int)this + 0x2034);
    this->f1c28 = v3 = timeGetTime();
    this->f2030 = 0x215;
    return v3;
}
