// 0x0040c9c0 OPEN flags=/O2 size=616
// OPEN: does not match yet.
// DISTANCE order=98 size=5 slots=2 regs_local=21 regs_eval=9 bytes=500
// This attempt was made by a generator (decompiler or lifter draft); earlier hand-written ones are in git history.
// Tried: Sound loader. Left: the order of the two registers that take the size before the chunk loop, and which register reloads this before the error box. Name buffer length, loop forms and member or free function for the error box were varied.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
typedef struct S11 S11;
typedef struct S12 S12;
typedef struct S13 S13;
typedef struct S14 S14;
struct S1 { unsigned char f0; };
struct S2 { S6 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S12 *f14; int unk18[1035]; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; int fn_00409d40(S9 *); void fn_0040c9c0(void); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(S10 *, int); };
struct S5 { S6 *fn_00422dae(int); };
struct S6 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual int vf10(int, int); virtual void vf11(void); virtual int vf12(void); virtual void vf13(void); virtual int vf14(S10 *, int); };
struct S7 { int f0; };
struct S8 { unsigned char f0; char unk1; short unk2; char unk4; char f5; char f6; char unk7; };
struct S9 { int unk0; int unk4; int unk8; S5 *fc; };
struct S10 { int unk0[512]; int f800; int unk804; S6 *f808; };
struct S11 { int unk0[47]; S13 *fbc; int unkc0; S14 *fc4; int fc8; int unkcc[14]; S6 *f104; };
struct S12 { char fn_004052e0(int); };
struct S13 { int fn_004147e0(S6 *, int, S11 *); int fn_004148f0(void); int fn_004149d0(void); int fn_004149e0(void); int fn_00414a70(void); };
struct S14 { S4 *fn_00408ca0(S9 *, S7 *); int fn_00408cf0(void); };
extern S11 *g_00430af4;
int __stdcall fn_0040ced0(S9 *);
S5 *fn_0041de29(int);

void S3::fn_0040c9c0(void)
{
    S3 *v0;
    int v1;
    S4 *v2;
    S5 *v3;
    S6 *v4;
    int v5;
    int v6;
    S3 *v7;
    int v8;
    char v9;
    int v10;
    S7 loc2088;
    S8 loc2084;
    S9 loc2076;
    S10 loc2060;

    v0 = this;
    this->fn_00409d40(&loc2076);
    v1 = 0;
    for (;;) {
        ((char *)&loc2084)[v1] = this->f1054->f0;
        this->f1054 = (S1 *)((int)this->f1054 + 1);
        if ((v1 + 1) >= 7) {
            break;
        }
        v1 += 1;
    }
    if (this->f14->fn_004052e0(0xe) == 0) {
        this->f1044 = -1;
    } else {
        if (!((int *)this)[loc2084.f6 + 1064]) {
            goto L0040ca91;
        }
        if (!g_00430af4->fbc->fn_004149d0()) {
            goto L0040ca82;
        }
        g_00430af4->f104 = 0;
        g_00430af4->fbc->fn_004149e0();
        g_00430af4->fbc->fn_00414a70();
L0040ca82:
        if (((S2 *)((int)this + loc2084.f6 * 4 + 0x10a0))->f0) {
            ((S2 *)((int)this + loc2084.f6 * 4 + 0x10a0))->f0->vf1(1);
        }
        ((S2 *)((int)this + loc2084.f6 * 4 + 0x10a0))->f0 = 0;
L0040ca91:
        v2 = g_00430af4->fc4->fn_00408ca0(&loc2076, &loc2088);
        if (v2 == 0) {
            this->f1044 = -1;
        } else {
            v3 = fn_0041de29(0x28);
            loc2076.fc = v3;
            loc2060.f808 = 0;
            if (v3) {
                v4 = v3->fn_00422dae(loc2088.f0);
            } else {
                v4 = 0;
            }
            ((S2 *)((int)this + loc2084.f6 * 4 + 0x10a0))->f0 = v4;
            loc2060.f808 = (S6 *)-1;
            if ((loc2088.f0 / 0x800) <= 0) {
                v7 = this;
                v8 = loc2088.f0;
            } else {
                v5 = loc2088.f0 / 0x800;
                v6 = loc2088.f0;
L0040cb11:
                v2->vf13(&loc2060, 0x800);
                ((S2 *)((int)this + loc2084.f6 * 4 + 0x10a0))->f0->vf14(&loc2060, 0x800);
                if (v5 - 1) {
                    v5 -= 1;
                    v6 -= 0x800;
                    goto L0040cb11;
                }
                v7 = v0;
                v8 = v6 - 0x800;
            }
            if (v8) {
                v2->vf13(&loc2060, v8);
                ((S2 *)((int)this + loc2084.f6 * 4 + 0x10a0))->f0->vf14(&loc2060, v8);
            }
            g_00430af4->fc4->fn_00408cf0();
            if (!loc2084.f0) {
                goto L0040cb88;
            }
            v7->f1044 = -1;
            goto L0040cc0a;
L0040cb88:
            v9 = loc2084.f5;
            g_00430af4->fc8 = v9;
            ((S2 *)((int)this + loc2084.f6 * 4 + 0x10a0))->f0->vf10(0, 0);
            v10 = ((S2 *)((int)this + loc2084.f6 * 4 + 0x10a0))->f0->vf12();
            loc2088.f0 = v10;
            if (g_00430af4->fbc->fn_004147e0(((S2 *)((int)this + loc2084.f6 * 4 + 0x10a0))->f0, v10, g_00430af4)) {
                if (g_00430af4->fbc->fn_004148f0()) {
                    if (v9 != 0) {
                        goto L0040cc0a;
                    }
                    v0->f1044 = -1;
                    goto L0040cc0a;
                }
            }
            v0->f1044 = -1;
            fn_0040ced0(&loc2076);
        }
    }
L0040cc0a:
    ;
}
