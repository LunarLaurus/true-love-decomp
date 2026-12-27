// 0x00402170 MATCH flags=/O2 size=24
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_00401ca0(int); int fn_00402170(void); };
struct S2 { int unk0[52]; S3 *fd0; };
struct S3 { int unk0[758]; int fbd8; };
extern S2 *g_00430af4;

int S1::fn_00402170(void)
{
    return this->fn_00401ca0(g_00430af4->fd0->fbd8);
}
