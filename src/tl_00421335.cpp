// 0x00421335 MATCH flags=/O1 size=250
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { S6 *fn_004264a2(int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; S7 *f14; S7 *f18; S7 *f1c; S7 *f20; S7 *f24; };
struct S3 { int unk0[21]; int f54; };
struct S4 { int unk0; S5 *f4; };
struct S5 { int unk0[46]; int fb8; };
struct S6 { int unk0; int unk4; int unk8; int fc; };
struct S7 { int fn_00421553(void); };
extern int g_00430be8;
int fn_00415b7e(int);
int fn_00415bc6(int);
int fn_00416b27(int);
S3 *fn_0041cc7e(void);
S4 *fn_00425c01(void);
S2 *fn_00425c27(void);
void fn_004257b5(void);

int __stdcall fn_00421335(int p1)
{
    S5 *v1;
    int v9;
    S3 *v2;
    S6 *v6;
    S2 *v0 = fn_00425c27();

    if (v0->f10) {
        if (--v0->f10 != 0) {
            goto L00421420;
        }
        if (p1) {
            if (p1 != -1) {
                if (v2 = fn_0041cc7e()) {
                    if (!v2->f54) {
                        goto L0042137a;
                    }
                    ((int (__stdcall *)(int, int))v2->f54)(0, 0);
                }
            }
L0042137a:
            v0->f20->fn_00421553();
            v0->f1c->fn_00421553();
            v0->f18->fn_00421553();
            v0->f14->fn_00421553();
            v0->f24->fn_00421553();
        }
        v1 = fn_00425c01()->f4;
        v6 = ((S1 *)&g_00430be8)->fn_004264a2((int)fn_004257b5);
        if (v1) {
            if (v6->fc && ((unsigned int)fn_00416b27(v6->fc) >= v1->fb8)) {
                return v0->f10 != 0;
            }
            if (v1->fb8) {
                p1 &= 0;
                if (v6->fc) {
                    p1 = fn_00416b27(v6->fc);
                    fn_00415b7e(v6->fc);
                }
                v6->fc = v9 = fn_00415bc6(v1->fb8);
                if ((v9 != 0) || (v9 == p1)) {
                    return v0->f10 != 0;
                }
                v6->fc = fn_00415bc6(p1);
            }
        }
    }
L00421420:
    return v0->f10 != 0;
}
