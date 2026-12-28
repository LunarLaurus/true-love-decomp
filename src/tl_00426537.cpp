// 0x00426537 MATCH flags=/O1 /GX size=91
// SYMBOL: ?fn_00426537@S1@@QAEPAUS2@@P6GPAU2@XZ@Z
// MFC CProcessLocalObject::GetData with its catch block. Names and types are guesses.
// The member is volatile, as MFC declares CProcessLocalObject's pointer: the code reads it again each time.
// The gate needs --symbols tables/eh_symbols.toml for this file.
// 0x00427a30 MATCH flags=/O1 /GX size=10
// SYMBOL: ?fn_00426537@S1@@QAEPAUS2@@P6GPAU2@XZ@Z|cleanup:0
struct S2 { virtual void vf0(void); };
struct S1 { S2 *volatile object; S2 *fn_00426537(S2 *(__stdcall *create)(void)); };
void __stdcall fn_004267d6(int);
void __stdcall fn_00426846(int);
class CException;

S2 *S1::fn_00426537(S2 *(__stdcall *create)(void))
{
    if (!object) {
        fn_004267d6(0x10);
        try {
            if (!object)
                object = create();
        } catch (CException *e) {
            fn_00426846(0x10);
            throw;
        }
        fn_00426846(0x10);
    }
    return object;
}
