// 0x00426788 MATCH flags=/O1 size=78
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_0042819c;
extern int g_00432850[];
extern int g_00432898;
struct CS { char b[0x18]; };
extern CS g_004328b0[];
extern int g_00432a48;
extern int g_00432a4c;
extern "C" __declspec(dllimport) int __stdcall DeleteCriticalSection(int);

void fn_00426788(void)
{
    if (g_00432a4c != 0) {
        --g_00432a4c;
        if (g_00432a48 == 0) {
            DeleteCriticalSection((int)&g_00432898);
            for (int i = 0; i < 17; i++) {
                if (g_00432850[i]) {
                    DeleteCriticalSection((int)&g_004328b0[i]);
                    --g_00432850[i];
                }
            }
        }
    }
}
