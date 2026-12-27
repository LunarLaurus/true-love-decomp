// 0x004221df MATCH flags=/O1 size=60
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int fn_0041de8e(void); int fn_004221df(S1 *); };
extern int g_00428418;
extern "C" __declspec(dllimport) int __stdcall ScreenToClient(int, S1 *);

int S2::fn_004221df(S1 *p1)
{
    int v0;

    ScreenToClient(this->f1c, p1);
    ScreenToClient(this->f1c, (S1 *)((int)p1 + 8));
    if ((v0 = this->fn_0041de8e()) & 0x400000) {
        v0 = p1->f0;
        p1->f0 = ((S1 *)((int)p1 + 8))->f0;
        ((S1 *)((int)p1 + 8))->f0 = v0;
    }
    return v0;
}
