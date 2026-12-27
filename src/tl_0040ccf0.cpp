// 0x0040ccf0 OPEN flags=/O2 size=253
// GATE: size differs: the object's function "?fn_0040ccf0@S2@@QAEHXZ" is 256 bytes, declared 253 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=34 size=3 slots=0 regs_local=0 regs_eval=3 bytes=168
// OPEN: the closest spelling Reddington `search` found, at distance 154.8 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int f0; int f4; unsigned char f8; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S5 *f14; int unk18[1035]; int f1044; int unk1048; int unk104c; int unk1050; int f1054; int unk1058[15]; unsigned char f1094; int fn_00409d40(S3 *); int fn_0040ccf0(void); };
struct S3 { int f0; int f4; unsigned char f8; char unk9; short unka; };
struct S4 { int unk0[47]; S6 *fbc; };
struct S5 { char fn_004052e0(int); };
struct S6 { int fn_004149d0(void); };
extern S4 *g_00430af4;
int __stdcall fn_0040ce60(S3 *);
int __stdcall fn_0040ced0(S3 *);

int S2::fn_0040ccf0(void)
{
    int v0;
    unsigned char v1;
    S1 *v2;
    int v3;
    S3 loc12;

    if (g_00430af4->fbc->fn_004149d0()) {
        this->f1044 = -1;
        this->f1054 -= 2;
        return 0;
    }
    this->fn_00409d40(&loc12);
    v0 = loc12.f0;
    this->f1054 += 1;
    if ((char)v0 == 0x53) {
        if ((char)(v0 >> 8) == 0x45) {
            goto L0040cd7b;
        }
    }
    v1 = this->f14->fn_004052e0(4);
    if (v1 == 0) {
        this->f1044 = -1;
        this->f1094 = v1;
        return 1;
    }
L0040cd7b:
    if (this->f14->fn_004052e0(0xe) == 0) {
        this->f1044 = -1;
        return 1;
    }
    v2 = (S1 *)((int)this + 0x1094);
    v2->f0 = loc12.f0;
    v2->f4 = loc12.f4;
    v2->f8 = loc12.f8;
    this->f1044 = -1;
    v3 = fn_0040ce60(&loc12);
    if (v3 == 0) {
        *(char *)v2 = (char)v3;
        fn_0040ced0(&loc12);
    }
    return 1;
}
