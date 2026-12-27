// 0x00425666 MATCH flags=/O2 size=48
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[42]; S2 *fa8; int unkac; int unkb0; int fb4; int fn_004230c7(int, int, int); void fn_00425666(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual int vf4(void); };
extern int g_00428aa0;
extern int g_00428ab0;

void S1::fn_00425666(void)
{
    S2 *v0;

    if (v0 = this->fa8) {
        v0->vf4();
    }
    if (this->fb4) {
        this->fn_004230c7((int)&g_00428ab0, (int)&g_00428aa0, this->fb4);
    }
}
