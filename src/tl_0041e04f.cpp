// 0x0041e04f MATCH flags=/O1 size=27
// SYMBOL: ?obj@?$CWndTop@H@@$D
struct P0041e04f
{
    P0041e04f();
    ~P0041e04f();
    int a;
};
template<class T> struct CWndTop { static P0041e04f obj; };
template<class T> P0041e04f CWndTop<T>::obj;

void* __stdcall fn_0041e04f()
{
    return &CWndTop<int>::obj;
}
