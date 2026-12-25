// 0x00426a48 MATCH flags=/O1 size=35
extern "C"
{
    struct CpInfo
    {
        unsigned int maxCharSize;
        unsigned char defaultChar[2];
        unsigned char leadByte[12];
    };

    __declspec(dllimport) unsigned int __stdcall GetOEMCP();
    __declspec(dllimport) int __stdcall GetCPInfo(unsigned int codePage, CpInfo* info);
}

int fn_00426a48()
{
    CpInfo info;
    GetCPInfo(GetOEMCP(), &info);
    return info.maxCharSize > 1;
}
