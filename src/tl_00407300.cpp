// 0x00407300 OPEN flags=/O2 size=404
// GATE: size differs: the object's function "?fn_00407300@S3@@QAEPAUS4@@HHH@Z" is 448 bytes, declared 404 (if the 44 extra bytes are the file's own static init and exit code, declare behind=44 on the header line); DISTANCE order=98 size=44 slots=0 regs_local=20 regs_eval=20 bytes=307
// OPEN: the closest spelling Reddington `search` found, at distance 222.8 (lower is closer). Names and types are guesses.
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
typedef struct S10 S10;
struct S1 { int f0; };
struct S2 { unsigned char f0; };
struct S3 { int f0; int unk4[32]; int f84; int f88; S4 *fn_00407300(int, int, int); };
struct S4 { int unk0; S9 *f4; S2 *f8; int fn_00402d40(void); };
struct S5 { int f0; int unk4; };
struct S6 { int f0; int unk4[31]; };
struct S7 { int f0; int unk4[31]; };
struct S8 { int unk0[62]; S10 *ff8; };
struct S9 { int unk0; int f4; };
struct S10 { S4 *fn_00413fd0(int, S5 *, int, int); };
extern int g_004309d8;
extern S8 *g_00430af4;
int fn_0041de52(S4 *);
extern "C" __declspec(dllimport) int __stdcall CreateCursor(int, int, int, int, int, S7 *, S6 *);
extern "C" __declspec(dllimport) int __stdcall DestroyCursor(int);
extern "C" __declspec(dllimport) int __stdcall SetCursor(int);

S4 *S3::fn_00407300(int p1, int p2, int p3)
{
    S3 *v0;
    S4 *v1;
    S4 *v2;
    S2 *v3;
    int v4;
    int v5;
    int v6;
    S1 *v7;
    S2 *v8;
    int v9;
    int v10;
    int v11;
    S2 *v12;
    int v13;
    S4 *v14;
    S5 loc264;
    S6 loc256;
    S7 loc128;

L00407300:
    v0 = this;
    v1 = g_00430af4->ff8->fn_00413fd0(p3, &loc264, 0, 1);
    v2 = v1;
    if (v1 != 0) {
        goto L00407345;
    }
L0040733a:
    return v1;
L00407345:
    v3 = v1->f8;
    v4 = v1->f4->f4;
    v5 = p1;
    v6 = p2 + p1;
    if (p1 >= (p2 + p1)) {
        v14 = v1;
        goto L00407474;
    }
L00407376:
    v7 = (S1 *)((int)this + p1 * 4 + 4);
L0040737c:
    memset((void *)&loc128, 0, 0x80);
    memset((void *)&loc256, 0, 0x80);
    v8 = v3;
    v9 = 0;
L0040739d:
    v10 = 0;
    v11 = 0x80;
    v12 = v8;
L004073a6:
    switch (v12->f0) {
    case 2:
        goto L004073b1;
    case 1:
        goto L004073b7;
    default:
        goto L004073be;
    }
L004073b1:
    *(int *)((int)&loc256 + v9) |= v11;
    goto L004073be;
L004073b7:
    *(int *)((int)&loc128 + v9) |= v11;
L004073be:
    if (v10 == 7) {
        goto L004073d1;
    }
L004073c3:
    if (v10 == 0xf) {
        goto L004073d1;
    }
L004073c8:
    if (v10 == 0x17) {
        goto L004073d1;
    }
L004073cd:
    v13 = (unsigned int)v11 >> 1;
    goto L004073d4;
L004073d1:
    v13 = v11 << 0xf;
L004073d4:
    if ((v10 + 1) < 0x20) {
        v10 += 1;
        v11 = v13;
        v12 = (S2 *)((int)v12 + 1);
        goto L004073a6;
    }
L004073da:
    if ((v9 + 4) < 0x80) {
        v8 = (S2 *)((int)v8 + v4);
        v9 += 4;
        goto L0040739d;
    }
L004073eb:
    v3 = (S2 *)((int)v3 + 0x20);
    if (!v7->f0) {
        goto L00407432;
    }
L004073fc:
    if (v5 != (v0->f88 + v0->f84)) {
        goto L00407429;
    }
L00407416:
    SetCursor(v0->f0);
    v0->f84 = -1;
L00407429:
    DestroyCursor(v7->f0);
L00407432:
    v7->f0 = CreateCursor(g_004309d8, 0, 0, 0x20, 0x20, &loc128, &loc256);
    v5 += 1;
    if ((v5 + 1) < v6) {
        v7 = (S1 *)((int)v7 + 4);
        goto L0040737c;
    }
L0040746e:
    v14 = v2;
L00407474:
    v14->fn_00402d40();
    fn_0041de52(v14);
    return (S4 *)1;
}
