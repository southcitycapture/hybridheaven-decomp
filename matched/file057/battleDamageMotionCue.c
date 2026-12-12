#include "context.h"

typedef struct battleDamageMotionCue_Struct {
    s32 unk0;
    u16 unk4;
    u8 unk6;
    u8 pad7;
} battleDamageMotionCue_Struct;
typedef struct battleDamageMotionCue_Struct2 {
    s32 unk0;
    u16 unk4;
    u8 pad6[2];
    f32 unk8;
} battleDamageMotionCue_Struct2;
extern battleDamageMotionCue_Struct D_80386830[];

u8 battleDamageMotionCue(battleDamageMotionCue_Struct2 *arg0) {
    battleDamageMotionCue_Struct *p;

    for (p = D_80386830; p->unk0 != 0; p++) {
        if (arg0->unk0 == p->unk0) {
            if (arg0->unk4 == motionScaleFrames((u16)(u32)((f32)(u32)p->unk4 * arg0->unk8))) {
                return p->unk6;
            }
            return 0;
        }
    }
    return 0;
}
