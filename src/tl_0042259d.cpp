// 0x0042259d MATCH flags=/O1 size=124
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int unk0; int unk4; int f8; int unkc; int unk10; unsigned char f14; char unk15; short unk16; int unk18; int f1c; S3 *f20; int f24; int f28; int f2c; void fn_0042259d(void); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual int vf10(int, int); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual int vf14(int, int); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual int vf20(int, int, S1 *, S1 *); };

void S2::fn_0042259d(void)
{
    if (this->f14 & 1) {
        if (this->f28 != this->f24) {
            this->f20->vf10(this->f24 - this->f28, 1);
        }
        this->f24 = this->f28;
    } else {
        if (this->f8 == 0) {
            if (this->f24 == this->f2c) {
                goto L00422610;
            }
            this->f20->vf14(this->f2c, this->f24 - this->f2c);
        } else {
            if (this->f24 != this->f2c) {
                this->f20->vf20(2, this->f24 - this->f2c, 0, 0);
            }
            this->f20->vf20(1, this->f1c, (S1 *)((int)this + 0x2c), (S1 *)((int)this + 0x28));
        }
L00422610:
        this->f24 = ((S1 *)((int)this + 0x2c))->f0;
    }
}
