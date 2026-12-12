#include "context.h"
struct savePointWaitOpen_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x2C];
    s32 unk5C;
};
extern u16 D_801BBBF8;
void savePointWaitOpen(struct savePointWaitOpen_Struct *arg0, s32 arg1);
typedef struct savePointStepOff_Glob {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} savePointStepOff_Glob;
extern u16 motionBlendToAll(s32, s32, savePointStepOff_Glob, s32);
extern struct savePointStepOff_Glob gPlayerIdleMotionReq;
extern s32 itemObjBoxOpen(u16);

struct savePointStart_Obj {
    u8 pad0[0x1C];
    s32 unk1C;
};
struct savePointStart_Struct {
    u8 pad0[0x5C];
    struct savePointStart_Obj *unk5C;
};
extern s32 fileLoadThrottled(void *, s32, s32);

void savePointStart(struct savePointStart_Struct *arg0, s32 arg1) {
    struct savePointStart_Obj *temp_a1;

    temp_a1 = arg0->unk5C;
    motionBlendToAll(arg1, temp_a1, gPlayerIdleMotionReq, 0xA);
    if ((temp_a1->unk1C == 0x01680041) && (fileLoadThrottled(arg0, 0x1AB, 0) != 0)) {
        itemObjBoxOpen(D_801BBBF8);
        gobjSetMidProc(arg0, (void *)savePointWaitOpen);
    }
}
