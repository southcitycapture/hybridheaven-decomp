#include "common.h"
extern s32 motionPlay(s32, void *);
extern s32 objMotionStep(s32, void *, Vec3f, s32);


typedef struct obj033StartBattle_Struct0 {
    u8 pad[0x5C];
    void *unk5C;
} obj033StartBattle_Struct0;

typedef struct obj033StartBattle_StructGlobal {
    u8 pad[0x12];
    s16 unk12, unk14;
} obj033StartBattle_StructGlobal;
extern s32 roomQueueStateMask(u16);
extern s32 battleStartFromField(void *);
extern obj033StartBattle_StructGlobal gGameWork;
extern Vec3f D_80245E04;

void obj033StartBattle(obj033StartBattle_Struct0 *arg0, s32 arg1) {
    void *temp_a1;

    temp_a1 = arg0->unk5C;
    if ((objMotionStep(arg1, temp_a1, D_80245E04, 10) == 0) &&
        (motionPlay(arg1, temp_a1) != 0) &&
        (battleStartFromField(arg0) != 0)) {
        gGameWork.unk12 = 0;
        gGameWork.unk14 = 0;
        roomQueueStateMask(0);
    }
}
