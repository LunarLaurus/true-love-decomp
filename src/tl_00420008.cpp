// 0x00420008 MATCH flags=/O1 size=232
// SYMBOL: ?ReflectChildNotify@CWnd@@QAEHIIJPAJ@Z
struct NotifyHeader { void* hwndFrom; unsigned int idFrom; unsigned int code; };
struct Notify { long* pResult; NotifyHeader* pNMHDR; };
struct CtlColor { void* hWnd; void* hDC; unsigned int nCtlType; };

class CWnd
{
public:
    int OnCmdMsg(unsigned int, int, void*, void*);
    int OnWndMsg(unsigned int, unsigned int, long, long*);
    int ReflectChildNotify(unsigned int, unsigned int, long, long*);
};

int CWnd::ReflectChildNotify(unsigned int msg, unsigned int wParam, long lParam, long* result)
{
    switch (msg)
    {
    case 0x114:
    case 0x115:
    case 0x210:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x39:
        return OnWndMsg(0xbc00 + msg, wParam, lParam, result);
    case 0x111:
        {
            if (OnCmdMsg(0, 0xbd110000 | (wParam >> 16), 0, 0))
            {
                if (result != 0)
                    *result = 1;
                return 1;
            }
        }
        break;
    case 0x4e:
        {
            NotifyHeader* header = (NotifyHeader*)lParam;
            int code = header->code;
            Notify notify;
            notify.pResult = result;
            notify.pNMHDR = header;
            return OnCmdMsg(0, 0xbc4e0000 | (unsigned short)code, &notify, 0);
        }
    default:
        if (msg >= 0x132 && msg <= 0x138)
        {
            CtlColor ctl;
            ctl.hDC = (void*)wParam;
            ctl.nCtlType = msg - 0x132;
            int r = OnWndMsg(0xbc19, 0, (long)&ctl, result);
            if (*result == 0)
                r = 0;
            return r;
        }
        break;
    }
    return 0;
}
