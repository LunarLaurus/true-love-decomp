// 0x0041e21a MATCH flags=/O1 size=121
extern "C" __declspec(dllimport) int __stdcall GetWindowRect(void *, void *);
extern "C" __declspec(dllimport) void *__stdcall GetWindow(void *, unsigned int);

struct Rect { long left, top, right, bottom; };
struct Wnd { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); 
    virtual int CheckAutoCenter();
    void *handle() { return h; }
    char pad4[0x18]; void *h;
    unsigned long fn_0041de74(); int fn_0041df76(); void fn_00420438(void *parent);
};
Wnd *__stdcall fn_0041e52b(void *);
void __stdcall fn_0041e21a(Wnd *wnd, const Rect &old, unsigned long style)
{
    if (!(style & 0x10000000) && !(wnd->fn_0041de74() & 0x50000000)) {
        Rect rect;
        GetWindowRect(wnd->h, &rect);
        if (old.left == rect.left && old.top == rect.top) {
            Wnd *owner = fn_0041e52b(GetWindow(wnd->h, 4));
            if (owner == 0 || !owner->fn_0041df76())
                if (wnd->CheckAutoCenter())
                    wnd->fn_00420438(0);
        }
    }
}
