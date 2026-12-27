// 0x00402b30 OPEN flags=/O2 size=222
// GATE: size differs: the object's function "?fn_00402b30@S3@@QAEXXZ" is 240 bytes, declared 222 (if the 18 extra bytes are the file's own static init and exit code, declare behind=18 on the header line); DISTANCE order=32 size=18 slots=3 regs_local=5 regs_eval=2 bytes=176
// OPEN: the closest spelling Reddington `search` found, at distance 102.2 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int fn_004023f0(S6 *); };
struct S2 { unsigned short f0; unsigned short f2; unsigned short f4; unsigned short f6; };
struct S3 { int unk0[740]; int fb90; void fn_00402b30(void); };
struct S4 { int f0; int f4; int f8; int fc; };
struct S5 { int f0; int unk4; int unk8; int unkc; };
struct S6 { int f0; int unk4[23]; };
struct S7 { int unk0[54]; S1 *fd8; };
extern S7 *g_00430af4;
extern "C" __declspec(dllimport) int __stdcall IntersectRect(S5 *, S4 *, S6 *);

void S3::fn_00402b30(void)
{
    S3 *v0;
    int v1;
    int v2;
    int v4;
    S2 *v5;
    unsigned short v6;
    unsigned short v7;
    unsigned short v8;
    int v10;
    int v11;
    S4 loc144;
    S5 loc128;
    S6 loc112;
    S6 loc96;

    v0 = this;
    if (this->fb90 <= 0) {
        goto L00402c03;
    }
    g_00430af4->fd8->fn_004023f0(&loc112);
    v2 = (int)&loc96;
    for (v1 = 0xdc; v1 < 0xf0; v1 = v1 + 4, v2 = v2 + 0x10) {
        ((S1 *)*(int *)(v1 + (int)g_00430af4))->fn_004023f0((S6 *)v2);
    }
    if (this->fb90 <= 0) {
        goto L00402c03;
    }
    v5 = (S2 *)((int)this + 0xc);
    for (v4 = 0; v4 < v0->fb90; v4 = v4 + 1, v5 = (S2 *)((int)v5 + 0x94)) {
        v6 = v5->f0;
        v7 = v5->f4;
        loc144.f0 = v6;
        v8 = v5->f2;
        loc144.f4 = v8;
        loc144.f8 = v7 + v6;
        loc144.fc = v5->f6 + v8;
        *(char *)((char *)v5 - 7) = 0;
        v10 = (int)&loc112;
        for (v11 = 6; v11 != 0; v11 = v11 - 1, v10 = v10 + 0x10) {
            if (!IntersectRect(&loc128, &loc144, (S6 *)v10)) {
                goto L00402bea;
            }
            *(char *)((char *)v5 - 7) = 1;
L00402bea:
            ;
        }
    }
L00402c03:
    ;
}
