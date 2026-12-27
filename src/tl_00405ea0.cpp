// 0x00405ea0 OPEN flags=/O2 size=285
// GATE: size differs: the object's function "?fn_00405ea0@S1@@QAEXXZ" is 288 bytes, declared 285 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=6 size=3 slots=0 regs_local=0 regs_eval=0 bytes=89
// OPEN: the closest spelling Reddington `search` found, at distance 8.9 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0[27]; int f6c; int f70; int unk74[10]; int f9c; int fa0; int fa4; int fa8; short fac; int fn_00402170(void); int fn_004022b0(void); int fn_004055d0(int); int fn_00405870(void); void fn_00405ea0(void); };
struct S2 { int unk0[53]; S3 *fd4; };
struct S3 { int unk0; int unk4; int unk8; S4 *fc; S5 *f10; int unk14[1036]; int f1044; int unk1048[9]; int f106c; S6 *f1070; int unk1074; int unk1078; int unk107c; int unk1080; int unk1084; int f1088; int f108c; int fn_00409d90(short); };
struct S4 { int fn_004052a0(int, int); };
struct S5 { int fn_0040ee80(int, short); };
struct S6 { int fn_0040eb00(int); };
extern S2 *g_00430af4;
extern "C" __declspec(dllimport) int ReleaseCapture(void);

void S1::fn_00405ea0(void)
{
    S3 *v1;

    if (this->fa4) {
        ReleaseCapture();
        this->fa4 = 0;
    }
    switch (this->fa8) {
    case 2:
        goto L00405ecd;
    case 1:
        goto L00405ee1;
    default:
        return;
    }
L00405ecd:
    this->fn_00402170();
    this->fn_004055d0(this->f6c);
    return;
L00405ee1:
    this->fn_00405870();
    this->fn_004022b0();
    if (this->f70) {
        g_00430af4->fd4->fc->fn_004052a0(this->fa0, 0);
        g_00430af4->fd4->f10->fn_0040ee80(this->f9c, this->fac);
    } else {
        g_00430af4->fd4->fn_00409d90(((short *)this + *(int *)((char *)this + 172))[58]);
    }
    g_00430af4->fd4->f108c = 0;
    (v1 = g_00430af4->fd4)->f1070->fn_0040eb00(v1->f1088 - 2);
    v1->f106c++;
    g_00430af4->fd4->f1044 = -1;
    this->fa8 = 0;
}
