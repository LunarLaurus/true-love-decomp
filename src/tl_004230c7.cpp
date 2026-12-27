// 0x004230c7 MATCH flags=/O1 size=117
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[31]; int f7c; int unk80; int unk84; int unk88; int unk8c; int f90; int fn_004230c7(int, int, int); int fn_0042668d(int); };
struct S2 { int f0; int unk4; int unk8; int unkc; int unk10; };
extern int g_00429d40;
extern "C" __declspec(dllimport) int __stdcall RegCloseKey(int);
extern "C" __declspec(dllimport) int __stdcall RegSetValueExA(int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall WritePrivateProfileStringA(int, int, S2 *, int);
extern "C" __declspec(dllimport) int wsprintfA(S2 *, int, int);

int S1::fn_004230c7(int p1, int p2, int p3)
{
    char sz[16];
    int v0, v1;
    if (this->f7c) {
        v0 = this->fn_0042668d(p1);
        if (!v0)
            return 0;
        v1 = RegSetValueExA(v0, p2, 0, 4, (int)&p3, 4);
        RegCloseKey(v0);
        return !v1;
    }
    wsprintfA((S2 *)sz, (int)&g_00429d40, p3);
    return WritePrivateProfileStringA(p1, p2, (S2 *)sz, this->f90);
}
