// 0x004264a2 MATCH flags=/O1 size=119
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S3 *fn_004260a2(void); };
struct S2 { int f0; int fn_004264a2(int); };
struct S3 { int f0; int fn_0042613b(void); int fn_004262aa(int, int); };
struct S4 { int unk0; int unk4; int f8; int fc; };
extern S3 *g_004326e4;
extern int g_004326e8;
extern "C" __declspec(dllimport) S4 *__stdcall TlsGetValue(int);

int S2::fn_004264a2(int p1)
{
    S3 *v1;
    int v2;
    S4 *v3;
    int v4;

    if (this->f0 == 0) {
        if (g_004326e4 == 0) {
            g_004326e4 = ((S1 *)&g_004326e8) ? ((S1 *)&g_004326e8)->fn_004260a2() : 0;
        }
        this->f0 = g_004326e4->fn_0042613b();
    }
    v2 = this->f0;
    if (v3 = TlsGetValue(g_004326e4->f0)) {
        if (v2 >= v3->f8) {
            goto L004264f8;
        }
        v4 = ((int *)v3->fc)[v2];
    } else {
L004264f8:
        v4 = 0;
    }
    if (v4 == 0) {
        g_004326e4->fn_004262aa(this->f0, v4 = ((int (*)(void))p1)());
    }
    return v4;
}
