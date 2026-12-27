// 0x00403e60 OPEN flags=/O2 size=92
// GATE: size differs: the object's function "?fn_00403e60@S1@@QAEHH@Z" is 96 bytes, declared 92 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=26 size=4 slots=0 regs_local=2 regs_eval=3 bytes=52
// OPEN: the closest spelling Reddington `search` found, at distance 56.4 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[35]; int f8c; int unk90; int f94; int unk98; int unk9c; int unka0; int unka4; unsigned short fa8; int fn_00403e60(int); };
struct S2 { int unk0[52]; S3 *fd0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern S2 *g_00430af4;
int __stdcall fn_0041e52b(int);
extern "C" __declspec(dllimport) int __stdcall SetCapture(int);

int S1::fn_00403e60(int p1)
{
    int v0;
    int v1;
    int v2;

    v0 = this->f8c;
    v1 = v0 - 1;
    if ((unsigned int)v1 > 4) {
        v2 = v1;
        return v2;
    }
    switch (v1) {
    case 0:
    case 1:
    case 3:
    case 4:
        goto L00403e76;
    case 2:
        v2 = v1;
        return v2;
    }
L00403e76:
    this->f94 = 1;
    this->fa8 = -1;
    v2 = fn_0041e52b(SetCapture(g_00430af4->fd0->f1c));
    return v2;
}
