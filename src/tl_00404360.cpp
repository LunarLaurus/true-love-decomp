// 0x00404360 OPEN flags=/O1 size=448
// GATE: size differs: the object's function "?fn_00404360@S2@@QAEXXZ" is 330 bytes, declared 448; DISTANCE order=131 size=118 slots=4 regs_local=2 regs_eval=15 bytes=249
// OPEN: the closest spelling Reddington `search` found, at distance 322.9 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int f0; int f4; int f8; int fc; };
struct S2 { int unk0[31]; int f7c; int unk80; int f84; int unk88; int f8c; int unk90; int f94; int f98; short unk9c; unsigned short f9e; int fa0; short unka4; unsigned short fa6; int fn_00402170(void); int fn_004022b0(void); int fn_00403730(int); int fn_004038e0(void); void fn_00404360(void); };
struct S3 { int unk0[53]; S4 *fd4; };
struct S4 { int unk0; int unk4; int unk8; S5 *fc; int unk10[1037]; int f1044; int unk1048[9]; int f106c; S6 *f1070; int unk1074; int unk1078; int unk107c; int unk1080; int unk1084; int unk1088; int f108c; int fn_00409d90(short); };
struct S5 { int fn_004052a0(int, int); };
struct S6 { int fn_0040eb40(int); };
extern S3 *g_00430af4;
int __stdcall fn_00403930(int, int, int, int);
extern "C" __declspec(dllimport) int ReleaseCapture(void);

void S2::fn_00404360(void)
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
    S3 *v14;
    S4 *v15;

    if (this->f94) {
        ReleaseCapture();
        this->f94 = 0;
    }
    v0 = this->f8c;
    if ((unsigned int)(v0 - 1) > 4) {
        goto L00404507;
    }
    switch (v0) {
    case 1:
        goto L00404392;
    case 2:
        this->fn_00402170();
        this->fn_00403730(this->f98);
        return;
    case 3:
        goto L00404507;
    case 4:
        g_00430af4->fd4->fn_00409d90(this->f9e);
        g_00430af4->fd4->f1044 = -1;
        this->f8c = 0;
        return;
    case 5:
        goto L00404491;
    }
L00404392:
    if (!this->f7c) {
        v14 = g_00430af4;
        v15 = v14->fd4;
        if (!v15->f106c) {
            this->fn_004022b0();
            this->f8c = 2;
            return;
        }
        if (v15->f1070->fn_0040eb40((int)v15 + 0x1054)) {
            v15->f106c -= 1;
        }
        this->fn_004022b0();
        goto L004044ec;
    }
    g_00430af4->fd4->fc->fn_004052a0(this->f84, 1);
    g_00430af4->fd4->f108c = 0;
    g_00430af4->fd4->f1044 = -1;
    this->fn_004038e0();
    this->f8c = 0;
    return;
L00404491:
    v1 = this->fa6;
    if (v1 == 0xffff) {
        goto L004044d1;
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
L004044d1:
    g_00430af4->fd4->fn_00409d90(this->f9e);
L004044ec:
    g_00430af4->fd4->f1044 = -1;
    this->f8c = 0;
L00404507:
    ;
}
