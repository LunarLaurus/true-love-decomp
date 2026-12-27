// 0x00410c70 MATCH flags=/O2 size=204
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[2327]; int f245c; int f2460; int f2464; int f2468; int f246c; int f2470; int f2474; int f2478; int f247c; int f2480; int f2484; int f2488; int f248c; int unk2490[25]; unsigned char f24f4; void fn_00410c70(int, int, int, S2 *, S3 *, int, S4 *, int, int, int); };
struct S2 { int f0; int f4; };
struct S3 { int f0; int f4; };
struct S4 { int f0; int f4; };

void S1::fn_00410c70(int p1, int p2, int p3, S2 *p4, S3 *p5, int p6, S4 *p7, int p8, int p9, int p10)
{
    if (p2 == 0) {
        p2 = 0xf7;
    }
    this->f245c = p2;
    this->f2460 = p3;
    this->f2464 = p6;
    this->f2468 = p4->f0;
    this->f246c = p4->f4;
    this->f2470 = p7->f0;
    this->f2474 = p7->f4;
    this->f2478 = p5->f0;
    this->f247c = p5->f4;
    this->f2480 = p1;
    if (p1 < 20) {
        this->f2484 = 0;
        this->f2488 = 0;
        this->f248c = 0;
        this->f24f4 = 1;
        return;
    }
    this->f24f4 = 1;
    this->f2484 = (p8 + 1) % 0x280;
    this->f2488 = p9 % 0x280;
    this->f248c = p10;
}
