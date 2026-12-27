// 0x00407bc0 OPEN flags=/O2 size=2084
// GATE: size differs: the object's function "?fn_00407bc0@S2@@QAEXXZ" is 2112 bytes, declared 2084 (if the 28 extra bytes are the file's own static init and exit code, declare behind=28 on the header line); DISTANCE order=555 size=28 slots=0 regs_local=29 regs_eval=112 bytes=1696
// OPEN: the closest spelling Reddington `search` found, at distance 1765.4 (lower is closer). Names and types are guesses.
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
struct S2 { int unk0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int f2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int f4c; int unk50[9]; S1 *f74; int f78; S1 *f7c; int f80; char unk84; unsigned char f85; short unk86; int unk88; int unk8c; int unk90; int f94; int f98; int unk9c; int fa0; int fa4; int fa8; int fac; int fb0; int fb4; int unkb8; int fbc; int unkc0; int fc4; int fc8; int fn_00401ca0(int); int fn_00402590(int, int, int, S1 *, int); S6 *fn_004025d0(S8 *, S1 *, int); int fn_004079b0(void); void fn_00407bc0(void); int fn_004086e0(void); int fn_00408730(void); int fn_004087c0(char); int fn_00408a00(void); int fn_00408a80(int, char, char, S1 *); };
struct S3 { int unk0[52]; S5 *fd0; S10 *fd4; int unkd8; int unkdc; int unke0; int unke4; int unke8; int unkec; S4 *ff0; };
struct S4 { int unk0[19]; int f4c; int unk50[9]; S1 *f74; int f78; int unk7c; int unk80; int unk84; int unk88; int unk8c; int unk90; int unk94; int f98; int f9c; int fa0; int unka4[9]; int fc8; int fcc; void fn_00407bc0(void); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; int fbd8; };
struct S6 { int f0; int f4; };
struct S7 { int f0; int f4; int f8; int fc; };
struct S8 { int f0; short unk4; char unk6; };
struct S9 { unsigned char f0; };
struct S10 { int unk0; int unk4; int unk8; S11 *fc; S12 *f10; S11 *f14; int unk18[1035]; int f1044; };
struct S11 { char fn_004052e0(char); };
struct S12 { char fn_0040eee0(char); };
extern S3 *g_00430af4;
int __stdcall fn_004086b0(char);
int __stdcall fn_00408a40(char);
int __stdcall fn_00408a60(char);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S7 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

void S2::fn_00407bc0(void)
{
    int v0;
    int v3;
    S1 *v4;
    int v5;
    unsigned char v6;
    S1 *v7;
    int v8;
    int v9;
    int v10;
    S1 *v13;
    unsigned char v14;
    int v15;
    int v16;
    int v17;
    S1 *v18;
    S1 *v19;
    unsigned char v20;
    S1 *v21;
    int v22;
    int v24;
    S1 *v25;
    int v27;
    int v28;
    int v30;
    int v31;
    int v32;
    int v33;
    S1 *v34;
    S1 *v35;
    S3 *v36;
    S3 *v37;
    S4 *v38;
    int v39;
    S1 *v40;
    S1 *v41;
    S1 *v42;
    int v43;
    int v44;
    S3 *v45;
    S1 *v48;
    unsigned char v49;
    int v50;
    int v51;
    S1 *v52;
    unsigned char v53;
    S1 *v55;
    S6 *v57;
    int v59;
    int v60;
    int v61;
    int v62;
    int v63;
    int v64;
    int v65;
    int v66;
    int v67;
    S5 *v68;
    S1 loc332;
    S7 loc312;
    S7 loc296;
    S7 loc280;
    S8 loc264;
    S9 loc257;
    S1 loc256;

    v0 = this->f98;
    if (v0 <= 0) {
        v44 = 0;
        goto L00407bea;
    }
    this->f98 = v0 - 1;
    return;
L00407bea:
    if (this->fa0 != v44) {
        goto L00408060;
    }
L00407bf6:
    v3 = this->f78;
    v4 = this->f74;
    v5 = v3 - 1;
    this->f78 = v5;
    v6 = v4->f0;
    v7 = (S1 *)((int)v4 + 1);
    this->f74 = v7;
    if (v6 > 0xff) {
        goto L00408047;
    }
    if (v6 == 0xff) {
        goto L0040803d;
    }
    if ((unsigned int)v6 > 15) {
        goto L00408047;
    }
    switch (v6) {
    case 0:
        v43 = v44;
        goto L0040835c;
    case 1:
        goto L00407c2c;
    case 2:
        goto L00408290;
    case 3:
        goto L00407c44;
    case 4:
        goto L00407c50;
    case 5:
        goto L00408034;
    case 6:
        goto L00407c68;
    case 7:
        goto L00407c7c;
    case 8:
        goto L00407c94;
    case 9:
        goto L00407cac;
    case 0xa:
        goto L00407cdc;
    case 0xb:
        goto L004082d4;
    case 0xc:
        goto L00407d56;
    case 0xd:
        goto L00407dac;
    case 0xe:
        goto L00407dc3;
    case 0xf:
        goto L0040801b;
    }
L00407c2c:
    this->f74 = (S1 *)((int)v7 + 1);
    fn_004086b0(v7->f0);
    this->f78 -= 1;
    goto L00408047;
L00407c44:
    this->fn_00408730();
    goto L00408047;
L00407c50:
    this->f74 = (S1 *)((int)v7 + 1);
    this->fn_004087c0(v7->f0);
    this->f78 -= 1;
    goto L00408047;
L00407c68:
    if (this->fn_00408a00() != 0) {
        goto L004082b3;
    }
    goto L00408047;
L00407c7c:
    this->f74 = (S1 *)((int)v7 + 1);
    fn_00408a40(v7->f0);
    this->f78 -= 1;
    goto L00408047;
L00407c94:
    this->f74 = (S1 *)((int)v7 + 1);
    fn_00408a60(v7->f0);
    this->f78 -= 1;
    goto L00408047;
L00407cac:
    this->f80 = v5 - 3;
    this->f7c = (S1 *)((int)v7 + 3);
    this->f74 = (S1 *)((int)v7 + 1);
    v39 = g_00430af4->fd4->fc->fn_004052e0(v7->f0);
    goto L00407d0a;
L00407cdc:
    this->f80 = v5 - 3;
    this->f7c = (S1 *)((int)v7 + 3);
    this->f74 = (S1 *)((int)v7 + 1);
    v39 = (short)g_00430af4->fd4->f10->fn_0040eee0(v7->f0);
L00407d0a:
    v40 = this->f74;
    v41 = (S1 *)((int)this + 0x84);
    v42 = (S1 *)((int)v40 + 1);
    this->f74 = v42;
    this->f74 = (S1 *)((int)v42 + 1);
    this->fn_00408a80(v39, v40->f0, v42->f0, v41);
    this->f74 = v41;
    this->f78 = strlen((const char *)v41);
    this->fa0 = 1;
    this->f94 = 1;
    goto L00408047;
L00407d56:
    v34 = (S1 *)((int)v7 + 1);
    this->f80 = v5 - 1;
    this->f7c = v34;
    this->f74 = v34;
    v35 = (S1 *)((int)this + 0x84);
    v35->f0 = g_00430af4->fd4->f10->fn_0040eee0(v7->f0);
    this->f85 = 0;
    this->f78 = 1;
    this->f74 = v35;
    this->fa0 = 1;
    this->f94 = 1;
    goto L00408047;
L00407dac:
    v33 = this->fb4;
    this->fc4 = v33;
    this->fac = v33;
    goto L00408047;
L00407dc3:
    v8 = g_00430af4->fd0->fbd8;
    if (this->fc8 == v44) {
        goto L00407df5;
    }
    v9 = this->fac;
    v10 = this->fb0;
    goto L00407e05;
L00407df5:
    v9 = this->fa4;
    v10 = this->fa8;
L00407e05:
    if (!v7->f0) {
        goto L00407fa8;
    }
L00407e17:
    v13 = this->f74;
    v14 = v13->f0;
    if (v14 == 0xa) {
        goto L00407eba;
    }
    loc332.f0 = v14;
    this->f74 = (S1 *)((int)v13 + 1);
    loc332.f1 = 0;
    this->f78 -= 1;
    if (!this->fc8) {
        goto L00407e51;
    }
    v15 = this->fb0;
    v16 = this->fac;
    goto L00407e5d;
L00407e51:
    v15 = this->fa8;
    v16 = this->fa4;
L00407e5d:
    this->fn_00402590(v8, v16, v15 + 2, &loc332, 1);
    v17 = this->fc;
    v44 += 1;
    if (!this->fc8) {
        goto L00407ea3;
    }
    this->fac += v17 / 2;
    goto L00407f9c;
L00407ea3:
    this->fa4 += v17 / 2;
    goto L00407f9c;
L00407eba:
    v18 = (S1 *)((int)v13 + 1);
    this->f74 = v18;
    this->f74 = (S1 *)((int)v18 + 1);
    v19 = this->f74;
    v20 = v19->f0;
    v21 = (S1 *)((int)v19 + 1);
    this->f74 = v21;
    loc332.fc = v20;
    v22 = *(int *)((char *)&loc332 + 12);
    loc332.f10 = v21->f0;
    this->f74 = (S1 *)((int)v21 + 1);
    v31 = v22 & 0xff;
    this->fn_00408a80(g_00430af4->fd4->f10->fn_0040eee0(v18->f0) & 0xffff, v31, *(int *)((char *)&loc332 + 16) & 0xff, &loc332);
    if (!v20) {
        goto L00407f9c;
    }
    v44 += v31;
    v24 = this->fc8;
    v25 = &loc332;
L00407f32:
    if (!v24) {
        goto L00407f44;
    }
    v27 = this->fb0;
    v28 = this->fac;
    goto L00407f50;
L00407f44:
    v27 = this->fa8;
    v28 = this->fa4;
L00407f50:
    this->fn_00402590(v8, v28, v27 + 2, v25, 1);
    v24 = this->fc8;
    v30 = this->fc;
    if (!v24) {
        goto L00407f87;
    }
    this->fac += v30 / 2;
    goto L00407f99;
L00407f87:
    this->fa4 += v30 / 2;
L00407f99:
    v31 = v31 - 1;
    if (v31 != 0) {
        v25 = (S1 *)((int)v25 + 1);
        goto L00407f32;
    }
L00407f9c:
    if (this->f74->f0 != 0) {
        goto L00407e17;
    }
L00407fa8:
    v32 = this->fc;
    loc312.f4 = v10 + 2;
    loc312.f0 = v9;
    loc312.fc = v32 + v10 + 2;
    loc312.f8 = v32 / 2 * v44 + v9 + 1;
    InvalidateRect(g_00430af4->fd0->f1c, &loc312, 0);
    UpdateWindow(g_00430af4->fd0->f1c);
    this->f74 = (S1 *)((int)this->f74 + 1);
    this->f78 -= 1;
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
        v43 = 0;
        goto L0040835c;
    }
    if (!this->fa0) {
        v44 = 0;
        goto L00407bf6;
    }
    v44 = 0;
L00408060:
    v45 = g_00430af4;
    v68 = v45->fd0;
    if (this->fa0 != 1) {
        goto L004082bf;
    }
    v8 = v68->fbd8;
    if (this->fc8 == v44) {
        goto L0040809c;
    }
    if (this->f2c != v44) {
        goto L0040809c;
    }
    this->fn_00401ca0(v8);
L0040809c:
    v48 = this->f74;
    v49 = v48->f0;
    if (!v49) {
        goto L0040824b;
    }
    if (v49 != 0x20) {
        goto L004080ef;
    }
    this->f74 = (S1 *)((int)v48 + 1);
    v50 = this->fc;
    this->f78 -= 1;
    if (!this->fc8) {
        goto L004080db;
    }
    this->fac += v50 / 2;
    goto L0040809c;
L004080db:
    this->fa4 += v50 / 2;
    goto L0040809c;
L004080ef:
    v51 = 0;
L004080f1:
    v52 = this->f74;
    v53 = v52->f0;
    if (!v53) {
        goto L00408117;
    }
    ((char *)&loc256)[v51] = v53;
    v51 = v51 + 1;
    v55 = (S1 *)((int)v52 + 1);
    this->f74 = v55;
    if (v51 == 0xff) {
        goto L00408117;
    }
    if (((char *)&loc257)[v51] == 0x2d) {
        goto L00408117;
    }
    if (v55->f0 != 0x20) {
        goto L004080f1;
    }
L00408117:
    ((char *)&loc256)[v51] = 0;
    v57 = this->fn_004025d0(&loc264, &loc256, v51);
    v59 = v57->f0;
    v60 = v57->f4;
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
    this->f78 -= v51;
    if (!this->fc8) {
        goto L004081e4;
    }
    v61 = this->fb0;
    v62 = this->fac;
    v63 = v61 + 2;
    v64 = v62 + 1;
    this->fn_00402590(v8, v64, v63, &loc256, v51);
    loc296.f0 = v64;
    loc296.f4 = v63;
    loc296.f8 = v64 + v59;
    loc296.fc = v60 + v63;
    InvalidateRect(g_00430af4->fd0->f1c, &loc296, 0);
    this->fac += v59;
    goto L0040809c;
L004081e4:
    v65 = this->fa8;
    v66 = this->fa4;
    v67 = v65 + 2;
    this->fn_00402590(v8, v66, v67, &loc256, v51);
    loc280.f0 = v66;
    loc280.f4 = v67;
    loc280.f8 = v66 + v59;
    loc280.fc = v67 + v60;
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
    v44 = 0;
    goto L00407bea;
L00408270:
    this->f74 = this->f7c;
    this->f78 = this->f80;
    this->f94 = 0;
    this->fa0 = 0;
    v44 = 0;
    goto L00407bea;
L00408290:
    if (v5 <= v44) {
        goto L004082ac;
    }
    if (v7->f0 != 6) {
        goto L004082ac;
    }
    this->f78 = v5 - 1;
    this->f74 = (S1 *)((int)v7 + 1);
    if (this->fn_00408a00() != 0) {
        goto L004082b3;
    }
L004082ac:
    this->fn_004086e0();
L004082b3:
    v68 = g_00430af4->fd0;
L004082bf:
    UpdateWindow(v68->f1c);
    return;
L004082d4:
    this->f74 = (S1 *)((int)v7 + 1);
    this->f78 = v5 - 1;
    v36 = g_00430af4;
    v36->ff0 = (S4 *)((int *)v36)[v7->f0 + 55];
    this->f4c = v44;
    v37 = g_00430af4;
    v38 = v37->ff0;
    v38->f78 = this->f78;
    v38->fc8 = 1;
    v38->fcc = 1;
    v38->f4c = 1;
    v38->f74 = this->f74;
    v38->f98 = v44;
    v38->fa0 = v44;
    if (v38->f9c == v44) {
        goto L0040833c;
    }
    v38->fn_00407bc0();
L0040833c:
    UpdateWindow(g_00430af4->fd0->f1c);
    return;
L0040835c:
    g_00430af4->fd4->f1044 = -1;
    this->f4c = v43;
    goto L004082b3;
L00408379:
    UpdateWindow(g_00430af4->fd0->f1c);
    this->f74 = (S1 *)((int)this->f74 - v51);
}
