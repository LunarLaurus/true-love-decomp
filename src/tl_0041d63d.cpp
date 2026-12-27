// 0x0041d63d MATCH flags=/O1 size=86
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual void vf0(void); virtual int vf1(int); int unk4; int f8; S2 *fc; int f10; void fn_0041d63d(int); };
struct S2 { int unk0; int f4; };
extern int g_00432aa0;
int fn_00425849(void);
extern "C" __declspec(dllimport) int __stdcall SetMenuItemBitmaps(int, int, int, int, int);

void S1::fn_0041d63d(int p1)
{
    this->vf1(p1 != 0);
    if (this->fc && !this->f10) {
        if (!g_00432aa0)
            fn_00425849();
        if (g_00432aa0)
            SetMenuItemBitmaps(this->fc->f4, this->f8, 0x400, 0, g_00432aa0);
    }
}
