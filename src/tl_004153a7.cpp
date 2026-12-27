// 0x004153a7 OPEN flags=/O2 size=22
// GATE: size differs: the object's function "?fn_004153a7@@YGXPAUS1@@@Z" is 80 bytes, declared 22 (if the 58 extra bytes are the file's own static init and exit code, declare behind=58 on the header line); DISTANCE order=35 size=58 slots=1 regs_local=0 regs_eval=2 bytes=17
// OPEN: the closest spelling Reddington `search` found, at distance 63.8 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S1 *f0; };
struct S2 { int unk0; int unk4; int unk8; S1 *fc; };
int __stdcall fn_0041643c(int, int);
extern "C" __declspec(dllimport) int __stdcall EnterCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall LeaveCriticalSection(int);

void __stdcall fn_004153a7(S1 *p1)
{
    int v0;
    S2 *v1;
    int v2;

    LeaveCriticalSection(*(int *)((char *)v0 - 20) + 0x10);
    fn_0041643c(0, 0);
    if (p1) {
        v2 = (int)v1 + 0x10;
        EnterCriticalSection(v2);
        p1->f0 = v1->fc;
        v1->fc = p1;
        LeaveCriticalSection(v2);
    }
}
