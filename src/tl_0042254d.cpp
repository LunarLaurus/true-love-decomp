// 0x0042254d MATCH flags=/O1 size=66
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int unk1c; S2 *f20; S2 *f24; int unk28; S2 *f2c; int unk30; S2 *f34; S2 *f38; void fn_0042254d(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
int fn_0041de52(S2 *);

void S1::fn_0042254d(void)
{
    S2 *v1;

    this->f20 = 0;
    if (this->f18 == 0) {
        fn_0041de52(this->f2c);
        this->f2c = 0;
        this->f24 = 0;
    }
    if (this->f38) {
        this->f38->vf1(1);
    }
    this->f38 = 0;
    if (v1 = this->f34) {
        v1->vf1(1);
    }
    this->f34 = 0;
}
