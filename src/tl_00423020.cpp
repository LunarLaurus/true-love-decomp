// 0x00423020 MATCH flags=/O1 size=167
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual int vf25(int); int unk4; int unk8; int unkc; int unk10; int f14; int f18; int f1c; int f20; int fn_00423020(int, int, S2 *, S3 *); };
struct S2 { int f0; };
struct S3 { int f0; };

int S1::fn_00423020(int p1, int p2, S2 *p3, S3 *p4)
{
    int v0;
    int v1;
    int v2;
    int v4;
    int v8;
    int v9;
    int v10;
    int v12;
    int v13;

    if (p1 == 3) {
        return 1;
    }
    if (p1 == 2) {
        this->f14 += p2;
        v0 = this->f14;
        if ((unsigned int)v0 > (unsigned int)this->f1c) {
            this->f1c = v0;
        }
        return 0;
    }
    if (p1 == 1) {
        v1 = this->f14;
        v2 = v1 + p2;
        if ((unsigned int)v2 <= (unsigned int)this->f18) {
            goto L0042306c;
        }
        this->vf25(v2);
    }
L0042306c:
    p3->f0 = this->f14 + this->f20;
    if (p1 == 1) {
        v4 = this->f14 + p2;
        if ((unsigned int)this->f18 < (unsigned int)v4)
            v4 = this->f18;
        p4->f0 = v4 + this->f20;
        goto L004230bc;
    }
    if (p2 == -1) {
        p2 = this->f18 - this->f14;
    }
    v8 = this->f14;
    v9 = this->f1c;
    v10 = v8 + p2;
    if ((unsigned int)v9 >= (unsigned int)v10) {
        v12 = this->f20;
    } else {
        v10 = v9;
        v12 = this->f20;
    }
    v13 = v10 + v12;
    p4->f0 = v13;
    this->f14 += v13 - p3->f0;
L004230bc:
    return p4->f0 - p3->f0;
}
