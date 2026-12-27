// 0x00406fc0 OPEN flags=/O2 size=116
// OPEN: the closest spelling Reddington `search` found, at distance 11.0 (lower is closer). Names and types are guesses.
extern "C" __declspec(dllimport) unsigned long __stdcall mciSendCommandA(unsigned int, unsigned int, unsigned long, void *);
struct Parms { unsigned long callback, from, to; };
struct Music { int open; unsigned int device; int f8; int playing; int f10; unsigned char volume; char pad15[0x10b]; unsigned long track; void fn_00407150(unsigned char v); int fn_00406fc0(unsigned long value); };

int Music::fn_00406fc0(unsigned long value)
{
    Parms parms;

    if (open) {
        if (!device) {
            return 0;
        }
        f10 = 1;
        parms.from = value & 0xffff;
        track = value;
        if (mciSendCommandA(device, 0x806, 1, &parms)) {
            return 0;
        }
        fn_00407150(volume);
        playing = 1;
    }
    return 1;
}
