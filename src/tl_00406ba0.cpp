// 0x00406ba0 MATCH flags=/O2 size=149
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { S4 *f0; };
struct S2 { int unk0[48]; S5 *fc0; int unkc4; int unkc8; int unkcc; S3 *fd0; S6 *fd4; int unkd8[10]; S7 *f100; void fn_00406ba0(int); };
struct S3 { int fn_0040f4a0(int); };
struct S4 { int fn_00407ba0(void); };
struct S5 { int fn_00407160(void); int fn_00407260(int); };
struct S6 { int unk0[1041]; int f1044; };
struct S7 { int fn_00407570(int); };

void S2::fn_00406ba0(int p1)
{
    int v0;
    S1 *v1;

    this->f100->fn_00407570(p1);
    if (this->fd4->f1044 == 0x60) {
        if (this->fc0->fn_00407160() == 0) {
            this->fd4->f1044 = -1;
            goto L00406c04;
        }
        if (this->fc0->fn_00407260(p1)) {
            this->fd4->f1044 = -1;
        }
    }
L00406c04:
    v1 = (S1 *)((int)this + 0xdc);
    for (v0 = 5; v0 != 0; v1 = (S1 *)((int)v1 + 4), v0--) {
        v1->f0->fn_00407ba0();
    }
    if (this->fd0) {
        this->fd0->fn_0040f4a0(p1);
    }
}
