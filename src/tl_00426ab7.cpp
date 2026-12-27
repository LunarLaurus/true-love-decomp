// 0x00426ab7 MATCH flags=/O2 size=32
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_004153bd(S2 *); };
struct S2 { S2 *fn_00426ab7(char); };
extern int g_00432ad0;
int fn_00426ad7(void);

S2 *S2::fn_00426ab7(char p1)
{
    fn_00426ad7();
    if (p1 & 1) {
        ((S1 *)&g_00432ad0)->fn_004153bd(this);
    }
    return this;
}
