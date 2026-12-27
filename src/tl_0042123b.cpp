// 0x0042123b MATCH flags=/O1 size=85
struct Exception {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int GetErrorMessage(char *text, unsigned int max, unsigned int *help);
    int fn_0042123b(unsigned int type, unsigned int message);
};
int __stdcall fn_00422c75(const char *, unsigned int, unsigned int);
int __stdcall fn_00422cad(unsigned int, unsigned int, unsigned int);
int Exception::fn_0042123b(unsigned int type, unsigned int message)
{
    char text[512];
    unsigned int help;
    if (GetErrorMessage(text, 512, &help))
        return fn_00422c75(text, type, help);
    if (message == 0)
        message = 0xf020;
    return fn_00422cad(message, type, help);
}
