// 0x00425530 MATCH flags=/O1 /GX size=310
// SYMBOL: ??1CWinApp@@UAE@XZ
// MFC CWinApp's destructor. Names, types and layout are guesses.
// The gate needs --symbols tables/eh_symbols.toml for this file.
// 0x004275c8 MATCH flags=/O1 /GX size=8
// SYMBOL: ??1CWinApp@@UAE@XZ|cleanup:0
// 0x004275d0 MATCH flags=/O1 /GX size=10
// SYMBOL: ??1CWinApp@@UAE@XZ|cleanup:1
extern "C" __declspec(dllimport) unsigned short __stdcall GlobalDeleteAtom(unsigned short);
extern "C" void __cdecl free(void *);
void __stdcall fn_00422882(void *);
struct CCmdTarget { virtual ~CCmdTarget(); int unk4[6]; };
struct CWinThread : CCmdTarget { int unk1c[3]; int thread; int unk2c[19]; virtual ~CWinThread(); };
struct DocManager { virtual void vf0(void); virtual ~DocManager(); };
struct RecentList { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual ~RecentList(); };
struct CommandInfo { virtual void vf0(void); virtual ~CommandInfo(); };
struct PrintDialog { virtual void vf0(void); virtual ~PrintDialog(); };
struct CWinApp;
struct Module { int unk0; CWinApp *app; int unk8[2]; char *appName; unsigned char isDll; };
Module *fn_00425c01(void);
extern PrintDialog *g_00430b3c;
extern PrintDialog *g_00430b38;
struct CWinApp : CWinThread {
    char *appName;
    char *registryKey;
    DocManager *docManager;
    int unk84;
    char *exeName;
    char *helpPath;
    char *profileName;
    void *devMode;
    void *devNames;
    int unk9c[3];
    RecentList *recent;
    CommandInfo *commandInfo;
    unsigned short atomApp;
    unsigned short atomTopic;
    virtual ~CWinApp();
};

CWinApp::~CWinApp()
{
    if (docManager != 0)
        delete docManager;
    if (recent != 0)
        delete recent;
    if (!fn_00425c01()->isDll)
    {
        if (g_00430b3c != 0)
        {
            delete g_00430b3c;
            g_00430b3c = 0;
        }
        if (g_00430b38 != 0)
        {
            delete g_00430b38;
            g_00430b38 = 0;
        }
    }
    if (devMode != 0)
        fn_00422882(devMode);
    if (devNames != 0)
        fn_00422882(devNames);
    if (atomApp != 0)
        GlobalDeleteAtom(atomApp);
    if (atomTopic != 0)
        GlobalDeleteAtom(atomTopic);
    if (commandInfo != 0)
        delete commandInfo;

    Module *module = fn_00425c01();
    if (module->appName == appName)
        module->appName = 0;
    if (module->app == this)
        module->app = 0;
    free(appName);
    free(registryKey);
    free(exeName);
    free(helpPath);
    free(profileName);
    thread = 0;
}
