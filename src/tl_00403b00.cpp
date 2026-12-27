// 0x00403b00 OPEN flags=/O2 size=172
// GATE: size differs: the object's function "?fn_00403b00@S1@@QAEXPAUS2@@@Z" is 144 bytes, declared 172; DISTANCE order=55 size=28 slots=1 regs_local=0 regs_eval=5 bytes=84
// OPEN: the closest spelling Reddington `search` found, at distance 111.3 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[35]; int f8c; int unk90; int f94; int unk98; int unk9c; int unka0; int unka4; unsigned short fa8; int fn_00403970(S2 *); void fn_00403b00(S2 *); int fn_00404920(int, int); };
struct S2 { int f0; int f4; };
struct S3 { int unk0[52]; S4 *fd0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern S3 *g_00430af4;
int __stdcall fn_0041e52b(int);
extern "C" __declspec(dllimport) int __stdcall SetCapture(int);

void S1::fn_00403b00(S2 *p1)
{
    if ((unsigned int)(this->f8c - 1) > 4) {
        goto L00403b94;
    }
    switch (this->f8c) {
    case 1:
        goto L00403b1a;
    case 2:
    case 4:
        this->f94 = 1;
        fn_0041e52b(SetCapture(g_00430af4->fd0->f1c));
        return;
    case 3:
        goto L00403b94;
    case 5:
        goto L00403b55;
    }
L00403b1a:
    if (!this->fn_00403970(p1)) {
        goto L00403b94;
    }
    goto L00403b6e;
L00403b55:
    this->fa8 = (short)this->fn_00404920(p1->f0, p1->f4);
L00403b6e:
    this->f94 = 1;
    fn_0041e52b(SetCapture(g_00430af4->fd0->f1c));
L00403b94:
    ;
}
