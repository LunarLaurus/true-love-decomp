// 0x00413f30 MATCH flags=/O2 size=52
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *f0; };
struct S2 { void fn_00413f30(void); };
struct S3 { int fn_00402d40(void); };
unsigned char fn_0041de52(S3 *);

void S2::fn_00413f30(void)
{
    S3 *v3;
    int v0;
    S1 *v1 = (S1 *)(this + 0xbe0);

    for (v0 = 0xe; v0 != 0; v1 = (S1 *)((int)v1 + 4), v0--) {
        if (v3 = v1->f0) {
            v3->fn_00402d40();
            fn_0041de52(v3);
            v1->f0 = 0;
        }
    }
}
