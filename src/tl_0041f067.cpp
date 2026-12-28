// 0x0041f067 MATCH flags=/O1 /GX size=161
// MFC AfxRegisterClass with its catch block (0x0041f0f8), which sits behind the function's ret. Names and types are guesses.
// SYMBOL: ?fn_0041f067@@YGHPAUS2@@@Z
// The gate needs --symbols tables/eh_symbols.toml for this file.
// 0x00427760 MATCH flags=/O1 /GX size=10
// SYMBOL: ?fn_0041f067@@YGHPAUS2@@@Z|cleanup:0
class CException;
struct S2 { unsigned int style; void *proc; int clsExtra; int wndExtra; void *instance; void *icon; void *cursor; void *brush; const char *menu; const char *name; };
struct S4 { char unk0[0x14]; unsigned char isDll; char unk15[0x1f]; char unregister[4096]; };
extern "C" __declspec(dllimport) int __stdcall GetClassInfoA(void *, const char *, S2 *);
extern "C" __declspec(dllimport) unsigned short __stdcall RegisterClassA(const S2 *);
extern "C" __declspec(dllimport) char *__stdcall lstrcatA(char *, const char *);
S4 *fn_00425c01(void);
void __stdcall fn_004267d6(int);
void __stdcall fn_00426846(int);

int __stdcall fn_0041f067(S2 *p1)
{
    S2 loc;

    if (GetClassInfoA(p1->instance, p1->name, &loc))
        return 1;
    if (!RegisterClassA(p1))
        return 0;
    if (fn_00425c01()->isDll) {
        fn_004267d6(1);
        try {
            S4 *state = fn_00425c01();
            lstrcatA(state->unregister, p1->name);
            char szTemp[2];
            szTemp[0] = '\n';
            szTemp[1] = '\0';
            lstrcatA(state->unregister, szTemp);
        } catch (CException *e) {
            fn_00426846(1);
            throw;
        }
        fn_00426846(1);
    }
    return 1;
}
