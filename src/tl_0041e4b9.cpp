// 0x0041e4b9 MATCH flags=/O1 /GX size=114
// SYMBOL: ?fn_0041e4b9@@YGPAVCHandleMap@@H@Z
// 0x0042772c MATCH flags=/O1 /GX size=10
// SYMBOL: ?fn_0041e4b9@@YGPAVCHandleMap@@H@Z|cleanup:0
// 0x00427736 MATCH flags=/O1 /GX size=10
// SYMBOL: ?fn_0041e4b9@@YGPAVCHandleMap@@H@Z|cleanup:1
extern "C" int g_00428d48;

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
    int m00[5];
    CHandleMap* m_map;
};

State* __stdcall fn_00425c27();

CHandleMap* __stdcall fn_0041e4b9(int create)
{
    State* s = fn_00425c27();
    if (s->m_map == 0 && create)
    {
        PNH old = fn_0041de17(&fn_004228b8);
        s->m_map = new CHandleMap(&g_00428d48, 28, 1);
        fn_0041de17(old);
    }
    return s->m_map;
}
