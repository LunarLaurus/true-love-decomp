// 0x00420d82 MATCH flags=/O1 size=65
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_0041d961(void); };
struct S2 { int unk0; int f4; int f8; void fn_00420d82(void); };
int __stdcall fn_004218aa(int, int);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(int);
extern "C" __declspec(dllimport) int __stdcall GetLastError(void);

void S2::fn_00420d82(void)
{
    int v0 = 0;
    if (this->f4 != -1)
        v0 = !CloseHandle(this->f4);

    this->f4 = -1;
    this->f8 &= 0;
    ((S1 *)((int)this + 0xc))->fn_0041d961();
    if (v0) {
        fn_004218aa(GetLastError(), 0);
    }
}
