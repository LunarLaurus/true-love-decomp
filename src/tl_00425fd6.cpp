// 0x00425fd6 MATCH flags=/O1 /GX size=53
// SYMBOL: ?fn_00425fd6@@YGPAUT00425fd6@@XZ
// 0x004279d8 MATCH flags=/O1 /GX size=9
// SYMBOL: ?fn_00425fd6@@YGPAUT00425fd6@@XZ|cleanup:0
// 0x004279e1 MATCH flags=/O1 /GX size=10
// SYMBOL: ?fn_00425fd6@@YGPAUT00425fd6@@XZ|cleanup:1
struct T00425fd6
{
    char data[0xbc];
    T00425fd6();
    static void __stdcall operator delete(void*);
};

T00425fd6* __stdcall fn_00425fd6()
{
    return new T00425fd6;
}
