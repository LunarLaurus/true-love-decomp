// 0x0041f1bc MATCH flags=/O1 size=70
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S4 *fn_004264a2(int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual int vf38(int, int, S3 *); void fn_0041f1bc(int, int); };
struct S3 { int f0; int f4; int f8; };
struct S4 { int unk0[14]; int f38; };
extern int g_00430be8;
void fn_004257b5(void);

void S2::fn_0041f1bc(int p1, int p2)
{
    S3 s;
    s.f4 = p1;
    s.f0 = p2;
    s.f8 = ((S1 *)&g_00430be8)->fn_004264a2((int)fn_004257b5)->f38 - 0x132;
    this->vf38(0x19, 0, &s);
}
