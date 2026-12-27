// 0x00407570 MATCH flags=/O2 size=150
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[34]; int f88; int f8c; int f90; unsigned int f94; int fn_004074a0(void); void fn_00407570(int); };
struct S2 { unsigned int f0; int f4; };
struct S3 { int f0; int unk4; int unk8; int unkc; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern S4 *g_00430af4;
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S3 *);
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(S2 *);
extern "C" __declspec(dllimport) int __stdcall PtInRect(S3 *, int, int);
extern "C" __declspec(dllimport) int __stdcall ScreenToClient(int, S2 *);

void S1::fn_00407570(int p1)
{
    S2 loc24;
    S3 loc16;

    if (this->f90 >= 0) {
        if (p1 < this->f94) {
            return;
        }
        this->f94 += this->f90;
        this->f88 = (this->f88 + 1) % this->f8c;
        GetCursorPos(&loc24);
        ScreenToClient(g_00430af4->f1c, &loc24);
        GetClientRect(g_00430af4->f1c, &loc16);
        if (!PtInRect(&loc16, loc24.f0, loc24.f4)) {
            return;
        }
        this->fn_004074a0();
    }
}
