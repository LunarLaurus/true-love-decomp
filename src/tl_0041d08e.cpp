// 0x0041d08e OPEN flags=/O1 /GX size=330
// OPEN: does not match yet.
// DISTANCE order=59 size=1 slots=12 regs_local=22 regs_eval=0 bytes=250
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { S7 *fn_004264a2(int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual int vf22(S8 *); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; S9 *f20; int fn_0041d08e(int, S3 *); };
struct S3 { int f0; int f4; int f8; };
struct S4 { S5 *fn_0041fabe(void); };
struct S5 { int unk0[20]; int f50; int fn_00420987(void); };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S7 { int unk0[47]; int fbc; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; int unk20; };
struct S9 { int fn_0041df76(void); };
extern int g_00430be8;
extern int g_00432aa4;
S6 *fn_00414d20(void);
int __stdcall fn_0041d043(S3 *);
S4 *__stdcall fn_0041e52b(int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);
void fn_004257b5(void);

int S2::fn_0041d08e(int p1, S3 *p2)
{
    S4 *v0;
    S5 *v1;
    S6 *v2;
    int v3;
    S6 *v4;
    int v5;
    int v6;
    int v7;
    S7 *v8;
    S2 *v9;
    int v10;
    S8 loc36;

    loc36.f1c = this;
    if (!p2) {
        goto L0041d1cf;
    }
    if (!p1) {
        goto L0041d123;
    }
    if (!(p1 - 1 - 1)) {
        goto L0041d0bc;
    }
    goto L0041d1cf;
L0041d0bc:
    v0 = fn_0041e52b(p2->f0);
    if (!v0) {
        goto L0041d123;
    }
    v1 = v0->fn_0041fabe();
    if (!v1) {
        goto L0041d123;
    }
    if (!v1->fn_00420987()) {
        goto L0041d123;
    }
    if (!v1->f50) {
        goto L0041d123;
    }
    v2 = fn_00414d20();
    if (!loc36.f1c->f1c) {
        goto L0041d123;
    }
    v3 = p2->f4;
    if (v3 != 0x100) {
        goto L0041d102;
    }
    if (p2->f8 == 0xd) {
        goto L0041d10a;
    }
L0041d102:
    if (v3 != 0x202) {
        goto L0041d123;
    }
L0041d10a:
    v5 = v2->f1c;
    v6 = 0x111;
    v7 = 0xe146;
L0041d118:
    SendMessageA(v5, v6, v7, 0);
    goto L0041d1c3;
L0041d123:
    v4 = fn_00414d20();
    if (((unsigned int)g_00432aa4 >= 819) || !v4 || !fn_0041d043(p2)) {
        goto L0041d154;
    }
    v5 = v4->f1c;
    v6 = 0x111;
    v7 = 0xe146;
    goto L0041d118;
L0041d154:
    if ((p1 != 0) || !loc36.f1c->f20 || ((unsigned int)p2->f4 <= 255) || ((unsigned int)p2->f4 > 264)) {
        goto L0041d1cf;
    }
    v8 = ((S1 *)&g_00430be8)->fn_004264a2((int)fn_004257b5);
    if (v8->fbc != 0) {
        goto L0041d1cf;
    }
    v8->fbc = 1;
    memcpy((void *)&loc36, (void *)p2, 0x1c);
    v9 = loc36.f1c;
    if (!v9->f20->fn_0041df76() || !v9->vf22(&loc36)) {
        goto L0041d1c8;
    }
    v8->fbc &= 0;
L0041d1c3:
    v10 = 1;
    goto L0041d1d1;
L0041d1c8:
    v8->fbc &= 0;
L0041d1cf:
    v10 = 0;
L0041d1d1:
    return v10;
}
