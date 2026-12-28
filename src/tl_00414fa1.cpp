// 0x00414fa1 MATCH flags=/O1 /GX size=44
// SYMBOL: ??1CFileException@@UAE@XZ
// MFC CFileException's destructor. The base is novtable, as MFC's AFX_NOVTABLE says. Names and layout are guesses.
// The gate needs --symbols tables/eh_symbols.toml for this file.
// 0x00427868 MATCH flags=/O1 /GX size=8
// SYMBOL: ??1CFileException@@UAE@XZ|cleanup:0
// 0x00427870 MATCH flags=/O1 /GX size=10
// SYMBOL: ??1CFileException@@UAE@XZ|cleanup:1
struct CString { char *data; ~CString(); };
struct __declspec(novtable) CException { virtual ~CException() {} int autoDelete; };
struct CFileException : CException { int cause; long osError; CString fileName; virtual ~CFileException(); };

CFileException::~CFileException()
{
}
