// 0x004244f6 MATCH flags=/O1 size=251
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { unsigned int f0; };
struct S2 { unsigned int f0; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual void vf44(void); virtual void vf45(void); virtual void vf46(void); virtual void vf47(void); virtual void vf48(void); virtual int vf49(int); int unk4[27]; S5 *f70; int fn_0041df00(int, int, int, int, int, int); S4 *fn_0042535f(void); int fn_00425370(void); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual void vf44(void); virtual void vf45(void); virtual void vf46(void); virtual void vf47(void); virtual void vf48(void); virtual void vf49(void); virtual int vf50(int); int unk4[33]; int f88; int unk8c[11]; unsigned int fb8_0 : 2; unsigned int fb8_2 : 2; unsigned int fb8_4 : 28; int fn_0041df4f(int); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual void vf44(void); virtual void vf45(void); virtual void vf46(void); virtual void vf47(void); virtual void vf48(void); virtual void vf49(void); virtual void vf50(void); virtual void vf51(void); virtual void vf52(void); virtual void vf53(void); virtual void vf54(void); virtual void vf55(void); virtual int vf56(void); };

void __stdcall fn_004244f6(S3 *p1, int p2, int p3)
{
    int v2;
    S4 *v0 = p1->fn_0042535f();

    if (p3) {
        p1->vf49(p2);
        v0->fb8_2 = 3;
        goto L0042456a;
    }
    p1->fn_0041df00(0, 0, 0, 0, 0, (p2 != 0 ? 0x40 : 0x80) | 0x17);
    p1->vf49(p2);
    if (!((p2 == 0) && (p1->fn_00425370() != 0))) {
        v0->vf50(0);
    }
L0042456a:
    if (p1->fn_00425370()) {
        if (p1->f70) {
            v2 = p1->f70->vf56();
            goto L0042458e;
        }
        v2 = p2 != 0;
L0042458e:
        if (v2 == 1) {
            if (p2) {
                v0->f88 = -1;
                if (p3) {
                    ((S1 *)((int)v0 + 0x88))->f0 = 8;
                    goto L004245df;
                }
                v0->fn_0041df4f(8);
                return;
            }
            goto L004245da;
        }
        if (v2 == 0) {
            v0->f88 = -1;
            if (p3) {
                ((S2 *)((int)v0 + 0x88))->f0 = 0;
                return;
            }
            v0->fn_0041df4f(0);
            goto L004245ea;
        }
L004245da:
        if (p3 == 0) {
L004245df:
            v0->vf50(0);
        }
    }
L004245ea:
    ;
}
