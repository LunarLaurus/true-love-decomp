// 0x004147e0 OPEN flags=/O2 size=264
// GATE: size differs: the object's function "?fn_004147e0@S1@@QAEHPAUS2@@HPAUS3@@@Z" is 288 bytes, declared 264 (if the 24 extra bytes are the file's own static init and exit code, declare behind=24 on the header line); DISTANCE order=82 size=24 slots=5 regs_local=23 regs_eval=0 bytes=225
// OPEN: the closest spelling Reddington `search` found, at distance 138.5 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int f4; int f8; int fc; int unk10; int unk14; int f18; int unk1c; unsigned char f20; int fn_004147e0(S2 *, int, S3 *); int fn_004149e0(void); int fn_00414a70(void); int fn_00414ae0(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(int, int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S3 *f1c; };
struct S4 { int unk0[65]; int f104; };
extern S4 *g_00430af4;
extern "C" __declspec(dllimport) int __stdcall GlobalAlloc(int, int);
extern "C" __declspec(dllimport) int __stdcall GlobalFree(int);
extern "C" __declspec(dllimport) int __stdcall GlobalLock(int);
extern "C" __declspec(dllimport) int __stdcall waveOutOpen(int, int, int, int, int, int);

int S1::fn_004147e0(S2 *p1, int p2, S3 *p3)
{
    int v0;
    int v1;
    int v2;
    int v8;
    int v9;
    int v11;

    if (!this->f0) {
        goto L004148dd;
    }
    if (!this->f18) {
        goto L00414805;
    }
    g_00430af4->f104 = 0;
    this->fn_004149e0();
L00414805:
    if (!this->f4) {
        goto L00414811;
    }
    this->fn_00414a70();
L00414811:
    v0 = GlobalAlloc(0x2002, p2);
    this->f8 = v0;
    if (v0 != 0) {
        goto L00414830;
    }
    return 0;
L00414830:
    v1 = GlobalLock(v0);
    this->fc = v1;
    if (v1 != 0) {
        goto L00414853;
    }
    GlobalFree(this->f8);
    this->f8 = 0;
    return 0;
L00414853:
    v2 = (unsigned int)p2 >> 0xf;
    this->f20 = 0;
    if (v2 <= 0) {
        v9 = p2;
    } else {
        v9 = p2;
        p2 = v2;
        do {
            p1->vf13(v1, 0x8000);
            v1 += 0x8000;
            v9 -= 0x8000;
            v8 = p2 - 1;
            p2 = v8;
        } while (v8 != 0);
    }
    if (v9) {
        p1->vf13(v1, v9);
    }
    v11 = this->fn_00414ae0();
    if (!p3) {
    } else {
        p3 = p3->f1c;
    }
    if (!waveOutOpen((int)this + 4, -1, v11, (int)p3 & 0xffff, 0, 0x10000)) {
        goto L004148dd;
    }
    this->fn_00414a70();
    return 0;
L004148dd:
    return 1;
}
