// 0x00404d00 MATCH flags=/O2 /GX size=103
// SYMBOL: ??1T404@@QAE@XZ
// The gate needs --symbols tables/eh_symbols.toml for this file.
// 0x00427100 MATCH flags=/O2 /GX size=8
// SYMBOL: ??1T404@@QAE@XZ|cleanup:0
// 0x00427108 MATCH flags=/O2 /GX size=11
// SYMBOL: ??1T404@@QAE@XZ|cleanup:1
// 0x00427113 MATCH flags=/O2 /GX size=10
// SYMBOL: ??1T404@@QAE@XZ|cleanup:2
extern "C" __declspec(dllimport) void* __stdcall GlobalFree(void*);

class CString
{
public:
    ~CString();
    char* m_pchData;
};

struct Member
{
    ~Member();
    char pad_00[0x14];
};

struct T404
{
    CString f0;
    CString f4;
    Member f8;
    void* f1c;
    ~T404();
};

T404::~T404()
{
    if (f1c)
        GlobalFree(f1c);
}
