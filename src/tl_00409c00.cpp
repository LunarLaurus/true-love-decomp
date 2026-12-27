// 0x00409c00 OPEN flags=/O2 size=305
// GATE: size differs: the object's function "?fn_00409c00@S2@@QAEHH@Z" is 320 bytes, declared 305 (if the 15 extra bytes are the file's own static init and exit code, declare behind=15 on the header line); DISTANCE order=70 size=15 slots=2 regs_local=22 regs_eval=17 bytes=233
// OPEN: the closest spelling Reddington `search` found, at distance 186.7 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned short f0; };
struct S2 { S3 *f0; int unk4[1041]; int f1048; int unk104c; S1 *f1050; S1 *f1054; int unk1058; int unk105c; int unk1060; int f1064; int fn_00409c00(int); };
struct S3 { int fn_00405160(int, S1 *, int); };
int fn_00415a80(int, int, int);

int S2::fn_00409c00(int p1)
{
    int v0;
    S1 *v2;
    unsigned short v3;
    S1 *v4;
    int v5;
    int v7;
    unsigned char v9;
    int v10;
    unsigned char v11;
    S1 *v12;
    S1 *v13;
    S1 *v15;
    unsigned short v16;

    v0 = this->f0->fn_00405160(p1, this->f1050, 0x10000);
    if (v0 == 0) {
        this->f1048 = 1;
        return v0;
    }
    v12 = this->f1050;
    this->f1054 = v12;
    if (v12->f0 != 0) {
        goto L00409cca;
    }
    v2 = (S1 *)((int)v12 + 4);
    this->f1054 = v2;
    v3 = v2->f0;
    v4 = (S1 *)((int)v2 + 2);
    this->f1054 = v4;
    if ((short)(((char)(v3 >> 8) & -0xff01) | ((unsigned char)(char)v3 << 8)) != -0x7632) {
        goto L00409c7a;
    }
    this->f1054 = (S1 *)((int)v4 + 1);
L00409c7a:
    v5 = (((char)(v3 >> 8) & -0xff01) | ((unsigned char)(char)v3 << 8)) & 0xffff;
    v7 = 0xfff9;
    v13 = this->f1054;
L00409c90:
    if (v5 == 0x89ce) {
        goto L00409cb6;
    }
    v9 = *(char *)v13;
    if (v5 == 0x97d1) {
        goto L00409cb2;
    }
    *(char *)v12 = (v9 << 6) | ((unsigned int)v9 >> 2);
    v12 = (S1 *)((int)v12 + 1);
    v13 = (S1 *)((int)v13 + 1);
    goto L00409cc2;
L00409cb2:
    v11 = ~v9;
    goto L00409cbe;
L00409cb6:
    v11 = *(char *)v13 ^ (char)v10;
L00409cbe:
    *(char *)v12 = v11;
    v12 = (S1 *)((int)v12 + 1);
    v13 = (S1 *)((int)v13 + 1);
L00409cc2:
    v7 -= 1;
    if (v7 != 0) {
        goto L00409c90;
    }
L00409cca:
    v15 = this->f1050;
    v16 = v15->f0;
    this->f1054 = (S1 *)(((v16 & 0xff) << 8) + ((int)v15 + (unsigned char)(char)(v16 >> 8)));
    if (this->f1064) {
        fn_00415a80((int)this + 0x107d, p1, 9);
        return 1;
    }
    fn_00415a80((int)this + 0x1074, p1, 9);
    return 1;
}
