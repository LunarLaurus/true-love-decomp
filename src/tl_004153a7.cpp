// 0x004153a7 OPEN flags=/O2 size=22
// GATE: size differs: the object's function "?fn_004153a7@@YGXPAUS1@; DISTANCE order=30 size=42 slots=1 regs_local=1 regs_eval=0 bytes=18
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S1 *f0; };
struct S2 { int unk0; int unk4; int unk8; S1 *fc; };
int __stdcall fn_0041643c(int, int);
extern "C" __declspec(dllimport) int __stdcall EnterCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall LeaveCriticalSection(int);

void __stdcall fn_004153a7(S1 *p1)
{
    S2 *v1;

    fn_0041643c(0, 0);
    if (p1) {
        EnterCriticalSection((int)v1 + 0x10);
        p1->f0 = v1->fc;
        v1->fc = p1;
        LeaveCriticalSection((int)v1 + 0x10);
    }
}
