// 0x0041c554 MATCH flags=/O1 /GX size=25
class CMemoryException;
extern "C" int g_004327b8;

void __stdcall fn_0041c554()
{
    throw (CMemoryException*)&g_004327b8;
}
