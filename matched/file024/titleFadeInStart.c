#include "context.h"
struct titleFadeObjClear_Struct {
    u8 pad[0x90];
    s8 unk90;
};
extern s32 gTitleFadeObj;
void titleFadeObjClear(struct titleFadeObjClear_Struct *arg0, s32 *arg1);

s32 titleFadeInStart(s8 arg0) {
    if (gTitleFadeObj != 0) {
        ((struct titleFadeObjClear_Struct *)gTitleFadeObj)->unk90 = arg0;
        gobjSetMidProc(gTitleFadeObj, (void *)titleFadeObjClear);
        return 1;
    }
    return 0;
}
