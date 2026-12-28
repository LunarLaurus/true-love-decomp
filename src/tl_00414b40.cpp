// 0x00414b40 OPEN flags=/O2 /GX size=109
// OPEN: does not match yet.
// DISTANCE order=20 size=7 slots=2 regs_local=6 regs_eval=2 bytes=52
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
// The function reads as a WAV chunk walk that stops at the RIFF size; this draft loops wrongly. Spellings that
// keep that meaning reach order=25: the compiler merges the early returns that the target keeps apart.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; };
struct S2 { int unk0; int unk4; int unk8; S3 *fc; S1 *fn_00414b40(int); };
struct S3 { int f0; int f4; int unk8; int fc; };
extern int g_0042f6e4;
int fn_004159f0(int, int, unsigned char);

S1 *S2::fn_00414b40(int p1)
{
    S1 *v4;
    S3 *v0;
    S1 *v2;
    S3 *v3;
    int v1;

    if ((v0 = this->fc) == 0) {
        return 0;
    }
    if (v0->f0 != 0x46464952) {
        return 0;
    }
    if (fn_004159f0((int)v0 + 8, (int)&g_0042f6e4, 4)) {
L00414b78:
        return 0;
    }
    v1 = v0->f4;
    if (p1 != v0->fc) {
        v3 = this->fc;
        do {
            if (((int)(v4 = (S1 *)((int)v2 + v2->f4 + 8)) - (int)v3) > v1) {
                goto L00414b78;
            }
        } while (((S1 *)((int)v0 + 0xc))->f0 != p1);
    }
    return v4;
}
