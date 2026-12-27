// 0x0041cf69 OPEN flags=/O1 size=93
// GATE: DIFFERENT, ours is 89 bytes against 93
// OPEN: the original tests the window pointer a second time; ours threads the jump past it
// SYMBOL: ?fn_0041cf69@@YGHPAUtagMSG@@@Z
struct tagMSG { void* hwnd; unsigned int message; };
struct W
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
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual int v36(tagMSG*);
    int pad[6];
    void* m_hWnd;
    void* Handle() const { return m_hWnd; }
    static W* __stdcall fn_0041e52b(void*);
    W* fn_0041fa96();
};
int __stdcall fn_0041ceee(tagMSG*);
W* __stdcall fn_00414d20();
int __stdcall fn_0041fe9a(void*, tagMSG*);

int __stdcall fn_0041cf69(tagMSG* m)
{
    if (!m->hwnd && fn_0041ceee(m))
        return 1;
    W* w = fn_00414d20();
    if (w && fn_0041fe9a(w->Handle(), m))
        return 1;
    if (w && W::fn_0041e52b(m->hwnd)->fn_0041fa96() != w)
        return w->v36(m);
    return 0;
}
