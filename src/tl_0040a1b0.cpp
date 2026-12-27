// 0x0040a1b0 OPEN flags=/O2 size=394
// GATE: size differs: the object's function "?fn_0040a1b0@S2@@QAEHXZ" is 384 bytes, declared 394; DISTANCE order=79 size=10 slots=0 regs_local=0 regs_eval=23 bytes=279
// OPEN: the closest spelling Reddington `search` found, at distance 95.2 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { unsigned char f0; unsigned char f1; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S6 *f10; int unk14[1027]; unsigned short f1020; unsigned short f1022; unsigned short f1024; unsigned short f1026; unsigned short f1028; unsigned short f102a; unsigned short f102c; unsigned short f102e; int unk1030; int unk1034; int unk1038; int unk103c; int unk1040; int f1044; int unk1048[16]; S3 *f1088; int f108c; int f1090; int fn_00409dd0(int); int fn_0040a1b0(void); };
struct S3 { unsigned char f0; };
struct S4 { unsigned char f0; unsigned char f1; short unk2; };
struct S5 { int unk0[54]; S7 *fd8; int unkdc; int unke0; int unke4; int unke8; int unkec; int unkf0; S7 *ff4; };
struct S6 { int fn_0040eef0(S4 *); };
struct S7 { int fn_00402170(void); int fn_004022d0(short, short, short, short); int fn_004036f0(int); int fn_00403730(int); int fn_004055c0(int); int fn_004055d0(int); };
extern S5 *g_00430af4;

int S2::fn_0040a1b0(void)
{
    S3 *v0;
    S1 *v1;
    int v2;
    S4 loc4;

    v0 = this->f1088;
    v1 = (S1 *)((int)v0 + 2);
    loc4.f1 = v0->f0;
    loc4.f0 = *(char *)((char *)v1 - 1);
    v2 = *(int *)&loc4 & 0xffff;
    if (!this->f108c) {
        *(int *)&loc4 = (short)v1->f0;
L0040a20b:
        if (!this->f108c) {
            if (!this->f1090) {
                this->f1044 = -1;
                return 1;
            }
            g_00430af4->ff4->fn_004022d0(this->f1028, this->f102a, this->f102c, this->f102e);
            g_00430af4->ff4->fn_004055c0(*(int *)&loc4 & 0xffff);
            g_00430af4->ff4->fn_00402170();
            g_00430af4->ff4->fn_004055d0(this->fn_00409dd0(v2));
            return 1;
        }
        g_00430af4->fd8->fn_004022d0(this->f1020, this->f1022, this->f1024, this->f1026);
        g_00430af4->fd8->fn_004036f0(*(int *)&loc4 & 0xffff);
        g_00430af4->fd8->fn_00402170();
        g_00430af4->fd8->fn_00403730(this->fn_00409dd0(v2));
        return 1;
    }
    loc4.f1 = v1->f0;
    loc4.f0 = v1->f1;
    *(int *)&loc4 = *(int *)&loc4;
    this->f10->fn_0040eef0(&loc4);
    goto L0040a20b;
}
