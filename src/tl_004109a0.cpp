// 0x004109a0 OPEN flags=/O2 size=176
// GATE: size differs: the object's function "?fn_004109a0@S1@@QAEPAUS2@@PAU2@PAUS3@@PAUS4@@HH@Z" is 192 bytes, declared 176 (if the 16 extra bytes are the file's own static init and exit code, declare behind=16 on the header line); DISTANCE order=12 size=16 slots=0 regs_local=15 regs_eval=2 bytes=117
// OPEN: the closest spelling Reddington `search` found, at distance 31.5 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; S2 *fn_004109a0(S2 *, S3 *, S4 *, int, int); };
struct S2 { int f0; int f4; int f8; int fc; };
struct S3 { int f0; int f4; };
struct S4 { int f0; int f4; };
struct S5 { S2 *fn_00403110(S8 *, int, int, S6 *); };
struct S6 { int f0; int f4; int f8; int fc; };
struct S7 { int f0; int f4; int f8; int fc; };
struct S8 { int f0; int unk4; int unk8; int unkc; };
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S7 *, int);
extern "C" __declspec(dllimport) S2 *UpdateWindow(int);

S2 *S1::fn_004109a0(S2 *p1, S3 *p2, S4 *p3, int p4, int p5)
{
    int v0;
    int v1;
    S5 *v2;
    S6 loc48;
    S7 loc32;
    S8 loc16;

    if (!(v0 = ((int *)this + (int)p1)[758]) || !(v2 = (S5 *)((int *)this)[p4 + 758])) {
        goto out;
    }
    loc48.f4 = p2->f4;
    loc48.f8 = p3->f0 + p2->f0;
    loc48.fc = p3->f4 + p2->f4;
    loc48.f0 = (char)(v1 = p2->f0);
    loc32.f0 = (p1 = v2->fn_00403110(&loc16, p5, v0, &loc48))->f0;
    loc32.f4 = p1->f4;
    loc32.f8 = p1->f8;
    loc32.fc = p1->fc;
    if (p4 == 0) {
        InvalidateRect(this->f1c, &loc32, 1);
        p1 = UpdateWindow(this->f1c);
    }
out:
    return p1;
}
