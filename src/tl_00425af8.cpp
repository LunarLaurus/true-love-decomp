// 0x00425af8 MATCH flags=/O1 size=31
// SYMBOL: ??0AFX_MODULE_THREAD_STATE@@QAE@XZ
void __stdcall fn_0041de0f();

class __declspec(novtable) CNoTrackObject
{
public:
    virtual ~CNoTrackObject() {}
};

struct Zero
{
    Zero() { value = 0; }
    int value;
};

class AFX_MODULE_THREAD_STATE : public CNoTrackObject
{
public:
    AFX_MODULE_THREAD_STATE();
    virtual ~AFX_MODULE_THREAD_STATE();
    int m04;
    Zero m08;
    Zero m0c;
    int m10[6];
    void (__stdcall *m28)();
};

AFX_MODULE_THREAD_STATE::AFX_MODULE_THREAD_STATE()
{
    m0c.value = 0x54;
    m28 = fn_0041de0f;
}
