// 0x00406d80 MATCH flags=/O2 size=120
extern "C" __declspec(dllimport) unsigned long __stdcall mciSendCommandA(unsigned int, unsigned int, unsigned long, unsigned long);

struct OpenParms { unsigned long callback; unsigned int device; const char *type; const char *element; const char *alias; };
struct CapsParms { unsigned long callback; unsigned long result; unsigned long item; };

struct Player {
    int f0;
    unsigned int device;
    int fn_00406d80();
};

int Player::fn_00406d80()
{
    OpenParms open;
    CapsParms caps;
    open.type = (const char *)0x20b;
    if (mciSendCommandA(0, 0x803, 0x3000, (unsigned long)&open))
        return 0;
    device = open.device;
    int result = 0;
    caps.item = 8;
    if (!mciSendCommandA(open.device, 0x80b, 0x100, (unsigned long)&caps))
        result = caps.result;
    mciSendCommandA(device, 0x804, 0, 0);
    return result;
}
