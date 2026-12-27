// 0x0041d843 MATCH flags=/O1 size=130
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; void fn_0041d843(int); };
struct S2 { int f0; int f4; int f8; };
extern int g_0042f828;
extern int g_00430b40;
extern int g_00430b68;
extern int g_00430b90;
extern int g_00430bb8;
struct AL { S2 *fn_0041532e(void); };
extern int g_00430bb8;
extern int g_00430b90;
extern int g_00430b68;
extern int g_00430b40;
S2 *fn_0041de29(int);

void S1::fn_0041d843(int p1)
{
    if (p1 == 0) {
        this->f0 = g_0042f828;
    } else {
        S2 *v1;
        if (p1 <= 0x40) {
            v1 = ((AL *)&g_00430bb8)->fn_0041532e();
            v1->f8 = 0x40;
        } else if (p1 <= 0x80) {
            v1 = ((AL *)&g_00430b90)->fn_0041532e();
            v1->f8 = 0x80;
        } else if (p1 <= 0x100) {
            v1 = ((AL *)&g_00430b68)->fn_0041532e();
            v1->f8 = 0x100;
        } else if (p1 <= 0x200) {
            v1 = ((AL *)&g_00430b40)->fn_0041532e();
            v1->f8 = 0x200;
        } else {
            v1 = fn_0041de29(p1 + 0xd);
            v1->f8 = p1;
        }
        v1->f0 = 1;
        ((char *)v1)[p1 + 12] &= 0;
        v1->f4 = p1;
        this->f0 = (int)v1 + 0xc;
    }
}
