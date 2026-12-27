// 0x004222d4 MATCH flags=/O1 /GX size=114
// SYMBOL: ?fn_004222d4@@YGPAVCHandleMap@@H@Z
// 0x004278cc MATCH flags=/O1 /GX size=10
// SYMBOL: ?fn_004222d4@@YGPAVCHandleMap@@H@Z|cleanup:0
// 0x004278d6 MATCH flags=/O1 /GX size=10
// SYMBOL: ?fn_004222d4@@YGPAVCHandleMap@@H@Z|cleanup:1
extern "C" int g_004293a8;

typedef int (__cdecl *PNH)(unsigned int);
int __cdecl fn_004228b8(unsigned int);
PNH __stdcall fn_0041de17(PNH);

class CHandleMap
{
public:
    CHandleMap(void*, int, int);
    virtual ~CHandleMap();
    int m04[17];
};

struct State
{
    int m00[8];
    CHandleMap* m_map;
};

State* __stdcall fn_00425c27();

CHandleMap* __stdcall fn_004222d4(int create)
{
    State* s = fn_00425c27();
    if (s->m_map == 0 && create)
    {
        PNH old = fn_0041de17(&fn_004228b8);
        s->m_map = new CHandleMap(&g_004293a8, 4, 1);
        fn_0041de17(old);
    }
    return s->m_map;
}
