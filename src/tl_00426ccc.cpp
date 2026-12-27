// 0x00426ccc MATCH flags=/O1 size=86
typedef struct S1 S1;
struct S1 { char f0; };
S1 *fn_004164af(S1 *);
extern "C" __declspec(dllimport) int __stdcall lstrcpynA(int, S1 *, int);
extern "C" __declspec(dllimport) int __stdcall lstrlenA(S1 *);

int __stdcall fn_00426ccc(S1 *p1, int p2, int p3)
{
    S1 *v1 = p1;
    for (S1 *v0 = p1; v0->f0; v0 = fn_004164af(v0)) {
        if (v0->f0 == 0x5c || v0->f0 == 0x2f || v0->f0 == 0x3a)
            v1 = fn_004164af(v0);
    }
    if (p2 == 0)
        return lstrlenA(v1) + 1;
    lstrcpynA(p2, v1, p3);
    return 0;
}
