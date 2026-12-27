// 0x00407900 OPEN flags=/O2 size=168
// GATE: size differs: the object's function "?fn_00407900@S1@@QAEHXZ" is 176 bytes, declared 168 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=47 size=8 slots=0 regs_local=0 regs_eval=4 bytes=84
// OPEN: the closest spelling Reddington `search` found, at distance 150.3 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int fc; int unk10[15]; int f4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int f64; int unk68[18]; int fb0; int unkb4; int unkb8; int unkbc; int fc0; int unkc4; int unkc8; int fcc; int fn_00407900(void); int fn_00407ab0(void); int fn_00408600(void); int fn_004086e0(void); int fn_00408730(void); };
struct S2 { int unk0[53]; S3 *fd4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S4 { int fn_004052e0(int); };
extern S2 *g_00430af4;

int S1::fn_00407900(void)
{
    int v0;
    int v1;
    int v2;

    v0 = this->f4c;
    v1 = v0 - 1;
    if ((unsigned int)v1 > 3) {
        v2 = v1;
        return v2;
    }
    switch (v1) {
    case 0:
        goto L00407917;
    case 1:
        this->f64 = -1;
        this->fn_00408600();
        if ((this->fb0 + this->fc + 2) >= this->fc0) {
            this->fn_00408730();
        }
        this->f4c = 1;
        this->fcc = 1;
        return 1;
    case 2:
        this->fn_00407ab0();
        return this->fn_004086e0();
    case 3:
        this->f4c = 0;
        v2 = this->fn_00407ab0();
        return v2;
    }
L00407917:
    v2 = g_00430af4->fd4->f14->fn_004052e0(0xc);
    if ((char)v2 != 0) {
        return v2;
    }
    this->fcc = 0;
    return v2;
}
