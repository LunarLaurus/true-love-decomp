// 0x0040b9f0 OPEN flags=/O2 /GX size=688
// OPEN: does not match yet.
// DISTANCE order=142 size=0 slots=0 regs_local=3 regs_eval=23 bytes=588
// This attempt was made by a generator (decompiler or lifter draft); earlier hand-written ones are in git history.
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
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
struct S1 { unsigned char f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S9 *f10; int unk14[1036]; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; int fn_0040b9f0(void); };
struct S3 { int f0; unsigned char f4; char unk5; short unk6; char f8; char unk9; short unka; };
struct S4 { int f0; int f4; int f8; int fc; };
struct S5 { int f0; int f4; int f8; int fc; };
struct S6 { int f0; int f4; int f8; int fc; };
struct S7 { int f0; int f4; int f8; int fc; };
struct S8 { int unk0[52]; S10 *fd0; };
struct S9 { int fn_0040eef0(S3 *); };
struct S10 { int fn_00410620(S4 *, int, int); int fn_00410660(S5 *, int, int); int fn_004106a0(S6 *, int, int); int fn_004130c0(S7 *); };
extern S8 *g_00430af4;

int S2::fn_0040b9f0(void)
{
    S10 *v23;
    S1 *v0;
    S1 *v1;
    unsigned char v2;
    S1 *v3;
    S1 *v5;
    S1 *v6;
    S1 *v7;
    unsigned char v8;
    unsigned short v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v19;
    unsigned char v20;
    int v21;
    int v22;
    int v24;
    int v25;
    int v26;
    int v28;
    int v29;
    S3 loc88;
    S3 loc84;
    S3 loc80;
    S3 loc76;
    S4 loc64;
    S5 loc48;
    S6 loc32;
    S7 loc16;

    v0 = this->f1054;
    v1 = (S1 *)(v0 + 1);
    loc76.f4 = v0->f0;
    this->f1054 = v1;
    v2 = this->f1054->f0;
    this->f1054 = v3 = (S1 *)((int)this->f1054 + 1);
    loc76.f8 = v2;
    v3 += 2;
    *(char *)((char *)&loc76 + 1) = v3->f0;
    *(char *)&loc76 = *(char *)((char *)v3 - 1);
    loc88.f0 = *(int *)&loc76;
    this->f1054 = v3;
    v5 = (S1 *)((int)this->f1054 + 2);
    *(char *)((char *)&loc76 + 1) = v3->f0;
    *(char *)&loc76 = *(char *)((char *)v5 - 1);
    loc84.f0 = *(int *)&loc76;
    this->f1054 = v5;
    v6 = (S1 *)((int)v5 + 2);
    *(char *)((char *)&loc76 + 1) = v5->f0;
    *(char *)&loc76 = *(char *)((char *)v6 - 1);
    loc80.f0 = *(int *)&loc76;
    this->f1054 = v6;
    v7 = (S1 *)((int)v6 + 2);
    *(char *)((char *)&loc76 + 1) = v6->f0;
    this->f1054 = v7;
    *(char *)&loc76 = *(char *)((char *)this->f1054 - 1);
    v9 = v8;
    *(int *)&loc76 = *(int *)&loc76;
    v8 = v2 >> 2;
    this->f10->fn_0040eef0(&loc88);
    this->f10->fn_0040eef0(&loc84);
    this->f10->fn_0040eef0(&loc80);
    this->f10->fn_0040eef0(&loc76);
    switch (*(int *)((char *)&loc76 + 8) & 3) {
    case 1:
        goto L0040bb57;
    case 0:
        v25 = loc88.f0;
        v26 = loc80.f0;
        loc64.f0 = v28 = v25 & 0xffff;
        v29 = loc84.f0 & 0xffff;
        loc64.f4 = loc84.f0 & 0xffff;
        loc64.f8 = (v26 & 0xffff) + v28;
        loc64.fc = (loc76.f0 & 0xffff) + v29;
        g_00430af4->fd0->fn_00410620(&loc64, *(int *)((char *)&loc76 + 4) & 0xff, v9);
        this->f1044 = -1;
        goto out;
    case 2:
        goto L0040bbcd;
    case 3:
        goto L0040bc32;
    default:
        goto L0040bc82;
    }
    v25 = loc88.f0;
    v26 = loc80.f0;
    loc64.f0 = v28 = v25 & 0xffff;
    v29 = loc84.f0 & 0xffff;
    loc64.f4 = v29;
    g_00430af4->fd0->fn_00410620(&loc64, *(int *)((char *)&loc76 + 4) & 0xff, v9);
    loc64.f8 = (v26 & 0xffff) + v28;
    loc64.fc = (loc76.f0 & 0xffff) + v29;
    this->f1044 = -1;
    goto out;
L0040bb57:
    v20 = loc88.f0;
    v21 = loc80.f0;
    v22 = loc84.f0;
    v20 = v20 & 0xffff;
    loc48.f0 = v20;
    v24 = v22 & 0xffff;
    loc48.f4 = v24;
    loc48.fc = (loc76.f0 & 0xffff) + v24;
    loc48.f8 = (v21 & 0xffff) + v20;
    g_00430af4->fd0->fn_00410660(&loc48, *(int *)((char *)&loc76 + 4) & 0xff, v9);
    this->f1044 = -1;
    goto out;
L0040bbcd:
    v10 = loc88.f0;
    v11 = loc80.f0;
    v12 = loc84.f0;
    loc32.f0 = v13;
    v13 = v10 & 0xffff;
    v14 = v12 & 0xffff;
    loc32.f8 = (v11 & 0xffff) + v13;
    loc32.f4 = v14;
    loc32.fc = (loc76.f0 & 0xffff) + v14;
    v23 = g_00430af4->fd0;
    v23->fn_004106a0(&loc32, *(int *)((char *)&loc76 + 4), v9);
    this->f1044 = -1;
L0040bc32:
    v15 = loc88.f0;
    v16 = loc80.f0;
    v15 &= 0xffff;
    loc16.f0 = v15;
    loc16.f4 = v19 = v17 & 0xffff;
    loc16.f8 = (v16 & 0xffff) + v15;
    loc16.fc = (loc76.f0 & 0xffff) + v19;
    v23->fn_004130c0(&loc16);
L0040bc82:
out:
    return 1;
}
