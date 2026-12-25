// 0x004071f0 MATCH flags=/O2 size=47
extern "C"
{
    struct MidiOutCaps
    {
        unsigned short mid;
        unsigned short pid;
        unsigned long driverVersion;
        char name[32];
        unsigned short technology;
        unsigned short voices;
        unsigned short notes;
        unsigned short channelMask;
        unsigned long support;
    };

    __declspec(dllimport) unsigned int __stdcall midiOutGetDevCapsA(unsigned int device, MidiOutCaps* caps,
        unsigned int size);
}

struct S
{
    void* device;
    int fn_004071f0();
};

int S::fn_004071f0()
{
    if (device)
    {
        MidiOutCaps caps;
        if (midiOutGetDevCapsA(0xffffffff, &caps, sizeof(caps)) == 0 && (caps.support & 1))
            return 1;
    }
    return 0;
}
