// 0x00410e00 OPEN flags=/O2 size=356
// GATE: size differs: the object's function "?fn_00410e00@S4@@QAEHXZ; DISTANCE order=65 size=52 slots=19 regs_local=6 regs_eval=7 bytes=257
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { char f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S5 *fbd8; int unkbdc[1568]; char f245c; char unk245d; short unk245e; int f2460; int f2464; int f2468; int f246c; int f2470; int f2474; int f2478; int f247c; int unk2480[29]; char f24f4; int fn_00410e00(void); };
struct S5 { int unk0; S6 *f4; };
struct S6 { int unk0; int f4; };
struct S7 { int f0; int f4; int f8; int fc; S4 *f10; int f14; S3 *f18; int f1c; int f20; int f24; short unk28; char unk2a; char f2b; int unk2c; };
struct S8 { int unk0[53]; S9 *fd4; };
struct S9 { int unk0[1041]; int f1044; };
extern S8 *g_00430af4;
extern int g_00430b04;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S7 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

int S4::fn_00410e00(void)
{
    int v1;
    S6 *v0;
    int v3;
    S7 loc48;
    char v5;
    int v11;
    S3 *v6;
    unsigned int v4;

    loc48.f10 = this;
    if (g_00430b04 < 8) {
        v0 = this->fbd8->f4;
        loc48.f2b = v4 = this->f245c;
        loc48.f14 = ((S1 *)((int *)this + this->f2460)[758])->f8 + (this->f246c + g_00430b04) * (v3 = v0->f4) + this->f2468;
        loc48.f18 = (S3 *)(((S2 *)((int *)this)[this->f2464 + 758])->f8 + (v3 + this->f2474) * v3 + this->f2470);
        loc48.f1c = 8 * v3;
        loc48.f24 = (this->f247c - g_00430b04 + 7) / 8;
        if (v5 != (char)(((loc48.f2b << 8) | (-0xff01 & v4)) >> 8)) {
            v6->f0 = v5;
        }
    }
    if ((v11 = loc48.f10->f2464) == 0) {
        loc48.f8 = loc48.f10->f2478 + loc48.f10->f2470;
        v11 = UpdateWindow(v1 = this->f1c);
        InvalidateRect(this->f1c, &loc48, 1);
    }
    if ((g_00430b04 += 1) == 9) {
        g_00430af4->fd4->f1044 = -1;
        g_00430b04 = 0;
        this->f24f4 = 0;
    }
    return v11;
}
