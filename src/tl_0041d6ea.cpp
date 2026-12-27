// 0x0041d6ea MATCH flags=/O1 size=97

struct Target;
struct Info { void *target; void *member; };
struct CmdUI {
    virtual void Enable(int on);
    unsigned int id;
    char pad8[0x10];
    int changed;
    int fn_0041d6ea(Target *target, int disable);
};
struct Target {
    virtual void a(); virtual void b(); virtual void c();
    virtual int OnCmdMsg(unsigned int id, int code, void *extra, Info *info);
};

int CmdUI::fn_0041d6ea(Target *target, int disable)
{
    if (id == 0 || (unsigned short)id == 0xffff)
        return 1;
    changed = 0;
    int result = target->OnCmdMsg(id, -1, this, 0);
    if (disable && !changed) {
        Info info;
        info.target = 0;
        int handled = target->OnCmdMsg(id, 0, this, &info);
        Enable(handled);
    }
    return result;
}
