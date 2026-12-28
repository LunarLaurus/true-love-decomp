// 0x004263b0 MATCH flags=/O1 /GX size=153
// SYMBOL: ?fn_004263b0@S1@@QAEXPAUS3@@H@Z
// MFC thread slot cleanup. S1, S2, S3, S4 and all member names are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int unk4; int unk8; int unkc; int f10; void fn_004263b0(S3 *, int); };
struct S2 { int fn_0042602a(S3 *); };
struct S3 { virtual int vf0(int); int unk4; int f8; int fc; };
struct S4 { virtual int vf0(int); };
extern "C" __declspec(dllimport) int __stdcall EnterCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall LeaveCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall LocalFree(int);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(int, int);

void S1::fn_004263b0(S3 *p1, int p2)
{
    int keep = 1;
    for (int i = 1; i < p1->f8; i++) {
            if (!p2 || *(int *)((char *)(this->f10 + i * 8) + 4) == p2) {
                S4 *v4 = (S4 *)((int *)p1->fc)[i];
                if (v4) {
                    v4->vf0(1);
                }
                ((int *)p1->fc)[i] = 0;
            } else if (((int *)p1->fc)[i]) {
                keep = 0;
            }
    }
    if (keep) {
        EnterCriticalSection((int)this + 0x1c);
        ((S2 *)((int)this + 0x14))->fn_0042602a(p1);
        LeaveCriticalSection((int)this + 0x1c);
        LocalFree(p1->fc);
        if (p1) {
            p1->vf0(1);
        }
        TlsSetValue(this->f0, 0);
    }
}
