// 0x00422e9b MATCH flags=/O1 size=89
void __cdecl fn_0041c554(void);
struct MemFile {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual unsigned char *Alloc(unsigned long n);
    virtual unsigned char *Realloc(unsigned char *p, unsigned long n);
    char pad4[0xc];
    unsigned int grow;
    unsigned long position;
    unsigned long bufferSize;
    unsigned long fileSize;
    unsigned char *buffer;
    void fn_00422e9b(unsigned long length);
};
void MemFile::fn_00422e9b(unsigned long length)
{
    if (length > bufferSize) {
        unsigned long size = bufferSize;
        if (grow == 0)
            fn_0041c554();
        while (size < length)
            size += grow;
        unsigned char *p;
        if (buffer == 0)
            p = Alloc(size);
        else
            p = Realloc(buffer, size);
        if (p == 0)
            fn_0041c554();
        buffer = p;
        bufferSize = size;
    }
}
