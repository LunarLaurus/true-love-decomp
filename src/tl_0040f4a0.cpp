// 0x0040f4a0 OPEN flags=/O2 size=2756
// SYMBOL: ?fn_0040f4a0@S@@QAEXI@Z
// OPEN: first difference: register choice at the message switch; hand-written first attempt, not yet tuned.
// Names of the types and members are guesses from how the bytes are used.
// DISTANCE order=237 size=4 slots=19 regs_local=30 regs_eval=35 bytes=1419
struct RECT { long left, top, right, bottom; };
struct PALETTEENTRY { unsigned char peRed, peGreen, peBlue, peFlags; };

extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const RECT*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
extern "C" __declspec(dllimport) int __stdcall GetWindowRect(void*, RECT*);
extern "C" __declspec(dllimport) int __stdcall GetKeyboardState(unsigned char*);

#define min(a, b) (((a) < (b)) ? (a) : (b))
#define max(a, b) (((a) < (b)) ? (b) : (a))

struct View
{
    char pad[0x1044];
    int message;
};

struct App
{
    char pad[0xd4];
    View* view;
    int fn_004221df(RECT* rect);
};

extern App* g_00430af4;
extern unsigned int g_00430af0;

// STAND-IN: the object at +0x3c; its size only has to reach the short at +0xbd4
struct Sub
{
    char pad[0xb98];
    short pending;
    void fn_00402850();
    void fn_00402d00();
};

struct S
{
    char pad0[0x1c];
    void* m_hWnd;
    char pad20[0x1c];
    Sub sub;
    char padbd6[0x1824 - 0xbd6];
    int redraw;
    char pad1828[0x1c28 - 0x1828];
    unsigned int start;
    char pad1c2c[4];
    PALETTEENTRY to[255];
    int counter;
    unsigned int duration;
    PALETTEENTRY from[256];
    int mode;
    int margin;
    unsigned char state;
    int bounce;
    int x;
    int y;
    unsigned int last;
    char pad2450[8];
    unsigned char held;
    unsigned char keep;
    char pad245a[0x24d4 - 0x245a];
    int shakeX;
    int shakeY;
    int shakeMax;
    int shakeCount;
    RECT area;

    void SetWindowPos(const void* after, int x, int y, int cx, int cy, unsigned int flags);
    void fn_0040ff70(int first, int count, PALETTEENTRY* entries);
    void fn_004104b0();
    void fn_004105a0();
    void fn_00410d40();
    void fn_00413110();
    void fn_00420438(int value);
    int fn_00410010(int amount, int flag);
    int fn_00410070(int amount, int flag);
    int fn_004100d0(int amount, RECT* rect);
    int fn_00410130(int amount, RECT* rect);
    void fn_0040f4a0(unsigned int time);

    void Blend(unsigned int elapsed)
    {
        PALETTEENTRY out[247];
        for (int i = 0; i < 247; ++i)
        {
            if (duration)
            {
                out[i].peRed = min(max(from[i].peRed + (to[i].peRed - from[i].peRed) * (int)elapsed / (int)duration, 0), 255);
                out[i].peGreen = min(max(from[i].peGreen + (to[i].peGreen - from[i].peGreen) * (int)elapsed / (int)duration, 0), 255);
                out[i].peBlue = min(max(from[i].peBlue + (to[i].peBlue - from[i].peBlue) * (int)elapsed / (int)duration, 0), 255);
            }
            else
            {
                out[i].peRed = to[i].peRed;
                out[i].peGreen = to[i].peGreen;
                out[i].peBlue = to[i].peBlue;
            }
            out[i].peFlags = 1;
        }
        fn_0040ff70(1, 247, out);
    }

    void BlendOn(unsigned int elapsed)
    {
        PALETTEENTRY out[247];
        for (int i = 0; i < 247; ++i)
        {
            out[i].peRed = min(max(from[i].peRed + (to[i].peRed - from[i].peRed) * (int)elapsed / (int)duration, 0), 255);
            out[i].peGreen = min(max(from[i].peGreen + (to[i].peGreen - from[i].peGreen) * (int)elapsed / (int)duration, 0), 255);
            out[i].peBlue = min(max(from[i].peBlue + (to[i].peBlue - from[i].peBlue) * (int)elapsed / (int)duration, 0), 255);
            out[i].peFlags = 1;
        }
        fn_0040ff70(1, 247, out);
    }
};

void S::fn_0040f4a0(unsigned int time)
{
    sub.fn_00402850();
    if (counter > 0)
        --counter;

    RECT r;
    int moved;
    switch (g_00430af4->view->message)
    {
    case 0x24:
    case 0x32:
    case 0x35:
    case 0x3c:
        if (duration <= time - start)
        {
            if (g_00430af4->view->message == 0x35)
            {
                redraw = 1;
                InvalidateRect(m_hWnd, 0, 0);
                UpdateWindow(m_hWnd);
            }
            fn_0040ff70(1, 247, to);
            sub.fn_00402d00();
            if (g_00430af4->view->message == 0x24)
                fn_004105a0();
            if (!sub.pending)
            {
                g_00430af4->view->message = -1;
                return;
            }
            sub.pending = 0;
            last = g_00430af0;
        }
        Blend(time - start);
        break;
    case 0x36:
        fn_00410d40();
        break;
    case 0x3a:
        fn_00413110();
        break;
    case 0x3b:
        if (shakeCount >= shakeMax)
        {
            fn_00420438(0);
            g_00430af4->view->message = -1;
            break;
        }
        GetWindowRect(m_hWnd, &r);
        g_00430af4->fn_004221df(&r);
        switch (state)
        {
        case 2:
            r.left -= shakeX * 2;
            r.right -= shakeX * 2;
            ++shakeCount;
            r.top -= shakeY * 2;
            r.bottom -= shakeY * 2;
            state = 1;
            break;
        case 1:
            r.left += shakeX * 2;
            r.right += shakeX * 2;
            r.top += shakeY * 2;
            r.bottom += shakeY * 2;
            state = 2;
            break;
        case 0:
            r.left -= shakeX;
            r.right -= shakeX;
            r.top -= shakeY;
            r.bottom -= shakeY;
            state = 1;
            break;
        }
        SetWindowPos(0, r.left, r.top, 0, 0, 5);
        counter = 2;
        break;
    case 0x83:
    case 0x8a:
        if (!counter)
            g_00430af4->view->message = -1;
        break;
    case 0x90:
        if (mode != -1)
        {
            if (mode == 12 && sub.pending)
            {
                unsigned int elapsed = time - start;
                if (duration < elapsed)
                {
                    fn_0040ff70(1, 247, to);
                    sub.pending = 0;
                    last = g_00430af0;
                }
                else
                {
                    BlendOn(elapsed);
                    return;
                }
            }
            int t = max(min((int)(time - last) / 17 * 2, 8), 1);
            last = time;
            if (state != 1)
            {
                if (state != 0)
                {
                    if (state != 3)
                    {
                        switch (mode)
                        {
                        case 0:
                        case 5:
                            moved = fn_00410070(min(t, -x), 0);
                            break;
                        case 1:
                            moved = fn_00410010(min(t, x), 0);
                            break;
                        case 2:
                        case 4:
                            moved = fn_004100d0(min(t, -y), 0);
                            break;
                        case 3:
                        case 6:
                            moved = fn_00410130(min(t, y), 0);
                            break;
                        }
                        if (moved)
                        {
                            if (mode >= 4 && mode <= 9)
                                state = 3;
                            else if (keep)
                            {
                                mode = -1;
                                g_00430af4->view->message = -1;
                            }
                            else
                                state = 1;
                        }
                    }
                    else
                    {
                        unsigned char keys[256];
                        GetKeyboardState(keys);
                        if (mode == 4)
                        {
                            if (keys[0x68] & 0x80 || keys[0x26] & 0x80)
                                fn_004100d0(min(t, -y), 0);
                            if (keys[0x62] & 0x80 || keys[0x28] & 0x80)
                                fn_00410130(min(t, y + margin), 0);
                        }
                        else if (mode == 5)
                        {
                            if (keys[0x66] & 0x80 || keys[0x27] & 0x80)
                                fn_00410010(min(t, x + margin), 0);
                            if (keys[0x64] & 0x80 || keys[0x25] & 0x80)
                                fn_00410070(min(t, -x), 0);
                        }
                        else if (mode == 6)
                        {
                            if (keys[0x68] & 0x80 || keys[0x26] & 0x80)
                                fn_004100d0(min(t, margin - y), 0);
                            if (keys[0x62] & 0x80 || keys[0x28] & 0x80)
                                fn_00410130(min(t, y), 0);
                        }
                    }
                }
                else
                {
                    switch (mode)
                    {
                    case 0:
                    case 5:
                        moved = fn_00410010(min(t, x + margin), 0);
                        break;
                    case 1:
                        moved = fn_00410070(min(t, margin - x), 0);
                        break;
                    case 2:
                        moved = fn_00410130(min(t, y + margin), 0);
                        break;
                    case 10:
                        r = area;
                        moved = fn_00410130(min(t, y + margin), &r);
                        break;
                    case 4:
                        if (held)
                            moved = 1;
                        else
                            moved = fn_00410130(min(t, y + margin), 0);
                        break;
                    case 6:
                        if (held)
                            moved = 1;
                        else
                            moved = fn_004100d0(min(t, margin - y), 0);
                        break;
                    case 3:
                    case 13:
                        moved = fn_004100d0(min(t, margin - y), 0);
                        break;
                    case 11:
                    case 12:
                        r = area;
                        moved = fn_004100d0(min(t, margin - y), &r);
                        break;
                    }
                    if (moved)
                    {
                        if (bounce && !(mode >= 10 && mode <= 13))
                            state = 2;
                        else
                        {
                            fn_004104b0();
                            mode = -1;
                            g_00430af4->view->message = -1;
                        }
                    }
                }
            }
        }
        break;
    }
}
