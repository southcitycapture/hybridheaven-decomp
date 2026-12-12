#include "context.h"

typedef struct obj064Actor30WaitMessage_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30WaitMessage_StructArg;

extern u8 D_80254D64[];
extern f32 D_8025A0A4;
extern obj064Actor30Place_Vec D_80254AD0;
extern void obj064Actor30WaitMessage2();

extern s32 msgIsDone(void);
extern void msgStartIfIdle(s32);
extern const f32 D_8025A0A4__load_obj064Actor30WaitMessage;
void obj064Actor30WaitMessage(obj064Actor30WaitMessage_StructArg *arg0, void ** arg1, void **arg2) {
    s32 id = arg0->unk5C;
    if (motionPlay(arg1, id, arg2) != 0 && msgIsDone() != 0) {
        msgStartIfIdle(D_80254D64);
        humanoidSetNodesMotion(arg1, D_80254AD0, 0xFFFFFF);
        ((obj064Actor30Place_Inner *)gGameWork.unkE0->unk2C)->unk4 = 150.0f;
        gGameWork.unkE0->unk2C->unkC = 390.5f;
        gobjSetMidProc(arg0, (void *)obj064Actor30WaitMessage2);
    }
}
