// 0x00408a80 MATCH flags=/O2 size=256
#include <string.h>
extern char g_0042f3f4;

void __stdcall fn_00408a80(int n, int width, int keep, char* buf)
{
    if (n < 0) {
        strcpy(buf, "-");
        buf++;
        n = -n;
    }
    int len = 1;
    for (int t = n / 10; t > 0; t /= 10)
        len++;
    if (len > width)
        width = len;
    int i;
    for (i = 0; i < width; i++)
        strcpy(buf + i, "0");
    buf[--i + 1] = 0;
    do {
        buf[i] += n % 10;
        n /= 10;
        i--;
    } while (n > 0);
    if (!keep) {
        while (i >= 0)
            buf[i--] = g_0042f3f4;
    }
}
