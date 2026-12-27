// 0x00420c84 MATCH flags=/O1 size=58
typedef struct S1 S1;
struct S1 { int unk0; int f4; int fn_00420c84(int, int); };
int __stdcall fn_004218aa(int, int);
extern "C" __declspec(dllimport) int __stdcall GetLastError(void);
extern "C" __declspec(dllimport) int __stdcall ReadFile(int, int, int, int, int);

int S1::fn_00420c84(int p1, int p2)
{
    if (p2 == 0) {
        return 0;
    }
    if (ReadFile(this->f4, p1, p2, (int)&p2, 0) == 0) {
        fn_004218aa(GetLastError(), 0);
    }
    return p2;
}
