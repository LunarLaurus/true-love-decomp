// 0x0041dfd9 MATCH flags=/O1 size=61
extern "C" __declspec(dllimport) void* __stdcall GetParent(void* hwnd);

struct S;

struct Target
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c(S* p);
};

struct Entry
{
    // STAND-IN: Entry, f34 at +0x34, members before it unknown
    int f00[13];
    Target* f34;
};

struct Table
{
    Entry* fn_0041c95a(void* hwnd);
};

struct Holder
{
    int f00;
    Table table;
};

struct S
{
    // STAND-IN: S, hwnd at +0x1c, members before it unknown
    int f00[7];
    void* hwnd;
    // STAND-IN: S, f38 at +0x38, members before it unknown
    int f20[6];
    int f38;
    void fn_0041dfd9(Holder* holder);
};

void S::fn_0041dfd9(Holder* holder)
{
    if (this && !f38)
    {
        void* parent = GetParent(hwnd);
        Entry* entry = holder->table.fn_0041c95a(parent);
        if (entry && entry->f34)
            entry->f34->v8c(this);
    }
}
