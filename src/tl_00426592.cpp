// 0x00426592 MATCH flags=/O1 /GX size=37
// SYMBOL: ??1S1@@QAE@XZ
// MFC CProcessLocalObject's destructor. Names and types are guesses.
// The member is volatile, as MFC declares CProcessLocalObject's pointer: the code reads it again each time.
struct S2 { virtual ~S2(); };
struct S1 { S2 *volatile object; ~S1(); };

S1::~S1()
{
    if (object)
        delete object;
}
