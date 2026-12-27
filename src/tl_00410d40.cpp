// 0x00410d40 OPEN flags=/O2 size=152
// GATE: size differs: the object's function "?fn_00410d40@S1@@QAEHXZ" is 192 bytes, declared 152 (if the 40 extra bytes are the file's own static init and exit code, declare behind=40 on the header line); DISTANCE order=68 size=40 slots=1 regs_local=0 regs_eval=0 bytes=15
// OPEN: the closest spelling Reddington `search` found, at distance 48.8 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
struct S1 { int unk0[2336]; int f2480; int fn_00410d40(void); int fn_00410e00(void); int fn_00410f70(void); int fn_00411190(void); int fn_004113c0(void); int fn_00411670(void); int fn_00411910(void); int fn_00411b20(void); int fn_00411d40(void); int fn_00411ff0(void); int fn_00412290(void); int fn_004124d0(void); int fn_004127b0(void); };
extern unsigned char g_00410dd8[];
int fn_00407170(void);

int S1::fn_00410d40(void)
{
    int v0;
    int v1;

    v0 = this->f2480;
    v1 = v0 - 1;
    if ((unsigned int)v1 > 31) {
        goto L00410d9c;
    }
    switch (v1) {
    case 0:
        goto L00410d5b;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 0xa:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x1c:
        goto L00410d9c;
    case 0x13:
        return this->fn_00410f70();
    case 0x14:
        return this->fn_00411190();
    case 0x15:
        return this->fn_004113c0();
    case 0x16:
        return this->fn_00411670();
    case 0x17:
        return this->fn_00411910();
    case 0x18:
        return this->fn_00411b20();
    case 0x19:
        return this->fn_00411d40();
    case 0x1a:
        return this->fn_00411ff0();
    case 0x1b:
        return this->fn_00412290();
    case 0x1d:
        return this->fn_004124d0();
    case 0x1e:
        return this->fn_004127b0();
    case 0x1f:
        return fn_00407170();
    }
L00410d5b:
    return this->fn_00410e00();
L00410d9c:
    return v1;
}
