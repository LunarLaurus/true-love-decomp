// 0x00426449 MATCH flags=/O1 size=89
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; S2 *f14; int fn_004263b0(S2 *, int); void fn_00426449(int, int); };
struct S2 { int unk0; S2 *f4; };
extern "C" __declspec(dllimport) int __stdcall EnterCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall LeaveCriticalSection(int);
extern "C" __declspec(dllimport) S2 *__stdcall TlsGetValue(int);

void S1::fn_00426449(int p1, int p2)
{
    int v0;
    S2 *v1;
    S2 *v2;
    S2 *v4;

    EnterCriticalSection(v0 = (int)this + 0x1c);
    if (p2 == 0) {
        if (v1 = TlsGetValue(this->f0)) {
            this->fn_004263b0(v1, p1);
        }
        LeaveCriticalSection(v0);
        return;
    }
    for (v2 = this->f14; v2 != 0; v2 = v4) {
        v4 = v2->f4;
        this->fn_004263b0(v2, p1);
    }
    LeaveCriticalSection(v0);
}
