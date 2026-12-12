#include "context.h"
void obj034StartScript(s32 arg0, s32 arg1);

typedef struct obj034Main_Struct {
    u8 pad0[0xA8];
    s16 unkA8;
} obj034Main_Struct;

extern void gobjDestroy(void *arg0);
extern void sndPlay(s32 arg0);
extern s32 sndBgmSave(void);
extern s32 objStructStart(void *arg0, void *arg1);
extern s32 evtFlagTest(s32 arg0);
extern void *modelCreate(void *, u16, u8, u8, s32);
extern void objCommonHumanDestruct();

void obj034Main(void *arg0, s32 arg1) {
    if (evtFlagTest(8) != 0) {
        gobjDestroy(arg0);
        return;
    }
    if (objStructStart(arg0, objCommonHumanDestruct) != 0) {
        sndBgmSave();
        sndPlay(7);
        ((obj034Main_Struct *) arg0)->unkA8 = 0x1E;
        modelCreate(arg0, 0x58, 2, 4, obj034StartScript);
    }
}
