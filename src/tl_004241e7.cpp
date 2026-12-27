// 0x004241e7 MATCH flags=/O1 size=149
extern "C" __declspec(dllimport) long __stdcall SendMessageA(void *, unsigned int, unsigned int, long);

struct Frame { char pad0[0x1c]; void *handle; char pad20[0x30]; int helpMode; long fn_0041e492(); Frame *fn_0041fabe(); void fn_004241e7(unsigned int id, long lparam); };
void Frame::fn_004241e7(unsigned int id, long lparam)
{
    Frame *top = fn_0041fabe();
    unsigned int command = id & 0xfff0;
    if (top->helpMode) {
        switch (command) {
        case 0xf000: case 0xf010: case 0xf020: case 0xf030: case 0xf040: case 0xf050: case 0xf060: case 0xf120: case 0xf130:
            if (!SendMessageA(handle, 0x365, 0, 0x1ef00 + ((command - 0xf000) >> 4)))
                SendMessageA(handle, 0x111, 0xe147, 0);
            return;
        }
    }
    fn_0041e492();
}
