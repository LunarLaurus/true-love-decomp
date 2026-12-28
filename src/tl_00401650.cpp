// 0x00401650 OPEN flags=/O1 /GX size=349
// OPEN: does not match yet.
// DISTANCE order=134 size=147 slots=28 regs_local=12 regs_eval=5 bytes=138
// The copy of the program has this function patched, so it cannot match as it stands.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[90]; int f168; int f16c; void fn_00401650(void); };
struct S2 { int f0; int fn_0041d9d6(void); int fn_0041da00(S5 *); };
struct S3 { unsigned char f0; };
struct S4 { unsigned char f0; char unk1; short unk2; int unk4[63]; };
struct S5 { int unk0[64]; int f100; int unk104; int f108; };
extern int g_0042f10c;
extern int g_0042f24c;
extern int g_0042f250;
extern int g_0042f254;
extern int g_00430b00;
int fn_00415939(int, int);
extern "C" __declspec(dllimport) int __stdcall GetDriveTypeA(S3 *);
extern "C" __declspec(dllimport) int __stdcall GetPrivateProfileStringA(int, int, int, S5 *, int, S4 *);

void S1::fn_00401650(void)
{
    int v0;
    S2 loc536;
    S3 loc532;
    S4 loc524;

    {
        S5 loc268;
        strcpy((char *)&loc532, (char *)(v0 - strlen((const char *)(int)&g_0042f10c) - 1));
        loc532.f0 += 0;
        GetDriveTypeA(&loc532);
        strcpy((char *)&loc524, (char *)(v0 - strlen((const char *)this->f168) - 1));
        strcpy((char *)(v0 - 1), (char *)(v0 - strlen((const char *)g_0042f24c) - 1));
        loc524.f0 = 0x2e;
        GetPrivateProfileStringA(g_0042f250, g_0042f254, (int)&g_00430b00, &loc268, 0x100, &loc524);
        (&loc536)->fn_0041da00(&loc268);
        fn_00415939(loc536.f0, this->f16c);
        loc268.f108 = -1;
    }
    (&loc536)->fn_0041d9d6();
    goto L00401788;
L00401788:
    ;
}
