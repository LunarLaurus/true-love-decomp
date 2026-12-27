// 0x00421d0d MATCH flags=/O1 /GX size=114
// SYMBOL: ?fn_00421d0d@@YGPAVCHandleMap@@H@Z
// 0x0042787c MATCH flags=/O1 /GX size=10
// SYMBOL: ?fn_00421d0d@@YGPAVCHandleMap@@H@Z|cleanup:0
// 0x00427886 MATCH flags=/O1 /GX size=10
// SYMBOL: ?fn_00421d0d@@YGPAVCHandleMap@@H@Z|cleanup:1
extern "C" int g_004293d0;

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
    int m00[7];
    CHandleMap* m_map;
};

State* __stdcall fn_00425c27();

CHandleMap* __stdcall fn_00421d0d(int create)
{
    State* s = fn_00425c27();
    if (s->m_map == 0 && create)
    {
        PNH old = fn_0041de17(&fn_004228b8);
        s->m_map = new CHandleMap(&g_004293d0, 4, 2);
        fn_0041de17(old);
    }
    return s->m_map;
}
