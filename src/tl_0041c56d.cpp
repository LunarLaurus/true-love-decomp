// 0x0041c56d MATCH flags=/O1 /GX size=25
// SYMBOL: ?AfxThrowNotSupportedException@@YGXXZ
// Named from the thrown type in the program's own type data; libmatch does not name it (guess).
class CNotSupportedException;
extern "C" int g_00432720;

void __stdcall AfxThrowNotSupportedException()
{
    throw (CNotSupportedException*)&g_00432720;
}
