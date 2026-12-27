// 0x0041cb67 MATCH flags=/O1 size=106
struct Template {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void OnIdle();
};
struct Manager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void *First() const;
    virtual Template *Next(void *&position) const;
};
struct Thread { int fn_0041cde3(long count); };
struct App : Thread { char pad0[0x80]; Manager *manager; int fn_0041cb67(long count); };
int App::fn_0041cb67(long count)
{
    if (count <= 0) {
        fn_0041cde3(count);
        void *position = 0;
        if (manager != 0)
            position = manager->First();
        while (position != 0) {
            Template *t = manager->Next(position);
            t->OnIdle();
        }
    } else if (count == 1) {
        fn_0041cde3(count);
    }
    return count < 1;
}
