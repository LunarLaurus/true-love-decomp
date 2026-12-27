// 0x0041da00 MATCH flags=/O1 size=82
typedef struct S1 S1;
struct S1 { int f0; int fn_0041d843(int); S1 *fn_0041da00(int); int fn_0042107f(int); };
extern int g_0042f828;
int fn_00416070(int, int, int);
extern "C" __declspec(dllimport) int __stdcall lstrlenA(int);

S1 *S1::fn_0041da00(int p1)
{
    int v0;

    this->f0 = g_0042f828;
    if (p1) {
        if ((short)((unsigned int)p1 >> 0x10) == 0) {
            this->fn_0042107f((unsigned short)p1);
            return this;
        }
        if (v0 = lstrlenA(p1)) {
            this->fn_0041d843(v0);
            fn_00416070(this->f0, p1, v0);
        }
    }
    return this;
}
