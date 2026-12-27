// 0x00409430 OPEN flags=/O2 size=1760
// GATE: size differs: the object's function "?fn_00409430@S2@@QAEHXZ" is 2000 bytes, declared 1760 (if the 240 extra bytes are the file's own static init and exit code, declare behind=240 on the header line); DISTANCE order=622 size=240 slots=1 regs_local=11 regs_eval=19 bytes=880
// OPEN: the closest spelling Reddington `search` found, at distance 915.8 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; };
struct S2 { int unk0[1041]; int f1044; int f1048; int unk104c; int unk1050; S1 *f1054; int fn_00409430(void); int fn_0040a020(void); int fn_0040a050(void); int fn_0040a130(void); int fn_0040a160(void); int fn_0040a1b0(void); int fn_0040a340(void); int fn_0040a3c0(void); int fn_0040a430(void); int fn_0040a4e0(void); int fn_0040a580(void); int fn_0040a600(void); int fn_0040a6a0(void); int fn_0040a6b0(void); int fn_0040a980(void); int fn_0040ac90(void); int fn_0040acd0(void); int fn_0040ad30(void); int fn_0040adf0(void); int fn_0040ae40(void); int fn_0040ae70(void); int fn_0040af40(void); int fn_0040aff0(void); int fn_0040b070(void); int fn_0040b970(void); int fn_0040b9c0(void); int fn_0040b9f0(void); int fn_0040bca0(void); int fn_0040bd10(void); int fn_0040bef0(void); int fn_0040bf70(void); int fn_0040bff0(void); int fn_0040c0a0(void); int fn_0040c170(void); int fn_0040c250(void); int fn_0040c2d0(void); int fn_0040c310(void); int fn_0040c370(void); int fn_0040c420(void); int fn_0040c4a0(void); int fn_0040c530(void); int fn_0040c590(void); int fn_0040c610(void); int fn_0040c670(void); int fn_0040c6d0(void); int fn_0040c780(void); int fn_0040c830(void); int fn_0040c930(void); int fn_0040c990(void); int fn_0040c9c0(void); int fn_0040cc30(void); int fn_0040ccf0(void); int fn_0040cdf0(void); int fn_0040cf10(int); int fn_0040cf70(int); int fn_0040d060(void); int fn_0040d0a0(void); int fn_0040d110(void); int fn_0040d1b0(int); int fn_0040d1f0(void); int fn_0040d240(void); int fn_0040d290(void); int fn_0040d380(void); int fn_0040d3c0(void); int fn_0040d410(void); int fn_0040d490(void); int fn_0040d540(void); int fn_0040d590(void); int fn_0040d5e0(void); int fn_0040d630(void); int fn_0040d820(void); int fn_0040d850(void); int fn_0040d8e0(void); int fn_0040d960(void); int fn_0040dac0(void); int fn_0040db00(void); int fn_0040dc60(void); int fn_0040de30(void); int fn_0040ded0(void); int fn_0040df80(void); int fn_0040e010(void); int fn_0040e040(void); int fn_0040e110(void); int fn_0040e190(void); int fn_0040e1e0(void); int fn_0040e2d0(void); int fn_0040e330(void); int fn_0040e460(void); int fn_0040e4f0(void); int fn_0040e5b0(void); int fn_0040e6c0(void); int fn_0040e770(void); int fn_0040e7b0(void); int fn_0040e8b0(void); };
extern unsigned char g_00409b10[];
int fn_0040aee0(void);
int fn_0040b040(void);
int fn_0040c810(void);
int fn_0040d620(void);

int S2::fn_00409430(void)
{
    S1 *v0;
    S1 *v1;
    unsigned short v2;
    S1 *v3;
    unsigned char v4;
    int v5;
    S1 *v6;
    int v7;

    if (!this->f1048) {
        if (this->f1044 != -1) {
            goto L004094cf;
        }
        v0 = this->f1054;
        v1 = (S1 *)((int)v0 + 1);
        this->f1044 = v0->f0;
        this->f1054 = v1;
        v2 = v1->f0;
        v3 = (S1 *)((int)v1 + 1);
        this->f1054 = v3;
        if (!((char)v2 & -0x80)) {
            v4 = (char)v2;
        } else {
            this->f1054 = (S1 *)((int)v3 + 1);
            v4 = v3->f0;
        }
        v5 = this->f1044;
        v6 = this->f1054;
        if ((unsigned int)(v5 - 0x10) > 239) {
            goto L0040996a;
        }
        switch (v5) {
        case 0x10:
            goto L004094b6;
        case 0x11:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x2c:
        case 0x2d:
        case 0x2e:
        case 0x2f:
        case 0x37:
        case 0x3d:
        case 0x3e:
        case 0x3f:
        case 0x46:
        case 0x47:
        case 0x4e:
        case 0x4f:
        case 0x55:
        case 0x56:
        case 0x57:
        case 0x58:
        case 0x59:
        case 0x5a:
        case 0x5b:
        case 0x5c:
        case 0x5d:
        case 0x5e:
        case 0x5f:
        case 0x68:
        case 0x69:
        case 0x6a:
        case 0x6b:
        case 0x6c:
        case 0x6d:
        case 0x6e:
        case 0x6f:
        case 0x74:
        case 0x77:
        case 0x78:
        case 0x79:
        case 0x7a:
        case 0x7b:
        case 0x7c:
        case 0x7d:
        case 0x7e:
        case 0x7f:
        case 0x8b:
        case 0x8c:
        case 0x8d:
        case 0x8e:
        case 0x8f:
        case 0x93:
        case 0x96:
        case 0x9c:
        case 0x9e:
        case 0x9f:
        case 0xa1:
        case 0xaf:
        case 0xb0:
        case 0xb1:
        case 0xb2:
        case 0xb3:
        case 0xb4:
        case 0xb5:
        case 0xb6:
        case 0xb7:
        case 0xb8:
        case 0xb9:
        case 0xba:
        case 0xbb:
        case 0xbc:
        case 0xbd:
        case 0xbe:
        case 0xbf:
        case 0xc0:
        case 0xc1:
        case 0xc2:
        case 0xc3:
        case 0xc4:
        case 0xc5:
        case 0xc6:
        case 0xc7:
        case 0xc8:
        case 0xc9:
        case 0xca:
        case 0xcb:
        case 0xcc:
        case 0xcd:
        case 0xce:
        case 0xcf:
        case 0xd0:
        case 0xd1:
        case 0xd2:
        case 0xd3:
        case 0xd4:
        case 0xd5:
        case 0xd6:
        case 0xd7:
        case 0xd8:
        case 0xd9:
        case 0xda:
        case 0xdb:
        case 0xdc:
        case 0xdd:
        case 0xde:
        case 0xdf:
        case 0xe0:
        case 0xe1:
        case 0xe2:
        case 0xe3:
        case 0xe4:
        case 0xe5:
        case 0xe6:
        case 0xe7:
        case 0xe8:
        case 0xe9:
        case 0xea:
        case 0xeb:
        case 0xec:
        case 0xed:
        case 0xee:
        case 0xef:
        case 0xf0:
        case 0xf1:
        case 0xf2:
        case 0xf3:
        case 0xf4:
        case 0xf5:
        case 0xf6:
        case 0xf7:
        case 0xf8:
        case 0xf9:
        case 0xfa:
        case 0xfb:
        case 0xfc:
        case 0xfd:
        case 0xfe:
            goto L0040996a;
        case 0x12:
            v7 = this->fn_0040a050();
            goto L004094bd;
        case 0x13:
            v7 = this->fn_0040a130();
            goto L004094bd;
        case 0x14:
            v7 = this->fn_0040a160();
            goto L004094bd;
        case 0x15:
            v7 = this->fn_0040a1b0();
            goto L004094bd;
        case 0x16:
            v7 = this->fn_0040a340();
            goto L004094bd;
        case 0x17:
            v7 = this->fn_0040a3c0();
            goto L004094bd;
        case 0x18:
            v7 = this->fn_0040a430();
            goto L004094bd;
        case 0x19:
            v7 = this->fn_0040a4e0();
            goto L004094bd;
        case 0x1a:
            v7 = this->fn_0040a580();
            goto L004094bd;
        case 0x1b:
            v7 = this->fn_0040a600();
            goto L004094bd;
        case 0x20:
            v7 = this->fn_0040a6a0();
            goto L004094bd;
        case 0x21:
            v7 = this->fn_0040a6a0();
            goto L004094bd;
        case 0x22:
            v7 = this->fn_0040a6a0();
            goto L004094bd;
        case 0x23:
            v7 = this->fn_0040a6b0();
            goto L004094bd;
        case 0x24:
            v7 = this->fn_0040a980();
            goto L004094bd;
        case 0x28:
            v7 = this->fn_0040ac90();
            goto L004094bd;
        case 0x29:
            v7 = this->fn_0040acd0();
            goto L004094bd;
        case 0x2a:
            v7 = this->fn_0040ad30();
            goto L004094bd;
        case 0x2b:
            v7 = this->fn_0040adf0();
            goto L004094bd;
        case 0x30:
            v7 = this->fn_0040ae40();
            goto L004094bd;
        case 0x31:
            v7 = this->fn_0040ae70();
            goto L004094bd;
        case 0x32:
            v7 = fn_0040aee0();
            goto L004094bd;
        case 0x33:
            v7 = this->fn_0040af40();
            goto L004094bd;
        case 0x34:
            v7 = this->fn_0040aff0();
            goto L004094bd;
        case 0x35:
            v7 = fn_0040b040();
            goto L004094bd;
        case 0x36:
            v7 = this->fn_0040b070();
            goto L004094bd;
        case 0x38:
            v7 = this->fn_0040b970();
            goto L004094bd;
        case 0x39:
            v7 = this->fn_0040b9c0();
            goto L004094bd;
        case 0x3a:
            v7 = this->fn_0040b9f0();
            goto L004094bd;
        case 0x3b:
            v7 = this->fn_0040bca0();
            goto L004094bd;
        case 0x3c:
            v7 = this->fn_0040bd10();
            goto L004094bd;
        case 0x40:
            v7 = this->fn_0040bef0();
            goto L004094bd;
        case 0x41:
            v7 = this->fn_0040bf70();
            goto L004094bd;
        case 0x42:
            v7 = this->fn_0040bff0();
            goto L004094bd;
        case 0x43:
            v7 = this->fn_0040c0a0();
            goto L004094bd;
        case 0x44:
            v7 = this->fn_0040c170();
            goto L004094bd;
        case 0x45:
            v7 = this->fn_0040c250();
            goto L004094bd;
        case 0x48:
            v7 = this->fn_0040c2d0();
            goto L004094bd;
        case 0x49:
            v7 = this->fn_0040c310();
            goto L004094bd;
        case 0x4a:
            v7 = this->fn_0040c370();
            goto L004094bd;
        case 0x4b:
            v7 = this->fn_0040c420();
            goto L004094bd;
        case 0x4c:
            v7 = this->fn_0040c4a0();
            goto L004094bd;
        case 0x4d:
            v7 = this->fn_0040c530();
            goto L004094bd;
        case 0x50:
            v7 = this->fn_0040c590();
            goto L004094bd;
        case 0x51:
            v7 = this->fn_0040c610();
            goto L004094bd;
        case 0x52:
            v7 = this->fn_0040c670();
            goto L004094bd;
        case 0x53:
            v7 = this->fn_0040c6d0();
            goto L004094bd;
        case 0x54:
            v7 = this->fn_0040c780();
            goto L004094bd;
        case 0x60:
            v7 = fn_0040c810();
            goto L004094bd;
        case 0x61:
            v7 = this->fn_0040c830();
            goto L004094bd;
        case 0x62:
            v7 = this->fn_0040c930();
            goto L004094bd;
        case 0x63:
            v7 = this->fn_0040c990();
            goto L004094bd;
        case 0x64:
            v7 = this->fn_0040c9c0();
            goto L004094bd;
        case 0x65:
            v7 = this->fn_0040cc30();
            goto L004094bd;
        case 0x66:
            v7 = this->fn_0040ccf0();
            goto L004094bd;
        case 0x67:
            v7 = this->fn_0040cdf0();
            goto L004094bd;
        case 0x70:
            v7 = this->fn_0040cf10(v4 & 0xffff);
            goto L004094bd;
        case 0x71:
            v7 = this->fn_0040cf70(v4 & 0xffff);
            goto L004094bd;
        case 0x72:
            v7 = this->fn_0040d060();
            goto L004094bd;
        case 0x73:
            v7 = this->fn_0040d0a0();
            goto L004094bd;
        case 0x75:
            v7 = this->fn_0040d110();
            goto L004094bd;
        case 0x76:
            v7 = this->fn_0040d1b0(v4 & 0xffff);
            goto L004094bd;
        case 0x80:
            v7 = this->fn_0040d1f0();
            goto L004094bd;
        case 0x81:
            v7 = this->fn_0040d240();
            goto L004094bd;
        case 0x82:
            v7 = this->fn_0040d290();
            goto L004094bd;
        case 0x83:
            v7 = this->fn_0040d380();
            goto L004094bd;
        case 0x84:
            v7 = this->fn_0040d3c0();
            goto L004094bd;
        case 0x85:
            v7 = this->fn_0040d410();
            goto L004094bd;
        case 0x86:
            v7 = this->fn_0040d490();
            goto L004094bd;
        case 0x87:
            v7 = this->fn_0040d540();
            goto L004094bd;
        case 0x88:
            v7 = this->fn_0040d590();
            goto L004094bd;
        case 0x89:
            v7 = this->fn_0040d5e0();
            goto L004094bd;
        case 0x8a:
            v7 = fn_0040d620();
            goto L004094bd;
        case 0x90:
            v7 = this->fn_0040d630();
            goto L004094bd;
        case 0x91:
            v7 = this->fn_0040d820();
            goto L004094bd;
        case 0x92:
            v7 = this->fn_0040d850();
            goto L004094bd;
        case 0x94:
            v7 = this->fn_0040d8e0();
            goto L004094bd;
        case 0x95:
            v7 = this->fn_0040d960();
            goto L004094bd;
        case 0x97:
            v7 = this->fn_0040dac0();
            goto L004094bd;
        case 0x98:
            v7 = this->fn_0040db00();
            goto L004094bd;
        case 0x99:
            v7 = this->fn_0040dc60();
            goto L004094bd;
        case 0x9a:
            v7 = this->fn_0040de30();
            goto L004094bd;
        case 0x9b:
            v7 = this->fn_0040ded0();
            goto L004094bd;
        case 0x9d:
            v7 = this->fn_0040df80();
            goto L004094bd;
        case 0xa0:
            v7 = this->fn_0040e010();
            goto L004094bd;
        case 0xa2:
            v7 = this->fn_0040e040();
            goto L004094bd;
        case 0xa3:
            v7 = this->fn_0040e110();
            goto L004094bd;
        case 0xa4:
            v7 = this->fn_0040e190();
            goto L004094bd;
        case 0xa5:
            v7 = this->fn_0040e1e0();
            goto L004094bd;
        case 0xa6:
            v7 = this->fn_0040e2d0();
            goto L004094bd;
        case 0xa7:
            v7 = this->fn_0040e330();
            goto L004094bd;
        case 0xa8:
            v7 = this->fn_0040e460();
            goto L004094bd;
        case 0xa9:
            v7 = this->fn_0040e4f0();
            goto L004094bd;
        case 0xaa:
            v7 = this->fn_0040e5b0();
            goto L004094bd;
        case 0xab:
            v7 = this->fn_0040e6c0();
            goto L004094bd;
        case 0xac:
            v7 = this->fn_0040e770();
            goto L004094bd;
        case 0xad:
            v7 = this->fn_0040e7b0();
            goto L004094bd;
        case 0xae:
            v7 = this->fn_0040e8b0();
            goto L004094bd;
        case 0xff:
            goto L00409440;
        }
L004094b6:
        v7 = this->fn_0040a020();
L004094bd:
        if (!v7) {
            goto L004094cf;
        }
L004094c1:
        this->f1054 = (S1 *)((v4 & 0xffff) + (int)v6);
L004094cf:
        return 1;
    }
L00409440:
    return 0;
L0040996a:
    this->f1044 = -1;
    goto L004094c1;
}
