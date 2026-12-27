// 0x0041e2f4 MATCH flags=/O1 size=118
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *fn_0041fa96(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int fn_0041df76(void); };
S3 *__stdcall fn_0041e52b(int);
extern "C" __declspec(dllimport) int GetForegroundWindow(void);
extern "C" __declspec(dllimport) int __stdcall GetLastActivePopup(int);
extern "C" __declspec(dllimport) int __stdcall SetForegroundWindow(int);

int __stdcall fn_0041e2f4(S1 *p1, int p2, int p3)
{
    S2 *v0;
    S3 *v1;
    int v2;

    if (p2 == -2) {
        if (p3 != 0x201) {
            if ((p3 != 0x207) && (p3 != 0x204)) {
                return 0;
            }
        }
        if (v0 = p1->fn_0041fa96()) {
            if (v1 = fn_0041e52b(GetLastActivePopup(v0->f1c))) {
                if ((v1 == fn_0041e52b(GetForegroundWindow())) || !v1->fn_0041df76()) {
                    return v2 = 0;
                }
                SetForegroundWindow(v1->f1c);
                return 1;
            }
            return 0;
        }
    }
    return v2 = 0;
}
