// 0x00409430 MATCH flags=/O2 size=1760 behind=240
// SYMBOL: ?fn_00409430@S2@@QAEHXZ
// The script dispatcher: one method per opcode. Names and types are guesses.
// fn_0040a6a0_b and _c are stand-in names: three cases call 0x40a6a0 and stay separate, so the source named three
// functions that the linker most likely folded into one.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; };
struct S2 { int unk0[1041]; int f1044; int f1048; int unk104c; int unk1050; unsigned char *f1054; int fn_00409430(void); int fn_0040a020(void); int fn_0040d620(void); int fn_0040c810(void); int fn_0040b040(void); int fn_0040aee0(void); int fn_0040a050(void); int fn_0040a130(void); int fn_0040a160(void); int fn_0040a1b0(void); int fn_0040a340(void); int fn_0040a3c0(void); int fn_0040a430(void); int fn_0040a4e0(void); int fn_0040a580(void); int fn_0040a600(void); int fn_0040a6a0(void); int fn_0040a6a0_b(void); int fn_0040a6a0_c(void); int fn_0040a6b0(void); int fn_0040a980(void); int fn_0040ac90(void); int fn_0040acd0(void); int fn_0040ad30(void); int fn_0040adf0(void); int fn_0040ae40(void); int fn_0040ae70(void); int fn_0040af40(void); int fn_0040aff0(void); int fn_0040b070(void); int fn_0040b970(void); int fn_0040b9c0(void); int fn_0040b9f0(void); int fn_0040bca0(void); int fn_0040bd10(void); int fn_0040bef0(void); int fn_0040bf70(void); int fn_0040bff0(void); int fn_0040c0a0(void); int fn_0040c170(void); int fn_0040c250(void); int fn_0040c2d0(void); int fn_0040c310(void); int fn_0040c370(void); int fn_0040c420(void); int fn_0040c4a0(void); int fn_0040c530(void); int fn_0040c590(void); int fn_0040c610(void); int fn_0040c670(void); int fn_0040c6d0(void); int fn_0040c780(void); int fn_0040c830(void); int fn_0040c930(void); int fn_0040c990(void); int fn_0040c9c0(void); int fn_0040cc30(void); int fn_0040ccf0(void); int fn_0040cdf0(void); int fn_0040cf10(int); int fn_0040cf70(int); int fn_0040d060(void); int fn_0040d0a0(void); int fn_0040d110(void); int fn_0040d1b0(int); int fn_0040d1f0(void); int fn_0040d240(void); int fn_0040d290(void); int fn_0040d380(void); int fn_0040d3c0(void); int fn_0040d410(void); int fn_0040d490(void); int fn_0040d540(void); int fn_0040d590(void); int fn_0040d5e0(void); int fn_0040d630(void); int fn_0040d820(void); int fn_0040d850(void); int fn_0040d8e0(void); int fn_0040d960(void); int fn_0040dac0(void); int fn_0040db00(void); int fn_0040dc60(void); int fn_0040de30(void); int fn_0040ded0(void); int fn_0040df80(void); int fn_0040e010(void); int fn_0040e040(void); int fn_0040e110(void); int fn_0040e190(void); int fn_0040e1e0(void); int fn_0040e2d0(void); int fn_0040e330(void); int fn_0040e460(void); int fn_0040e4f0(void); int fn_0040e5b0(void); int fn_0040e6c0(void); int fn_0040e770(void); int fn_0040e7b0(void); int fn_0040e8b0(void); };

int S2::fn_00409430(void)
{
    unsigned short len;
    unsigned char *base;
    int result;

    if (this->f1048) {
        return 0;
    }
    if (-1 != this->f1044) {
        return 1;
    }
    this->f1044 = *this->f1054++;
    len = *this->f1054++;
    if (len & 0x80) {
        len = ((len & 0x7f) << 8) | *this->f1054++;
    }
    base = this->f1054;
    switch (this->f1044) {
    case 0x10:
        result = this->fn_0040a020();
        break;
    case 0x12:
        result = this->fn_0040a050();
        break;
    case 0x13:
        result = this->fn_0040a130();
        break;
    case 0x14:
        result = this->fn_0040a160();
        break;
    case 0x15:
        result = this->fn_0040a1b0();
        break;
    case 0x16:
        result = this->fn_0040a340();
        break;
    case 0x17:
        result = this->fn_0040a3c0();
        break;
    case 0x18:
        result = this->fn_0040a430();
        break;
    case 0x19:
        result = this->fn_0040a4e0();
        break;
    case 0x1a:
        result = this->fn_0040a580();
        break;
    case 0x1b:
        result = this->fn_0040a600();
        break;
    case 0x20:
        result = this->fn_0040a6a0();
        break;
    case 0x21:
        result = this->fn_0040a6a0_b();
        break;
    case 0x22:
        result = this->fn_0040a6a0_c();
        break;
    case 0x23:
        result = this->fn_0040a6b0();
        break;
    case 0x24:
        result = this->fn_0040a980();
        break;
    case 0x28:
        result = this->fn_0040ac90();
        break;
    case 0x29:
        result = this->fn_0040acd0();
        break;
    case 0x2a:
        result = this->fn_0040ad30();
        break;
    case 0x2b:
        result = this->fn_0040adf0();
        break;
    case 0x30:
        result = this->fn_0040ae40();
        break;
    case 0x31:
        result = this->fn_0040ae70();
        break;
    case 0x32:
        result = this->fn_0040aee0();
        break;
    case 0x33:
        result = this->fn_0040af40();
        break;
    case 0x34:
        result = this->fn_0040aff0();
        break;
    case 0x35:
        result = this->fn_0040b040();
        break;
    case 0x36:
        result = this->fn_0040b070();
        break;
    case 0x38:
        result = this->fn_0040b970();
        break;
    case 0x39:
        result = this->fn_0040b9c0();
        break;
    case 0x3a:
        result = this->fn_0040b9f0();
        break;
    case 0x3b:
        result = this->fn_0040bca0();
        break;
    case 0x3c:
        result = this->fn_0040bd10();
        break;
    case 0x40:
        result = this->fn_0040bef0();
        break;
    case 0x41:
        result = this->fn_0040bf70();
        break;
    case 0x42:
        result = this->fn_0040bff0();
        break;
    case 0x43:
        result = this->fn_0040c0a0();
        break;
    case 0x44:
        result = this->fn_0040c170();
        break;
    case 0x45:
        result = this->fn_0040c250();
        break;
    case 0x48:
        result = this->fn_0040c2d0();
        break;
    case 0x49:
        result = this->fn_0040c310();
        break;
    case 0x4a:
        result = this->fn_0040c370();
        break;
    case 0x4b:
        result = this->fn_0040c420();
        break;
    case 0x4c:
        result = this->fn_0040c4a0();
        break;
    case 0x4d:
        result = this->fn_0040c530();
        break;
    case 0x50:
        result = this->fn_0040c590();
        break;
    case 0x51:
        result = this->fn_0040c610();
        break;
    case 0x52:
        result = this->fn_0040c670();
        break;
    case 0x53:
        result = this->fn_0040c6d0();
        break;
    case 0x54:
        result = this->fn_0040c780();
        break;
    case 0x60:
        result = this->fn_0040c810();
        break;
    case 0x61:
        result = this->fn_0040c830();
        break;
    case 0x62:
        result = this->fn_0040c930();
        break;
    case 0x63:
        result = this->fn_0040c990();
        break;
    case 0x64:
        result = this->fn_0040c9c0();
        break;
    case 0x65:
        result = this->fn_0040cc30();
        break;
    case 0x66:
        result = this->fn_0040ccf0();
        break;
    case 0x67:
        result = this->fn_0040cdf0();
        break;
    case 0x70:
        result = this->fn_0040cf10(len);
        break;
    case 0x71:
        result = this->fn_0040cf70(len);
        break;
    case 0x72:
        result = this->fn_0040d060();
        break;
    case 0x73:
        result = this->fn_0040d0a0();
        break;
    case 0x75:
        result = this->fn_0040d110();
        break;
    case 0x76:
        result = this->fn_0040d1b0(len);
        break;
    case 0x80:
        result = this->fn_0040d1f0();
        break;
    case 0x81:
        result = this->fn_0040d240();
        break;
    case 0x82:
        result = this->fn_0040d290();
        break;
    case 0x83:
        result = this->fn_0040d380();
        break;
    case 0x84:
        result = this->fn_0040d3c0();
        break;
    case 0x85:
        result = this->fn_0040d410();
        break;
    case 0x86:
        result = this->fn_0040d490();
        break;
    case 0x87:
        result = this->fn_0040d540();
        break;
    case 0x88:
        result = this->fn_0040d590();
        break;
    case 0x89:
        result = this->fn_0040d5e0();
        break;
    case 0x8a:
        result = this->fn_0040d620();
        break;
    case 0x90:
        result = this->fn_0040d630();
        break;
    case 0x91:
        result = this->fn_0040d820();
        break;
    case 0x92:
        result = this->fn_0040d850();
        break;
    case 0x94:
        result = this->fn_0040d8e0();
        break;
    case 0x95:
        result = this->fn_0040d960();
        break;
    case 0x97:
        result = this->fn_0040dac0();
        break;
    case 0x98:
        result = this->fn_0040db00();
        break;
    case 0x99:
        result = this->fn_0040dc60();
        break;
    case 0x9a:
        result = this->fn_0040de30();
        break;
    case 0x9b:
        result = this->fn_0040ded0();
        break;
    case 0x9d:
        result = this->fn_0040df80();
        break;
    case 0xa0:
        result = this->fn_0040e010();
        break;
    case 0xa2:
        result = this->fn_0040e040();
        break;
    case 0xa3:
        result = this->fn_0040e110();
        break;
    case 0xa4:
        result = this->fn_0040e190();
        break;
    case 0xa5:
        result = this->fn_0040e1e0();
        break;
    case 0xa6:
        result = this->fn_0040e2d0();
        break;
    case 0xa7:
        result = this->fn_0040e330();
        break;
    case 0xa8:
        result = this->fn_0040e460();
        break;
    case 0xa9:
        result = this->fn_0040e4f0();
        break;
    case 0xaa:
        result = this->fn_0040e5b0();
        break;
    case 0xab:
        result = this->fn_0040e6c0();
        break;
    case 0xac:
        result = this->fn_0040e770();
        break;
    case 0xad:
        result = this->fn_0040e7b0();
        break;
    case 0xae:
        result = this->fn_0040e8b0();
        break;
    case 0xff:
        return 0;
    case 0x11:
        this->f1044 = -1;
        result = 1;
        break;
    case 0x9f:
    case 0xa1:
        this->f1044 = -1;
        result = 1;
        break;
    default:
        this->f1044 = -1;
        result = 1;
        break;
    }
    if (result) {
        this->f1054 = base + len;
    }
    return 1;
}
