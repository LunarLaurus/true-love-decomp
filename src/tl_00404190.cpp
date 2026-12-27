// 0x00404190 OPEN flags=/O1 size=456
// GATE: size differs: the object's function "?fn_00404190@S2@@QAEXXZ" is 372 bytes, declared 456; DISTANCE order=139 size=84 slots=4 regs_local=2 regs_eval=11 bytes=287
// OPEN: the closest spelling Reddington `search` found, at distance 368.4 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int f0; int f4; int f8; int fc; };
struct S2 { int unk0[31]; int f7c; int f80; int f84; int unk88; int f8c; unsigned short f90; short unk92; int f94; int f98; unsigned short f9c; short unk9e; int fa0; short unka4; unsigned short fa6; int fn_00402170(void); int fn_004022b0(void); int fn_00403730(int); int fn_004038e0(void); void fn_00404190(void); };
struct S3 { int unk0[53]; S4 *fd4; };
struct S4 { int unk0; int unk4; int unk8; S5 *fc; S6 *f10; int unk14[1036]; int f1044; int unk1048[9]; int f106c; S7 *f1070; int unk1074; int unk1078; int unk107c; int unk1080; int unk1084; int f1088; int f108c; int fn_00409d90(short); };
struct S5 { int fn_004052a0(int, int); };
struct S6 { int fn_0040ee80(int, short); };
struct S7 { int fn_0040eb00(int); };
extern S3 *g_00430af4;
int __stdcall fn_00403930(int, int, int, int);
extern "C" __declspec(dllimport) int ReleaseCapture(void);

void S2::fn_00404190(void)
{
    int v0;
    unsigned short v1;
    int v2;
    int v3;
    int v4;
    S1 *v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    unsigned short v14;
    unsigned short v15;
    S3 *v16;
    S4 *v17;

    if (this->f94) {
        ReleaseCapture();
        this->f94 = 0;
    }
    v0 = this->f8c;
    if ((unsigned int)(v0 - 1) > 4) {
        goto L0040433d;
    }
    switch (v0) {
    case 1:
        goto L004041c2;
    case 2:
        this->fn_00402170();
        this->fn_00403730(this->f98);
        return;
    case 3:
        goto L0040433d;
    case 4:
        v15 = this->f9c;
        goto L00404310;
    case 5:
        goto L004042b7;
    }
L004041c2:
    this->fn_004038e0();
    this->fn_004022b0();
    if (!this->f7c) {
        g_00430af4->fd4->fn_00409d90(((short *)this)[*(int *)((char *)this + 144) + 42]);
L00404234:
        g_00430af4->fd4->f108c = 0;
        v16 = g_00430af4;
        v17 = v16->fd4;
        v17->f1070->fn_0040eb00(v17->f1088 - 2);
        v17->f106c += 1;
        g_00430af4->fd4->f1044 = -1;
        this->f8c = 0;
        return;
    }
    g_00430af4->fd4->fc->fn_004052a0(this->f84, 0);
    g_00430af4->fd4->f10->fn_0040ee80(this->f80, this->f90);
    goto L00404234;
L004042b7:
    v1 = this->fa6;
    if (v1 == 0xffff) {
        goto L00404321;
    }
    v2 = this->fa0;
    v3 = v1;
    v4 = v3 * 3;
    v5 = (S1 *)(v2 + v4 * 8);
    v6 = v5->f0;
    v7 = v5->f4;
    v8 = v5->f8;
    v9 = v5->fc;
    fn_00403930(v10, v11, v12, v13);
    v14 = this->fa6;
    v15 = *(short *)((char *)(this->fa0 + (v14 + v14 * 2) * 8) + 20);
L00404310:
    g_00430af4->fd4->fn_00409d90(v15);
L00404321:
    g_00430af4->fd4->f1044 = -1;
    this->f8c = 0;
L0040433d:
    ;
}
