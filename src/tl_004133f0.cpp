// 0x004133f0 MATCH flags=/O2 size=51
typedef struct S1 S1;
struct S1 { void fn_004133f0(int, char, char, char); };

void S1::fn_004133f0(int p1, char p2, char p3, char p4)
{
    char *v1;

    if (p1) {
        if (p1 == 0xff) {
            return;
        }
        *(char *)((v1 = (char *)(this + p1 * 4)) + 3100) = p2;
        *(char *)(v1 + 3101) = p3;
        *(char *)(v1 + 3102) = p4;
    }
}
