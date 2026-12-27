// 0x004252e0 MATCH flags=/O1 size=80
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int fn_0041df4f(int); void fn_004252e0(int); int fn_00425330(int); };
extern "C" __declspec(dllimport) int __stdcall IsIconic(int);
extern "C" __declspec(dllimport) unsigned int __stdcall IsWindowVisible(int);

void S1::fn_004252e0(int p1)
{
    if (p1 == -1) {
        if (IsWindowVisible(this->f1c) == 0) {
            p1 = 1;
            goto L0042530d;
        }
        if (IsIconic(this->f1c)) {
            p1 = 9;
L0042530d:
            ;
        }
    }
    this->fn_00425330(p1);
    if (p1 != -1) {
        this->fn_0041df4f(p1);
        this->fn_00425330(p1);
    }
}
