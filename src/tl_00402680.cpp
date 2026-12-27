// 0x00402680 MATCH flags=/O2 size=186
// GATE: byte 135 (address 0x00402707) differs; DISTANCE order=2 size=0 slots=0 regs_local=8 regs_eval=4 bytes=14
// OPEN: the flow is right. The target keeps the pointer in ecx and the row count in eax, and this has them the other way round.
// Tried: 74 orders of the three assignments and loop forms.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { char f0; };
struct S2 { int unk0[15]; S3 *f3c; short f40; short f42; short f44; short f46; short f48; short f4a; S3 *fn_00402680(short, short, short, short, short, short, int); };
struct S3 { int unk0; S4 *f4; S1 *f8; int fn_00402d40(void); };
struct S4 { int unk0; int f4; int f8; };
struct S5 { int f0; int unk4; };
struct S6 { int unk0[62]; S7 *ff8; };
struct S7 { S3 *fn_00413fd0(int, S5 *, int, int); };
extern S6 *g_00430af4;
int fn_0041de52(S3 *);

S3 *S2::fn_00402680(short p1, short p2, short p3, short p4, short p5, short p6, int p7)
{
    int v3;
    S1 *v4;
    int v11;
    int v5;
    S3 *v0;
    S5 loc8;
    S3 *v1;

    this->f40 = p1;
    this->f42 = p2;
    this->f44 = p3;
    this->f46 = p4;
    this->f48 = p5;
    this->f4a = p6;
    if ((v0 = g_00430af4->ff8->fn_00413fd0(p7, &loc8, 0, 0)) == 0) {
        return 0;
    }
    if (v1 = this->f3c) {
        v1->fn_00402d40();
        fn_0041de52(v1);
    }
    this->f3c = v0;
    v4 = v0->f8;
    v3 = v0->f4->f4;
    if ((v5 = -v0->f4->f8) > 0) {
        do {
            for (v11 = v3; v11 > 0; v11--) {
                if (v4->f0) {
                    v4->f0 = -1;
                }
                v4++;
            }
            v5--;
        } while (v5 != 0);
    }
    return (S3 *)1;
}
