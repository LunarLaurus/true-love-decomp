// 0x00425929 MATCH flags=/O1 size=23
typedef struct S1 S1;
struct S1 { int f0; int unk4[52]; int fd4; int unkd8[11]; int f104; S1 *fn_00425929(void); };
extern int g_00428d2c;

S1 *S1::fn_00425929(void)
{
    this->fd4 = -1;
    this->f104 = -1;
    this->f0 = (int)&g_00428d2c;
    return this;
}
