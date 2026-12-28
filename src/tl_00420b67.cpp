// 0x00420b67 OPEN flags=/O1 /GX size=285
// OPEN: does not match yet.
// DISTANCE order=60 size=0 slots=12 regs_local=12 regs_eval=11 bytes=172
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int fn_0041d961(void); int fn_0041dacf(S4 *); };
struct S2 { int unk0; int f4; int f8; int fn_00420b67(int, int, S3 *); };
struct S3 { int unk0; int unk4; int f8; int fc; };
struct S4 { int f0; int unk4[64]; };
struct S5 { int f0; int f4; int f8; int unkc; };
int __stdcall fn_00420e93(S4 *, S4 *);
int __stdcall fn_004219d6(int);
extern "C" __declspec(dllimport) int __stdcall CreateFileA(S4 *, int, int, S5 *, int, int, int);
extern "C" __declspec(dllimport) int GetLastError(void);

int S2::fn_00420b67(int p1, int p2, S3 *p3)
{
    S1 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    S4 loc276;
    S5 loc16;

    this->f8 &= 0;
    this->f4 = -1;
    v0 = (S1 *)((int)this + 0xc);
    v1 = p2 & -0x8001;
    v0->fn_0041d961();
    fn_00420e93(&loc276, (S4 *)p1);
    v0->fn_0041dacf(&loc276);
    v2 = v1 & 3;
    v3 = v2;
    if (!v3) {
        goto L00420bcc;
    }
    switch (v3) {
    case 2:
        goto L00420bbe;
    case 1:
        goto L00420bc5;
    default:
        v4 = 0;
        goto L00420bd1;
    }
L00420bbe:
    v4 = -0x40000000;
    goto L00420bd1;
L00420bc5:
    v4 = 0x40000000;
    goto L00420bd1;
L00420bcc:
    v4 = -0x80000000;
L00420bd1:
    v5 = v1 & 0x70;
    if (!v5 || (v5 == 0x10)) {
        goto L00420bfc;
    }
    if (v5 == 0x20) {
        goto L00420bf8;
    }
    if (v5 == 0x30) {
        goto L00420bf4;
    }
    if (v5 != 0x40) {
        goto L00420bfc;
    }
    v6 = 3;
L00420bf1:
    v7 = v6;
    goto L00420bfe;
L00420bf4:
    v6 = 2;
    goto L00420bf1;
L00420bf8:
    v7 = 1;
    goto L00420bfe;
L00420bfc:
    v7 = 0;
L00420bfe:
    loc16.f4 &= 0;
    loc16.f0 = 0xc;
    loc16.f8 = ((unsigned int)~v1 >> 7) & 1;
    if (!(v1 & 0x1000)) {
        goto L00420c2e;
    }
    v8 = (v1 & 0x2000 ? 3 : 1) + 1;
    goto L00420c31;
L00420c2e:
    v8 = 3;
L00420c31:
    v9 = CreateFileA((S4 *)p1, v4, v7, &loc16, v8, 0x80, 0);
    if (-1 != v9) {
        goto L00420c75;
    }
    if (!p3) {
        goto L00420c71;
    }
    v10 = GetLastError();
    p3->fc = v10;
    p3->f8 = fn_004219d6(v10);
    ((S1 *)((int)p3 + 0x10))->fn_0041dacf((S4 *)p1);
L00420c71:
    v11 = 0;
    goto L00420c7d;
L00420c75:
    this->f4 = v9;
    this->f8 = 1;
    v11 = 1;
L00420c7d:
    return v11;
}
