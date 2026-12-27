// 0x004092b0 MATCH flags=/O2 size=258
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S4 *f0; };
struct S2 { S3 *f0; S3 *f4; S3 *f8; S3 *fc; S3 *f10; S3 *f14; int unk18[1037]; S3 *f104c; int f1050; int unk1054; S3 *f1058; int unk105c; int unk1060; int unk1064; int unk1068; int unk106c; S3 *f1070; void fn_004092b0(void); };
struct S3 { void fn_00407170(void); int fn_00404d00(void); int fn_00405380(void); int fn_0040eae0(void); };
struct S4 { virtual void vf0(void); virtual int vf1(int); };
int fn_00407170(void);
int fn_0041de52(S3 *);
extern "C" __declspec(dllimport) int __stdcall GlobalFree(int);

void S2::fn_004092b0(void)
{
    S3 *v0;
    int v1;
    S3 *v2;
    S3 *v3;
    S3 *v4;
    S3 *v5;
    S1 *v9;
    S3 *v7;
    S3 *v8;
    S3 *v6;
    int v10;
    S4 *v11;

    v0 = this->f0;
    if (v0) {
        v0->fn_00404d00();
        fn_0041de52(v0);
    }
    v1 = this->f1050;
    if (v1) {
        GlobalFree(v1);
    }
    if (v2 = this->f1070) {
        v2->fn_0040eae0();
        fn_0041de52(v2);
    }
    v3 = this->f1058;
    if (v3) {
        v3->fn_0040eae0();
        fn_0041de52(v3);
    }
    v4 = this->f10;
    if (v4) {
        v4->fn_00407170();
        fn_0041de52(v4);
    }
    if (v5 = this->f8) {
        v5->fn_00405380();
        fn_0041de52(v5);
    }
    if (v6 = this->f4) {
        v6->fn_00405380();
        fn_0041de52(v6);
    }
    if (v7 = this->fc) {
        v7->fn_00405380();
        fn_0041de52(v7);
    }
    if (v8 = this->f14) {
        v8->fn_00405380();
        fn_0041de52(v8);
    }
    fn_0041de52(this->f104c);
    for (v9 = (S1 *)((int)this + 0x10a0), v10 = 0x10; v10 != 0; v10 = v10 - 1, v9 = (S1 *)((int)v9 + 4)) {
        if (v11 = v9->f0) {
            v11->vf1(1);
        }
    }
}
