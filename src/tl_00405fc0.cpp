// 0x00405fc0 MATCH flags=/O2 size=263
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[27]; int f6c; int f70; int unk74[11]; int fa0; int fa4; int fa8; int fn_00402170(void); int fn_004022b0(void); int fn_004055d0(int); int fn_00405870(void); void fn_00405fc0(void); };
struct S2 { int unk0[53]; S3 *fd4; };
struct S3 { int unk0; int unk4; int unk8; S4 *fc; int unk10[1037]; int f1044; int unk1048[9]; int f106c; S5 *f1070; int unk1074; int unk1078; int unk107c; int unk1080; int unk1084; int unk1088; int f108c; };
struct S4 { int fn_004052a0(int, int); };
struct S5 { int fn_0040eb40(int); };
extern S2 *g_00430af4;
extern "C" __declspec(dllimport) int ReleaseCapture(void);

void S1::fn_00405fc0(void)
{
    S3 *v1;

    if (this->fa4) {
        ReleaseCapture();
        this->fa4 = 0;
    }
    switch (this->fa8) {
    case 2:
        goto L00405feb;
    case 1:
        if (this->f70) {
            g_00430af4->fd4->fc->fn_004052a0(this->fa0, 1);
            g_00430af4->fd4->f108c = 0;
            g_00430af4->fd4->f1044 = -1;
            this->fn_00405870();
            this->fa8 = 0;
            return;
        }
        if ((v1 = g_00430af4->fd4)->f106c) {
            if (v1->f1070->fn_0040eb40((int)v1 + 0x1054)) {
                v1->f106c--;
            }
            this->fn_004022b0();
            g_00430af4->fd4->f1044 = -1;
            this->fa8 = 0;
            return;
        }
        this->fn_004022b0();
        this->fa8 = 2;
        return;
    default:
        return;
    }
L00405feb:
    this->fn_00402170();
    this->fn_004055d0(this->f6c);
}
