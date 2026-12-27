// 0x004130c0 OPEN flags=/O2 size=73
// OPEN: the closest spelling Reddington `search` found, at distance 55.3 (lower is closer). Names and types are guesses.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[2330]; int f2468; int f246c; int unk2470; int unk2474; int f2478; int f247c; void fn_004130c0(S2 *); };
struct S2 { int f0; int f4; int f8; int fc; };

void S1::fn_004130c0(S2 *p1)
{
    this->f2468 = p1->f0;
    this->f246c = p1->f4;
    this->f2478 = p1->f8 - p1->f0;
    this->f247c = p1->fc - p1->f4;
    memset((void *)((int)this + 0x2490), 1, 0x40);
}
