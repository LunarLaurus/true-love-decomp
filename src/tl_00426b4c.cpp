// 0x00426b4c MATCH flags=/O1 size=99
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; int f8; int fc; int unk10; char f14; };
struct S2 { int unk0[26]; int f68; int f6c; int f70; int f74; int fn_00426baf(void); };
extern int g_004280e4;
int fn_0041cc93(void);
S1 *fn_00425c01(void);
extern "C" __declspec(dllimport) unsigned int __stdcall SetErrorMode(unsigned int);

int __stdcall fn_00426b4c(int p1, int p2, int p3, int p4)
{
    S2 *v2;
    S1 *v0;

    SetErrorMode(SetErrorMode(0) | 0x8001);
    (v0 = fn_00425c01())->f8 = p1;
    v0->fc = p1;
    if (v2 = fn_00425c01()->f4) {
        v2->f6c = p2;
        v2->f70 = p3;
        v2->f68 = p1;
        v2->f74 = p4;
        v2->fn_00426baf();
    }
    if (fn_00425c01()->f14 == 0) {
        fn_0041cc93();
    }
    return 1;
}
