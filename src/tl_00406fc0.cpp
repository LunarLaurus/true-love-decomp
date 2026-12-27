// 0x00406fc0 MATCH flags=/O2 size=116
extern "C" __declspec(dllimport) unsigned long __stdcall mciSendCommandA(unsigned int, unsigned int, unsigned long, void *);
struct Parms { unsigned long callback, from, to; };
struct Music { int open; unsigned int device; int f8; int playing; int f10; unsigned char volume; char pad15[0x10b]; unsigned long window; void fn_00407150(unsigned char v); int fn_00406fc0(unsigned long value); };

int Music::fn_00406fc0(unsigned long value)
{
    Parms parms;

    if (open) {
        if (!device) {
            return 0;
        }
        f10 = 1;
        parms.callback = value & 0xffff;
        window = value;
        if (mciSendCommandA(device, 0x806, 1, &parms)) {
            return 0;
        }
        fn_00407150(volume);
        playing = 1;
    }
    return 1;
}
