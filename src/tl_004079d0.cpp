// 0x004079d0 OPEN flags=/O1 size=212
// GATE: size differs: the object's function "?fn_004079d0@S1@@QAEPAUS2@@XZ" is 180 bytes, declared 212; DISTANCE order=73 size=32 slots=0 regs_local=0 regs_eval=2 bytes=133
// OPEN: the closest spelling Reddington `search` found, at distance 162.0 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[11]; S2 *f2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int f4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int f64; int unk68[25]; int fcc; S2 *fd0; S2 *fn_004079d0(void); S2 *fn_00407ab0(void); int fn_00408600(void); S2 *fn_004086e0(void); };
struct S2 { int unk0[35]; int f8c; };
struct S3 { int unk0[53]; S4 *fd4; S2 *fd8; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; S5 *f14; };
struct S5 { S2 *fn_004052e0(int); };
extern S3 *g_00430af4;

S2 *S1::fn_004079d0(void)
{
    int v0;
    S2 *v5;
    S3 *v6;

    v0 = this->f4c;
    if ((unsigned int)(v0 - 1) > 3) {
        goto L00407a5b;
    }
    switch (v0) {
    case 1:
        goto L004079e3;
    case 2:
        goto L00407a0c;
    case 3:
        goto L00407a3b;
    case 4:
        goto L00407a4b;
    }
L004079e3:
    v5 = g_00430af4->fd4->f14->fn_004052e0(0xc);
    if ((char)(int)v5 != 0) {
    } else {
        this->fcc = 0;
        return v5;
L00407a0c:
        v5 = this->fd0;
        if (!v5) {
        } else {
            v5 = this->f2c;
            if (!v5) {
            } else {
                this->f64 = -1;
                this->fn_00408600();
                this->f4c = 3;
                return this->fn_00407ab0();
L00407a3b:
                this->fn_00407ab0();
                return this->fn_004086e0();
L00407a4b:
                this->f4c = 0;
                return this->fn_00407ab0();
L00407a5b:
                v5 = this->f2c;
                if (!v5) {
                } else {
                    v5 = this->fd0;
                    if (!v5) {
                    } else {
                        v6 = g_00430af4;
                        v5 = v6->fd8;
                        if (v5->f8c != 2) {
                        } else {
                            this->f4c = 4;
                            v5 = this->fn_00407ab0();
                        }
                    }
                }
            }
        }
    }
    return v5;
}
