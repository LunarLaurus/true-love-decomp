// 0x00402960 OPEN flags=/O2 size=460
// GATE: size differs: the object's function "?fn_00402960@S3@@QAEXH@Z" is 480 bytes, declared 460 (if the 20 extra bytes are the file's own static init and exit code, declare behind=20 on the header line); DISTANCE order=158 size=20 slots=20 regs_local=23 regs_eval=18 bytes=357
// OPEN: the closest spelling Reddington `search` found, at distance 422.3 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { unsigned char f0; unsigned char f1; unsigned char f2; unsigned char f3; unsigned char f4; unsigned char f5; };
struct S2 { int f0; int f4; S3 *f8; int fc; int unk10; };
struct S3 { int unk0[740]; int fb90; S6 *fb94; void fn_00402960(int); int fn_00402b30(void); };
struct S4 { int unk0[62]; S5 *ff8; };
struct S5 { int fn_00404d70(int); int fn_00405130(void); int fn_004051c0(S2 *, int); int fn_004051e0(void); int fn_00405240(int); S6 *fn_00413fd0(int, S8 *, int, int); };
struct S6 { int unk0; S7 *f4; int fn_00402d40(void); };
struct S7 { int unk0; int f4; };
struct S8 { int f0; int unk4; };
extern S4 *g_00430af4;
int fn_0041de52(S6 *);

void S3::fn_00402960(int p1)
{
    S4 *v0;
    S5 *v1;
    S6 *v2;
    int v3;
    int v4;
    S6 *v5;
    S7 *v7;
    int v8;
    int v9;
    S1 *v10;
    int v11;
    S2 *v12;
    int v13;
    int v14;
    S3 *v16;
    int v17;
    S2 loc28;
    S8 loc8;

    v0 = g_00430af4;
    v1 = v0->ff8;
    v2 = this->fb94;
    loc28.f8 = this;
    if (v2) {
        v2->fn_00402d40();
        fn_0041de52(v2);
    }
    this->fb94 = v1->fn_00413fd0(p1, &loc8, 0, 1);
    if (this->fb94 != 0) {
        if (v1->fn_00404d70(p1) != 0) {
            goto L004029da;
        }
        return;
    }
    this->fb90 = 0;
    return;
L004029da:
    v3 = loc28.f0;
    v1->fn_00405240(v1->fn_004051e0() - 1);
    v4 = v3 & 0xff;
    v1->fn_004051c0(&loc28, 1);
    v5 = this->fb94;
    v17 = 0;
    v7 = v5->f4;
    this->fb90 = v4;
    v1->fn_00405240(-1 - (v4 << 7));
    v8 = v7->f4;
    loc28.fc = v8;
    if (this->fb90 <= 0) {
        v16 = this;
        goto L00402b0f;
    }
    v9 = v8 / 2;
    v10 = (S1 *)((int)this + 0xe);
    for (;;) {
        *(short *)((char *)v10 - 2) = (short)((*(char *)((char *)v10 - 1) & -0xff01) | ((unsigned char)*(char *)((char *)v10 - 2) << 8));
        *(short *)v10 = (short)((v10->f1 & -0xff01) | (v10->f0 << 8));
        v1->fn_004051c0((S2 *)((int)v10 - 0xe), 0x14);
        *(short *)((char *)v10 + 2) = (short)(((v10->f3 & -0xff01) | (v10->f2 << 8)) << 3);
        *(short *)((char *)v10 + 4) = (short)((v10->f5 & -0xff01) | (v10->f4 << 8));
        v12 = (S2 *)((int)v10 + 0xa);
        for (v11 = 0x10; v11 != 0; v11 = v11 - 1, v12 = (S2 *)((int)v12 + 8)) {
            v1->fn_004051c0((S2 *)&p1, 2);
            v13 = p1;
            p1 = ((char)(p1 >> 8) & -0xff01) | ((unsigned char)(char)p1 << 8);
            v14 = (((char)(p1 >> 8) & -0xff01) | ((unsigned char)(char)p1 << 8)) & 0xffff;
            loc28.f4 = v14 / v9 * loc28.fc;
            *(int *)((char *)v12 - 4) = loc28.f4 + v14 % v9 * 8;
            v1->fn_004051c0(v12, 1);
        }
        v1->fn_00405240(0x3c);
        v16 = loc28.f8;
        v17 = v17 + 1;
        if (v17 >= v16->fb90) {
            break;
        }
        v10 = (S1 *)((int)v10 + 0x94);
    }
L00402b0f:
    v1->fn_00405130();
    v16->fn_00402b30();
}
