#include "context.h"
extern void *D_801BBCD0__obj114CamLine182;

typedef struct obj114CamIfPlayerLow_StructMid {
    u8 pad0[0x2C];
    u8 *unk2C;
} obj114CamIfPlayerLow_StructMid;

extern const u8 D_8025C000[];
extern f32 D_8025C584;

s32 obj114CamIfPlayerLow(s32 arg0) {
    if (*(f32 *)((*(obj114CamIfPlayerLow_StructMid **)&D_801BBCD0__obj114CamLine182)->unk2C + 8) < 199.0f) {
        camera_changeEX(D_8025C000, 0x182, arg0, 0, 1, 4.0f, 37.0f, 352.0f, 327.0f, 4294967296.0f, 28.0f, 324.0f, 346.0f, 0.0f, 35.0f, -1, -1);
        return 1;
    }
    return 0;
}
