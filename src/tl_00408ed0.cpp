// 0x00408ed0 MATCH flags=/O2 /GX size=982
// SYMBOL: ??0Engine@@QAE@XZ
// 0x00427330 MATCH flags=/O2 /GX size=11
// SYMBOL: ??0Engine@@QAE@XZ|cleanup:0
// 0x0042733b MATCH flags=/O2 /GX size=11
// SYMBOL: ??0Engine@@QAE@XZ|cleanup:1
// 0x00427346 MATCH flags=/O2 /GX size=11
// SYMBOL: ??0Engine@@QAE@XZ|cleanup:2
// 0x00427351 MATCH flags=/O2 /GX size=11
// SYMBOL: ??0Engine@@QAE@XZ|cleanup:3
// 0x0042735c MATCH flags=/O2 /GX size=11
// SYMBOL: ??0Engine@@QAE@XZ|cleanup:4
// 0x00427367 MATCH flags=/O2 /GX size=11
// SYMBOL: ??0Engine@@QAE@XZ|cleanup:5
// 0x00427372 MATCH flags=/O2 /GX size=11
// SYMBOL: ??0Engine@@QAE@XZ|cleanup:6
// 0x0042737d MATCH flags=/O2 /GX size=11
// SYMBOL: ??0Engine@@QAE@XZ|cleanup:7
// 0x00427388 MATCH flags=/O2 /GX size=11
// SYMBOL: ??0Engine@@QAE@XZ|cleanup:8
// 0x00427393 MATCH flags=/O2 /GX size=11
// SYMBOL: ??0Engine@@QAE@XZ|cleanup:9
// 0x0042739e MATCH flags=/O2 /GX size=10
// SYMBOL: ??0Engine@@QAE@XZ|cleanup:10
#include <string.h>
typedef unsigned int size_t;
void* operator new(size_t);

extern "C" __declspec(dllimport) void* __stdcall GlobalAlloc(unsigned int, unsigned long);
extern "C" __declspec(dllimport) void* __stdcall GlobalFree(void*);

extern const char* g_00430ad4;
extern int g_00430ae4;
extern char g_0042f420[];
extern char g_0042f428[];
extern char g_0042f430[];
extern char g_0042f438[];

struct Script
{
    Script(const char* folder, const char* name, const char* suffix);
    char f0[0x18];
    short count;
    char f1a[0xa];
};
struct List
{
    List(int size);
    char f0[0x10];
};
struct Table
{
    Table();
    int a[128];
};
struct Bits
{
    Bits(int size);
    void fn_00405390();
    char* data;
    int size;
};
struct Bytes
{
    Bytes(int size);
    void fn_00405280();
    void fn_004052a0(int i, char v);
    char* data;
    int size;
};
struct Device { int ready; };
struct App
{
    // STAND-IN: App, sound at +0xbc, members before it unknown
    char f0[0xbc];
    Device* sound;
    Device* music;
};
extern App* g_00430af4;

struct Engine
{
    // STAND-IN: Engine, only the members used here are placed
    Script* script;
    Bits* f4;
    Bits* f8;
    Bytes* fc;
    Table* f10;
    Bytes* flags;
    char f18[0x1008];
    short first[4];
    short second[4];
    char f1030[4];
    int f1034;
    int f1038;
    char f103c[8];
    int f1044;
    int f1048;
    char* f104c;
    void* memory;
    char f1054[4];
    List* f1058;
    int f105c;
    int f1060;
    int f1064;
    char f1068[8];
    List* f1070;
    char f1074[0x18];
    int f108c;
    int f1090;
    char f1094;
    char f1095[0xb];
    void* sounds[16];
    int fn_00409e00();
    Engine();
};

Engine::Engine()
{
    f1044 = -2;
    memory = GlobalAlloc(0, 0x10000);
    if (memory)
    {
        switch (g_00430ae4)
        {
        case 2:
            script = new Script(g_00430ad4, g_0042f420, g_0042f438);
            break;
        case 3:
            script = new Script(g_00430ad4, g_0042f428, g_0042f438);
            break;
        default:
            script = new Script(g_00430ad4, g_0042f430, g_0042f438);
            break;
        }
        if (script->count == -1)
        {
            GlobalFree(memory);
            memory = 0;
            return;
        }
        f1048 = 0;
        f105c = 0;
        f1060 = 0;
        f1064 = 0;
        f108c = 0;
        f1090 = 0;
        f1070 = new List(0x20);
        f1058 = new List(0x400);
        f10 = new Table;
        f4 = new Bits(0x800);
        f8 = new Bits(0x800);
        fc = new Bytes(0x100);
        f4->fn_00405390();
        f8->fn_00405390();
        fc->fn_00405280();
        f104c = (char*)operator new(0x100);
        fn_00409e00();
        flags = new Bytes(0x10);
        flags->fn_00405280();
        flags->fn_004052a0(6, 1);
        flags->fn_004052a0(0xf, 0xa);
        flags->fn_004052a0(0xc, 0);
        if (g_00430af4->sound->ready)
        {
            flags->fn_004052a0(4, 1);
            flags->fn_004052a0(0xe, 1);
        }
        else
        {
            flags->fn_004052a0(4, 0);
            flags->fn_004052a0(0xe, 0);
        }
        if (g_00430af4->music->ready)
        {
            flags->fn_004052a0(7, 1);
            flags->fn_004052a0(0xa, 0);
        }
        else
        {
            flags->fn_004052a0(7, 0);
            flags->fn_004052a0(0xa, 1);
        }
        flags->fn_004052a0(9, 0);
        for (int i = 0; i < 16; ++i)
            sounds[i] = 0;
        f1094 = 0;
        first[0] = first[1] = first[2] = first[3] = 0;
        second[0] = second[1] = second[2] = second[3] = 0;
        f1034 = f1038 = 0;
    }
}
