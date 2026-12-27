// 0x004260e4 MATCH flags=/O1 size=87
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; int unk8; int unkc; int f10; S2 *f14; int fn_004260e4(void); int fn_004263b0(S2 *, int); };
struct S2 { int unk0; S2 *f4; };
extern "C" __declspec(dllimport) int __stdcall DeleteCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall GlobalFree(int);
extern "C" __declspec(dllimport) int __stdcall GlobalHandle(int);
extern "C" __declspec(dllimport) int __stdcall GlobalUnlock(int);
extern "C" __declspec(dllimport) int __stdcall TlsFree(int);

int S1::fn_004260e4(void)
{
    S2 *v1;
    S2 *v3;
    int v5;

    if (-1 != this->f0) {
        TlsFree(this->f0);
    }
    for (v1 = this->f14; v1 != 0; v1 = v3) {
        v3 = v1->f4;
        this->fn_004263b0(v1, 0);
    }
    if (this->f10) {
        GlobalUnlock(v5 = GlobalHandle(this->f10));
        GlobalFree(v5);
    }
    return DeleteCriticalSection((int)this + 0x1c);
}
