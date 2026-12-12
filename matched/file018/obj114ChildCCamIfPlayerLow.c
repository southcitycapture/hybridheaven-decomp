#include "context.h"
typedef struct obj114BlendMotion20_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion20_StructNode;
typedef struct obj114BlendMotion20_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion20_StructNode *unk2C;
} obj114BlendMotion20_StructMid;
extern obj114BlendMotion20_StructMid *D_801BBCD0;
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

extern const u8 D_8025C038[];
extern f32 D_8025C588;
extern f32 D_8025C58C;

s32 obj114ChildCCamIfPlayerLow(s32 arg0) {
    if (D_801BBCD0->unk2C->unk8 < 199.0f) {
        camera_changeEX(D_8025C038, 0x18D, (void *)arg0, 0, 1, 4.0f, -10.0f, 289.0f, 250.0f, 4294967296.0f, -8.0f, 278.0f, 283.0f, 0.0f, 35.0f, -1, -1);
        return 1;
    }
    return 0;
}
