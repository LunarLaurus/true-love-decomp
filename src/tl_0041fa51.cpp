// 0x0041fa51 MATCH flags=/O1 size=69
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S1 *f1c; };
struct S2 { S1 *fn_00414f60(void); };
S2 *__stdcall fn_0041e552(int);
extern "C" __declspec(dllimport) S1 *__stdcall GetParent(int);
extern "C" __declspec(dllimport) S1 *__stdcall GetWindow(int, int);
extern "C" __declspec(dllimport) int __stdcall GetWindowLongA(int, int);

S1 *__stdcall fn_0041fa51(int p1)
{
    S1 *v1;
    S2 *v0 = fn_0041e552(p1);

    if (v0) {
        if (v1 = v0->fn_00414f60()) {
            v1 = v1->f1c;
        }
        return v1;
    }
    return GetWindowLongA(p1, -0x10) & 0x40000000 ? GetParent(p1) : GetWindow(p1, 4);
}
