// 0x0040ccf0 OPEN flags=/O2 size=253
// OPEN: first difference: size differs: the object's function "?fn_0040ccf0@S@@QAEHXZ" is 256 bytes, declared 253
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
// DISTANCE order=11 size=3 slots=0 regs_local=0 regs_eval=0 bytes=163
struct Name { char text[9]; };
struct Sound { int fn_004149d0(); };
struct Flags { bool fn_004052e0(int id); };
// STAND-IN: App, sound at +0xbc, members before it unknown
struct App { char pad_0000[0xbc]; Sound* sound; };
extern App* g_00430af4;
struct S
{
    // STAND-IN: S, flags at +0x14, members before it unknown
    char pad_0000[0x14];
    Flags* flags;
    // STAND-IN: S, state at +0x1044, members before it unknown
    char pad_0018[0x102c];
    int state;
    // STAND-IN: S, at at +0x1054, members before it unknown
    char pad_1048[0xc];
    char* at;
    // STAND-IN: S, next at +0x1094, members before it unknown
    char pad_1058[0x3c];
    Name next;
    void fn_00409d40(Name* name);
    int fn_0040ce60(Name* name);
    void fn_0040ced0(Name* name);
    int fn_0040ccf0();
};
int S::fn_0040ccf0()
{
    if (g_00430af4->sound->fn_004149d0()) {
        state = -1;
        at -= 2;
        return 0;
    }
    Name name;
    Name* copy = &next;
    fn_00409d40(&name);
    at++;
    if (name.text[0] != 'S' || name.text[1] != 'E') {
        if (!flags->fn_004052e0(4)) {
            state = -1;
            next.text[0] = 0;
            return 1;
        }
    }
    if (!flags->fn_004052e0(14)) {
        state = -1;
        return 1;
    }
    *copy = name;
    state = -1;
    if (!fn_0040ce60(&name)) {
        copy->text[0] = 0;
        fn_0040ced0(&name);
    }
    return 1;
}
