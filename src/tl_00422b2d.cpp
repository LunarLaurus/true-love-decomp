// 0x00422b2d OPEN flags=/O1 size=51
// GATE: DIFFERENT, ours is 54 bytes against 51
// OPEN: the original loads the array through the member address; ours reads it directly and folds the push
// SYMBOL: ?fn_00422b2d@S@@QAEHI@Z
struct T
{
    virtual void v0(int);
    int pad;
    int* f8;
    int At(int i) { return f8[i]; }
};
struct S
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
    virtual int v31(int);
    char pad[0xa4];
    T* fa8;
    int fn_00422b2d(unsigned int);
};

int S::fn_00422b2d(unsigned int id)
{
    int i = id - 0xe110;
    T*& t = fa8;
    int r = v31(t->At(i));
    if (!r)
    {
        t->v0(i);
        r = 1;
    }
    return r;
}
