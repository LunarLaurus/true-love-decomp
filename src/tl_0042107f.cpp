// 0x0042107f MATCH flags=/O1 size=132
// SYMBOL: ?LoadString@CString@@QAEHI@Z
class CString
{
public:
    int LoadString(unsigned int);
    const CString& operator=(const char*);
    char* GetBuffer(int);
    void ReleaseBuffer(int);
    char* m_pchData;
};

int __stdcall fn_00421103(unsigned int, char*, unsigned int);

int CString::LoadString(unsigned int id)
{
    char temp[256];
    int len = fn_00421103(id, temp, 256);
    if (sizeof(temp) - len > 2)
    {
        *this = temp;
        return len > 0;
    }
    int size = 256;
    do
    {
        size += 256;
        len = fn_00421103(id, GetBuffer(size - 1), size);
    } while (size - len <= 2);
    ReleaseBuffer(-1);
    return len > 0;
}
