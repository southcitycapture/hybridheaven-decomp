#include "context.h"
extern void gobjSetMidProc(void *, void *);

extern s32 gobjCreateChild(s32, void *);
extern s32 fileLoadThrottled(s32, s32, s32);
extern u8 obj064CamLine26A[];
extern u8 D_80254A54[];
extern u8 gObj101Desc[];
extern s32 D_8025A2F4;
extern s32 D_8025A2F8;

void obj064CreateChild(s32 arg0, s32 arg1) {
    if (fileLoadThrottled(arg0, 0x85, 0) != 0) {
        D_8025A2F4 = gobjCreateChild(arg0, D_80254A54);
        D_8025A2F8 = gobjCreateChild(arg0, gObj101Desc);
        gobjSetMidProc(arg0, obj064CamLine26A);
    }
}
