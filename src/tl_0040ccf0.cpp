// 0x0040ccf0 MATCH flags=/O2 size=253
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
    Name& r = next;
    Name* copy = &r;
    r = name;
    state = -1;
    if (fn_0040ce60(&name))
        return 1;
    copy->text[0] = 0;
    fn_0040ced0(&name);
    return 1;
}
