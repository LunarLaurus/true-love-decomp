// 0x0040dc60 OPEN flags=/O2 size=460
// GATE: size differs: the object's function "?fn_0040dc60@S2@@QAEHXZ" is 464 bytes, declared 460 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=123 size=4 slots=0 regs_local=0 regs_eval=0 bytes=120
// OPEN: the closest spelling Reddington `search` found, at distance 306.6 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned char f0; unsigned char f1; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S4 *f10; int unk14[1036]; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; int fn_00409d90(int); int fn_0040dc60(void); };
struct S3 { int f0; unsigned char f4; char unk5; short unk6; unsigned char f8; unsigned char f9; short unka; unsigned char fc; unsigned char fd; short unke; };
struct S4 { int fn_0040ee80(int, int); int fn_0040ef20(S3 *); };

int S2::fn_0040dc60(void)
{
    S1 *v0;
    S1 *v1;
    unsigned char v2;
    S1 *v3;
    int v4;
    int v5;
    S1 *v6;
    S1 *v7;
    S1 *v8;
    S3 loc20;
    S3 loc16;

L0040dc67:
    v0 = this->f1054;
    loc16.f9 = v0->f0;
    loc16.f8 = v0->f1;
    loc20.f0 = *(int *)((char *)&loc16 + 8);
    this->f1054 = (S1 *)((int)v0 + 2);
    this->f10->fn_0040ef20(&loc20);
    v1 = this->f1054;
    v2 = v1->f0;
    v3 = (S1 *)((int)v1 + 1);
    this->f1054 = v3;
    loc16.f4 = v2;
    loc16.fd = v3->f0;
    loc16.fc = v3->f1;
    loc16.f0 = *(int *)((char *)&loc16 + 12);
    this->f1054 = (S1 *)((int)v3 + 2);
    this->f10->fn_0040ef20(&loc16);
    v4 = *(int *)((char *)&loc16 + 4);
    v5 = v4 & 0xff;
    if ((unsigned int)v5 > 5) {
        goto L0040dd3d;
    }
    switch (v5) {
    case 0:
        goto L0040dceb;
    case 1:
        goto L0040dcf9;
    case 2:
        goto L0040dd07;
    case 3:
        goto L0040dd15;
    case 4:
        goto L0040dd23;
    case 5:
        goto L0040dd31;
    }
L0040dceb:
    if (*(short *)&loc20 != *(short *)&loc16) {
        goto L0040dd72;
    }
    goto L0040dd3d;
L0040dcf9:
    if (*(short *)&loc20 < *(short *)&loc16) {
        goto L0040dd41;
    }
    goto L0040dd3d;
L0040dd07:
    if (*(short *)&loc20 <= *(short *)&loc16) {
        goto L0040dd41;
    }
    goto L0040dd3d;
L0040dd15:
    if (*(short *)&loc20 > *(short *)&loc16) {
        goto L0040dd41;
    }
    goto L0040dd3d;
L0040dd23:
    if (*(short *)&loc20 >= *(short *)&loc16) {
        goto L0040dd41;
    }
    goto L0040dd3d;
L0040dd31:
    if (*(short *)&loc20 != *(short *)&loc16) {
        goto L0040dd41;
    }
L0040dd3d:
    if (v2 != 0) {
        goto L0040dd72;
    }
L0040dd41:
    v6 = this->f1054;
    loc16.f4 = v6->f0;
    v7 = (S1 *)((int)v6 + 1);
    this->f1054 = v7;
    switch (*(int *)((char *)&loc16 + 4) & 0xff) {
    default:
        goto L0040dc67;
    case 0xff:
        goto L0040dd72;
    case 1:
        goto L0040dd87;
    case 0:
        goto L0040dde1;
    }
L0040dd72:
    this->f1044 = -1;
    return 1;
L0040dd87:
    v8 = (S1 *)((int)v7 + 1);
    this->f1054 = v8;
    loc16.f8 = v7->f0;
    loc16.fd = v8->f0;
    loc16.fc = v8->f1;
    loc20.f0 = *(int *)((char *)&loc16 + 12);
    this->f10->fn_0040ef20(&loc20);
    this->f10->fn_0040ee80(*(int *)((char *)&loc16 + 8) & 0xff, loc20.f0);
    this->f1044 = -1;
    return 0;
L0040dde1:
    loc16.fd = v7->f0;
    loc16.fc = v7->f1;
    this->fn_00409d90(*(int *)((char *)&loc16 + 12) & 0xffff);
    this->f1044 = -1;
    return 0;
}
