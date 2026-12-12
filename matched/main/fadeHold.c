#include "common.h"
struct fadeEndHold_Struct {
    u8 pad[0x156];
    s16 unk156;
    u8 pad2[0x15D - 0x158];
    u8 unk15D;
};
extern struct fadeEndHold_Struct gGameWork;
extern s32 gobjCollectDobjs(void *);
struct fadeInStep_Sub {
    u8 pad[0xB];
    s8 unkB;
    u8 pad2[4];
    s16 unk10;
};
struct fadeInStep_Struct {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct fadeInStep_Sub *unk30;
};

extern s16 D_80089354;
void fadeOutFinish(s32 arg0, s32 arg1);
void fadeInStep(s32 arg0, struct fadeInStep_Struct **arg1);
extern void gobjSetMidProc(s32, void (*)(void));

struct fadeHold_Struct {
    u8 pad[0x154];
    u16 unk154;
    u16 unk156;
    u16 unk158;
    u8 pad2[3];
    u8 unk15D;
};

void fadeHold(void *arg0, struct fadeInStep_Struct **arg1) {
    if ((((struct fadeHold_Struct *)&gGameWork)->unk15D & 0xF) == 1) {
        D_80089354 = 2;
        gobjSetMidProc(arg0, fadeOutFinish);
        return;
    }
    if (((struct fadeHold_Struct *)&gGameWork)->unk156 != 0) {
        if (++((struct fadeHold_Struct *)&gGameWork)->unk158 >= (s32)((struct fadeHold_Struct *)&gGameWork)->unk156) {
            gobjCollectDobjs((s32)arg0);
            (*arg1)->unk30->unk10 = 0x1002;
            ((struct fadeHold_Struct *)&gGameWork)->unk158 = ((struct fadeHold_Struct *)&gGameWork)->unk154;
            ((struct fadeHold_Struct *)&gGameWork)->unk15D &= 0xF;
            ((struct fadeHold_Struct *)&gGameWork)->unk15D |= 0xA0;
            gobjSetMidProc(arg0, fadeInStep);
        }
    }
}
