// 0x00407bc0 OPEN flags=/O2 /GX size=2084
// OPEN: does not match yet.
// DISTANCE order=451 size=40 slots=46 regs_local=40 regs_eval=100 bytes=1738
// This attempt was made by a generator (decompiler or lifter draft); earlier hand-written ones are in git history.
// Tried: Reddington search with --keep-meaning from a hand-written draft.
#include <string.h>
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
struct S1 { unsigned char f0; unsigned char f1; short unk2; int unk4; int unk8; unsigned char fc; char unkd; short unke; unsigned char f10; char unk11; short unk12; int unk14[59]; };
struct S2 { int unk0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int f2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int f4c; int unk50[9]; S1 *f74; int f78; S1 *f7c; int f80; char unk84; unsigned char f85; short unk86; int unk88; int unk8c; int unk90; int f94; S1 *f98; int unk9c; int fa0; int fa4; int fa8; int fac; int fb0; int fb4; int unkb8; int fbc; int unkc0; int fc4; int fc8; int fn_00401ca0(int); int fn_00402590(int, int, int, S1 *, int); S6 *fn_004025d0(S8 *, S1 *, int); int fn_004079b0(void); S1 *fn_00407bc0(void); int fn_004086e0(void); int fn_00408730(void); int fn_004087c0(char); int fn_00408a00(void); int fn_00408a80(int, char, char, S1 *); };
struct S3 { int unk0[52]; S5 *fd0; S10 *fd4; int unkd8; int unkdc; int unke0; int unke4; int unke8; int unkec; S4 *ff0; };
struct S4 { int unk0[19]; int f4c; int unk50[9]; S1 *f74; int f78; int unk7c; int unk80; int unk84; int unk88; int unk8c; int unk90; int unk94; int f98; int f9c; int fa0; int unka4[9]; int fc8; int fcc; S1 *fn_00407bc0(void); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; int fbd8; };
struct S6 { int f0; int f4; };
struct S7 { int f0; int f4; int f8; int fc; };
struct S8 { int f0; short unk4; char unk6; };
struct S9 { unsigned char f0; };
struct S10 { int unk0; int unk4; int unk8; S11 *fc; S12 *f10; S11 *f14; int unk18[1035]; int f1044; };
struct S11 { char fn_004052e0(char); };
struct S12 { char fn_0040eee0(char); };
extern S3 *g_00430af4;
int __stdcall fn_004086b0(int);
int __stdcall fn_00408a40(char);
int __stdcall fn_00408a60(char);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S7 *, int);
extern "C" __declspec(dllimport) S1 *__stdcall UpdateWindow(int);

S1 *S2::fn_00407bc0(void)
{
    int v9;
    int v3;
    S1 *v2;
    S1 *v0;
    int v4;
    S1 *v5;
    int v6;
    S1 *v62;
    S1 *v8;
    int v10;
    int v12;
    S1 *v14;
    unsigned char v15;
    S8 loc264;
    int v17;
    int v18;
    S1 *v19;
    S1 *v20;
    unsigned char v21;
    S1 *v22;
    int v23;
    S1 *v26;
    int v27;
    int v28;
    int v29;
    int v30;
    int v31;
    int v33;
    int v34;
    S1 *v35;
    S1 *v36;
    S3 *v37;
    S3 *v38;
    S4 *v39;
    int v40;
    S1 *v41;
    S1 *v42;
    S1 *v43;
    int v44;
    int v45;
    S5 *v47;
    int v48;
    S1 *v49;
    unsigned char v50;
    int v51;
    S1 *v53;
    int v54;
    S1 *v56;
    int v57;
    S6 *v58;
    int v59;
    int v61;
    unsigned char v7;
    S1 *v63;
    int v64;
    int v65;
    int v66;
    int v67;
    int v68;
    int v69;
    S1 loc332;
    S7 loc312;
    S7 loc296;
    S7 loc280;
    int v16;
    S9 loc257;
    S1 loc256;

    v0 = this->f98;
    if ((int)v0 <= 0) {
        v45 = 0;
        goto L00407bea;
    }
    v2 = (S1 *)((int)v0 - 1);
    this->f98 = v2;
    goto out;
L00407bea:
    if (this->fa0 != v45) {
        goto L00408060;
    }
L00407bf6:
    v4 = this->f78;
    v5 = this->f74;
    v6 = v4 - 1;
    this->f78 = v6;
    v7 = v5->f0;
    v8 = (S1 *)((int)v5 + 1);
    this->f74 = v8;
    if (v7 > 0xff) {
        goto L00408047;
    }
    if (v7 == 0xff) {
        goto L0040803d;
    }
    switch (v7) {
    case 0:
        v44 = v45;
        goto L0040835c;
    case 1:
        goto L00407c2c;
    case 7:
        goto L00407c7c;
    case 2:
        goto L00408290;
    case 3:
        goto L00407c44;
    case 0xc:
        goto L00407d56;
    case 4:
        goto L00407c50;
    case 5:
        goto L00408034;
    case 6:
        if (this->fn_00408a00() != 0) {
            goto L004082b3;
        }
        goto L00408047;
    case 8:
        goto L00407c94;
    case 9:
        goto L00407cac;
    case 0xb:
        goto L004082d4;
    case 0xa:
        goto L00407cdc;
    case 0xd:
        goto L00407dac;
    case 0xe:
        goto L00407dc3;
    case 0xf:
        goto L0040801b;
    default:
        goto L00408047;
    }
L00407c2c:
    this->f74 = (S1 *)((int)this->f74 + 1);
    fn_004086b0(this->f74->f0);
    this->f78 -= 1;
    goto L00408047;
L00407c44:
    this->fn_00408730();
    goto L00408047;
L00407c50:
    this->f74 = (S1 *)((int)this->f74 + 1);
    this->fn_004087c0(this->f74->f0);
    this->f78 -= 1;
    goto L00408047;
L00407c7c:
    this->f74 = (S1 *)((int)this->f74 + 1);
    fn_00408a40(this->f74->f0);
    this->f78 -= 1;
    goto L00408047;
L00407c94:
    this->f74 = (S1 *)((int)this->f74 + 1);
    fn_00408a60(this->f74->f0);
    this->f78 -= 1;
    goto L00408047;
L00407cac:
    this->f80 = v6 - 3;
    this->f7c = (S1 *)((int)this->f74 + 3);
    this->f74 = (S1 *)((int)this->f74 + 1);
    v40 = g_00430af4->fd4->fc->fn_004052e0(this->f74->f0);
    goto L00407d0a;
L00407cdc:
    this->f74 = (S1 *)((int)this->f74 + 1);
    this->f80 = v6 - 3;
    this->f7c = (S1 *)((int)this->f74 + 3);
    v40 = (short)g_00430af4->fd4->f10->fn_0040eee0(this->f74->f0);
L00407d0a:
    v41 = this->f74;
    v42 = (S1 *)((int)this + 0x84);
    v43 = (S1 *)((int)v41 + 1);
    this->f74 = v43;
    this->fn_00408a80(v40, v41->f0, v43->f0, v42);
    this->f74 = (S1 *)((int)v43 + 1);
    this->f74 = v42;
    this->f78 = strlen((const char *)v42);
    this->fa0 = 1;
    this->f94 = 1;
    goto L00408047;
L00407d56:
    v35 = (S1 *)((int)this->f74 + 1);
    this->f80 = v6 - 1;
    this->f7c = v35;
    this->f74 = v35;
    v36 = (S1 *)((int)this + 0x84);
    v36->f0 = g_00430af4->fd4->f10->fn_0040eee0(this->f74->f0);
    this->f85 = 0;
    this->f78 = 1;
    this->f74 = v36;
    this->fa0 = 1;
    this->f94 = 1;
    goto L00408047;
L00407dac:
    v34 = this->fb4;
    this->fc4 = v34;
    this->fac = v34;
    goto L00408047;
L00407dc3:
    v48 = g_00430af4->fd0->fbd8;
    if (this->fc8 == v45) {
        goto L00407df5;
    }
    v10 = this->fac;
    v12 = this->fb0;
    goto L00407e05;
L00407df5:
    v10 = this->fa4;
    v12 = this->fa8;
L00407e05:
    if (!this->f74->f0) {
        goto L00407fa8;
    }
L00407e17:
    v14 = this->f74;
    v15 = v14->f0;
    v9 = this->fac;
    if (v15 != 0xa) {
        loc332.f0 = v15;
        this->f74 = (S1 *)((int)v14 + 1);
        loc332.f1 = 0;
        this->f78 -= 1;
        if (!this->fc8) {
            goto L00407e51;
        }
        v16 = this->fb0;
        v17 = v9;
        goto L00407e5d;
    }
    goto L00407eba;
L00407e51:
    v16 = this->fa8;
    v17 = this->fa4;
L00407e5d:
    this->fn_00402590(v48, v17, v16 + 2, &loc332, 1);
    v18 = this->fc;
    v45 += 1;
    if (!this->fc8) {
        goto L00407ea3;
    }
    this->fac += v18 / 2;
    goto L00407f9c;
L00407ea3:
    this->fa4 += v18 / 2;
    goto L00407f9c;
L00407eba:
    v19 = (S1 *)((int)v14 + 1);
    this->f74 = (S1 *)((int)this->f74 + 1);
    this->f74 = v19;
    v20 = this->f74;
    v21 = v20->f0;
    v22 = (S1 *)((int)v20 + 1);
    this->f74 = v22;
    loc332.fc = v21;
    v23 = *(int *)((char *)&loc332 + 12);
    loc332.f10 = v22->f0;
    this->f74 = (S1 *)((unsigned short)v22 + 1);
    v27 = v23 & 0xff;
    this->fn_00408a80(g_00430af4->fd4->f10->fn_0040eee0(this->f74->f0) & 0xffff, v27, *(int *)((char *)&loc332 + 16) & 0xff, &loc332);
    if (!v21) {
        goto L00407f9c;
    }
    v45 += v27;
    v30 = this->fc8;
    v26 = &loc332;
    for (;;) {
        if (!v30) {
            goto L00407f44;
        }
        v28 = this->fb0;
        v29 = this->fac;
        goto L00407f50;
L00407f44:
        v28 = this->fa8;
        v29 = this->fa4;
L00407f50:
        v30 = this->fc8;
        v31 = this->fc;
        this->fn_00402590(v48, v29, v28 + 2, v26, 1);
        if (!v30) {
            goto L00407f87;
        }
        this->fac += v31 / 2;
        goto L00407f99;
L00407f87:
        this->fa4 += v31 / 2;
L00407f99:
        if (--v27 == 0) {
            break;
        }
        v26 = (S1 *)((int)v26 + 1);
    }
L00407f9c:
    if (this->f74->f0 != 0) {
        goto L00407e17;
    }
L00407fa8:
    v33 = this->fc;
    loc312.f4 = v12 + 2;
    loc312.f0 = v10;
    loc312.fc = v33 + v12 + 2;
    InvalidateRect(g_00430af4->fd0->f1c, &loc312, 0);
    UpdateWindow(g_00430af4->fd0->f1c);
    this->f74 = (S1 *)((int)this->f74 + 1);
    this->f78 -= 1;
    loc312.f8 = v33 / 2 * v45 + v10 + 1;
    goto L00408047;
L0040801b:
    if (!g_00430af4->fd4->f14->fn_004052e0(4)) {
        goto L00408047;
    }
L00408034:
    this->fn_004079b0();
    goto L00408047;
L0040803d:
    this->fa0 = 1;
L00408047:
    if (this->f78 <= 0) {
        v44 = 0;
        goto L0040835c;
    }
    if (!this->fa0) {
        v45 = 0;
        goto L00407bf6;
    }
    v45 = 0;
L00408060:
    v47 = g_00430af4->fd0;
    if (this->fa0 != 1) {
        goto L004082bf;
    }
    v48 = v47->fbd8;
    if (this->fc8 == v45) {
        goto L0040809c;
    }
    if (this->f2c != v45) {
        goto L0040809c;
    }
    this->fn_00401ca0(v48);
L0040809c:
    v49 = this->f74;
    v50 = v49->f0;
    if (v50) {
        if (v50 != 0x20) {
            goto L004080ef;
        }
        this->f74 = (S1 *)((int)v49 + 1);
        v51 = this->fc;
        this->f78 -= 1;
        if (!this->fc8) {
            goto L004080db;
        }
        this->fac += v51 / 2;
        goto L0040809c;
    }
    goto L0040824b;
L004080db:
    this->fa4 += v51 / 2;
    goto L0040809c;
L004080ef:
    v57 = 0;
L004080f1:
    v53 = this->f74;
    v54 = v53->f0;
    if (!v54) {
        goto L00408117;
    }
    ((char *)&loc256)[v57] = v54;
    v57 = v57 + 1;
    this->f74 = v56 = (S1 *)((int)v53 + 1);
    if (v57 == 0xff) {
        goto L00408117;
    }
    if ((((char *)&loc257)[v57] != 0x2d) && (this->f74->f0 != 0x20)) {
        goto L004080f1;
    }
L00408117:
    ((char *)&loc256)[v57] = 0;
    v58 = this->fn_004025d0(&loc264, &loc256, v57);
    v59 = v58->f0;
    v61 = v58->f4;
    if (!this->fc8) {
        goto L0040816b;
    }
    if ((this->fac + v59) < this->fbc) {
        goto L0040816b;
    }
    if (this->fn_00408a00() != 0) {
        goto L00408379;
    }
L0040816b:
    this->f78 -= v57;
    v3 = !this->fc8;
    if (v3) {
        goto L004081e4;
    }
    v64 = this->fb0;
    v65 = this->fac;
    v66 = v64 + 2;
    v67 = v65 + 1;
    this->fn_00402590(v48, v67, v66, &loc256, v57);
    loc296.f0 = v67;
    loc296.f4 = v66;
    loc296.f8 = v67 + v59;
    loc296.fc = v61 + v66;
    InvalidateRect(g_00430af4->fd0->f1c, &loc296, 0);
    this->fac += v59;
    goto L0040809c;
L004081e4:
    v68 = this->fa8;
    v69 = this->fa4;
    v68 += 2;
    this->fn_00402590(v48, v69, v68, &loc256, v57);
    loc280.f0 = v69;
    loc280.f4 = v68;
    loc280.f8 = v69 + v59;
    loc280.fc = v68 + v61;
    InvalidateRect(g_00430af4->fd0->f1c, &loc280, 0);
    this->fa4 += v59;
    goto L0040809c;
L0040824b:
    if (this->f94 != 0) {
        goto L00408270;
    }
    this->f74 = (S1 *)((int)this->f74 + 1);
    this->f78 -= 1;
    this->fa0 = 0;
    v45 = 0;
    goto L00407bea;
L00408270:
    this->f74 = this->f7c;
    this->f78 = this->f80;
    this->f94 = 0;
    this->fa0 = 0;
    v45 = 0;
    goto L00407bea;
L00408290:
    if (v6 <= v45) {
        goto L004082ac;
    }
    if (this->f74->f0 != 6) {
        goto L004082ac;
    }
    this->f74 = (S1 *)((int)this->f74 + 1);
    this->f78 = v6 - 1;
    if (this->fn_00408a00() != 0) {
        goto L004082b3;
    }
L004082ac:
    this->fn_004086e0();
L004082b3:
    v47 = g_00430af4->fd0;
L004082bf:
    return UpdateWindow(v47->f1c);
L004082d4:
    this->f74 = (S1 *)((int)this->f74 + 1);
    this->f78 = v6 - 1;
    v37 = g_00430af4;
    v37->ff0 = (S4 *)((int *)v37)[this->f74->f0 + 55];
    this->f4c = v45;
    v38 = g_00430af4;
    v39 = v38->ff0;
    v39->f78 = this->f78;
    v39->fc8 = 1;
    v39->fcc = 1;
    v39->f74 = this->f74;
    v39->f98 = v45;
    v39->fa0 = v45;
    v39->f4c = 1;
    if (v39->f9c == v45) {
        goto L0040833c;
    }
    v39->fn_00407bc0();
L0040833c:
    return UpdateWindow(g_00430af4->fd0->f1c);
L0040835c:
    g_00430af4->fd4->f1044 = -1;
    this->f4c = v44;
    goto L004082b3;
L00408379:
    UpdateWindow(g_00430af4->fd0->f1c);
    v62 = this->f74;
    v63 = (S1 *)((int)v62 - v57);
    this->f74 = v63;
    v2 = this->f74;
out:
    return v2;
}
