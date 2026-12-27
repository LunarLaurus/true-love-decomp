// 0x0041cc93 MATCH flags=/O1 size=95
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_004264a2(int); };
struct S2 { int unk0[12]; int f30; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S4 { int unk0; int unk4; int f8; int unkc; int unk10; char f14; };
extern int g_00432abc;
extern int g_00432ac0;
S2 *fn_004259cf(void);
S4 *fn_00425c01(void);
struct GG { S3 *fn_00426537(int); };
extern int g_00432ac0;
extern "C" __declspec(dllimport) int GetCurrentThreadId(void);
extern "C" __declspec(dllimport) int __stdcall SetWindowsHookExA(int, int, int, int);
void fn_0041cfeb(void);
void fn_004257e9(void);
void fn_004257fe(void);

void fn_0041cc93(void)
{
    S2 *v2;
    S3 *v1;

    if (fn_00425c01()->f14 != 0) {
        return;
    }
    (v2 = fn_004259cf())->f30 = SetWindowsHookExA(-1, (int)fn_0041cfeb, 0, GetCurrentThreadId());
    if ((v1 = ((GG *)&g_00432ac0)->fn_00426537((int)fn_004257e9))->f14) {
        ((int (__stdcall *)(int))v1->f14)(fn_00425c01()->f8);
    }
    ((S1 *)&g_00432abc)->fn_004264a2((int)fn_004257fe);
}
