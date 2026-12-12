#include "context.h"

extern s32 motionModelGetRotY(s32);
extern s32 motionModelDestroy();
extern void evtFlagSet();
extern void gobjDestroy();

typedef struct obj066ChildACue_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj066ChildACue_Struct;

void obj066ChildACue(obj066ChildACue_Struct *arg0, s32 arg1) {
    if (motionModelGetRotY(D_8025A2D4) < 0x800) {
        motionModelAddRotY(D_8025A2D4, 0x71);
    }
    if (arg0->unk90++ >= 0x28) {
        motionModelDestroy(D_8025A2D4, arg0);
        motionModelDestroy(D_8025A2D8);
        evtFlagSet(0x73);
        gobjDestroy(arg0);
    }
}
