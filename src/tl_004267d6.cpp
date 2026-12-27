// 0x004267d6 MATCH flags=/O1 size=112
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_00428188;
extern int g_00432850[];
extern int g_00432898;
extern int g_004328b0;
extern int g_00432a48;
extern int g_00432a4c;
int fn_00426743(void);
extern "C" __declspec(dllimport) int __stdcall EnterCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall InitializeCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall LeaveCriticalSection(int);

void __stdcall fn_004267d6(unsigned int p1)
{
    S1 *v0;

    if (g_00432a4c == 0) {
        fn_00426743();
    }
    if (g_00432a48 != 0) {
        return;
    }
    v0 = (S1 *)(p1 * 4 + (int)&g_00432850);
    if (g_00432850[p1] == 0) {
        EnterCriticalSection((int)&g_00432898);
        if (v0->f0 == 0) {
            InitializeCriticalSection(p1 * 3 * 8 + (int)&g_004328b0);
            v0->f0++;
        }
        LeaveCriticalSection((int)&g_00432898);
    }
    EnterCriticalSection(p1 * 3 * 8 + (int)&g_004328b0);
}
