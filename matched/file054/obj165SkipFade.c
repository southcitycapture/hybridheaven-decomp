#include "context.h"

extern void obj165RequestNextRoom(void);
extern void obj165SkipIdle(s32, s32);

void obj165SkipFade(obj165CamLine6DC_Obj *arg0, s32 arg1) {
    if (arg0->unk3C++ >= 0x2D) {
        obj165RequestNextRoom();
        gobjSetMidProc(arg0, (void (*)(void)) obj165SkipIdle);
    }
}
