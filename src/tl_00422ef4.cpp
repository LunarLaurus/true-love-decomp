// 0x00422ef4 MATCH flags=/O1 size=35
// SYMBOL: ?fn_00422ef4@CMemFile@@QAEXK@Z
struct CMemFile
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23(void*, const void*, unsigned int);
    virtual void v24();
    virtual void v25(unsigned long);
    int pad4[4];
    unsigned long f14;
    unsigned long f18;
    unsigned long f1c;
    unsigned char* f20;
    void fn_00422ef4(unsigned long);
};

void CMemFile::fn_00422ef4(unsigned long n)
{
    if (n > f18)
        v25(n);
    if (n < f14)
        f14 = n;
    f1c = n;
}
