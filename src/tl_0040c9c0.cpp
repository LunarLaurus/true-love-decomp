// 0x0040c9c0 OPEN flags=/O2 /GX size=616
// SYMBOL: ?fn_0040c9c0@S@@QAEHXZ
// OPEN: first difference: byte 303 (address 0x0040caef) differs.
// DISTANCE order=6 size=0 slots=0 regs_local=2 regs_eval=4 bytes=6
// This attempt was made by a generator (decompiler or lifter draft); earlier hand-written ones are in git history.
// Tried: Sound loader. Left: the order of the two registers that take the size before the chunk loop, and which register reloads this before the error box. Name buffer length, loop forms and member or free function for the error box were varied.
typedef unsigned int size_t;
void* operator new(size_t);
void operator delete(void*);

class CFile
{
public:
    virtual void v0();
    virtual ~CFile();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9();
    virtual long Seek(long off, unsigned int from);
    virtual void v11();
    virtual unsigned long GetLength() const;
    virtual unsigned int Read(void* buffer, unsigned int count);
    virtual void Write(const void* buffer, unsigned int count);
    int f4, f8, fc;
};

// STAND-IN: CMemFile, 0x28 bytes, members unknown
class CMemFile : public CFile
{
public:
    CMemFile(unsigned int grow);
    char f10[0x18];
};

struct App;
struct Player
{
    int fn_004149d0() const;
    void fn_004149e0();
    void fn_00414a70();
    int fn_004147e0(CFile* file, unsigned long size, App* wnd);
    int fn_004148f0();
};
struct Archive
{
    CFile* fn_00408ca0(const char* name, int* size);
    void fn_00408cf0();
};
struct App
{
    // STAND-IN: App, player at +0xbc, members before it unknown
    char f0[0xbc];
    Player* player;
    int fc0;
    Archive* archive;
    int looping;
    char fcc[0x38];
    int f104;
};
extern App* g_00430af4;
struct Flags
{
    char fn_004052e0(int i);
};
void __stdcall fn_0040ced0(const char* name);

struct S
{
    // STAND-IN: S, flags at +0x14, members before it unknown
    char f0[0x14];
    Flags* flags;
    char f18[0x102c];
    int f1044;
    char f1048[0xc];
    char* cursor;
    char f1058[0x48];
    CFile* sounds[1];
    void fn_00409d40(char* out);
    int fn_0040c9c0();
};

int S::fn_0040c9c0()
{
    char name[9];
    char header[8];
    char chunk[0x800];
    int size;
    int i;
    fn_00409d40(name);
    for (i = 0; i < 7; ++i)
        header[i] = *cursor++;
    if (!flags->fn_004052e0(14))
    {
        f1044 = -1;
        return 1;
    }
    CFile*& sound = sounds[header[6]];
    if (sound)
    {
        if (g_00430af4->player->fn_004149d0())
        {
            g_00430af4->f104 = 0;
            g_00430af4->player->fn_004149e0();
            g_00430af4->player->fn_00414a70();
        }
        delete sound;
        sound = 0;
    }
    CFile* file = g_00430af4->archive->fn_00408ca0(name, &size);
    if (!file)
    {
        f1044 = -1;
        return 0;
    }
    sound = new CMemFile(size);
    int left = size;
    if (size / 0x800 > 0)
    {
        i = left / 0x800;
        do
        {
        file->Read(chunk, 0x800);
        sound->Write(chunk, 0x800);
            left -= 0x800;
        } while (--i);
    }
    if (left)
    {
        file->Read(chunk, left);
        sound->Write(chunk, left);
    }
    g_00430af4->archive->fn_00408cf0();
    if (header[0])
    {
        f1044 = -1;
        return 1;
    }
    char keep = header[5];
    g_00430af4->looping = keep;
    sound->Seek(0, 0);
    size = sound->GetLength();
    if (g_00430af4->player->fn_004147e0(sound, size, g_00430af4) && g_00430af4->player->fn_004148f0())
    {
        if (!keep)
            f1044 = -1;
    }
    else
    {
        f1044 = -1;
        fn_0040ced0(name);
    }
    return 1;
}
