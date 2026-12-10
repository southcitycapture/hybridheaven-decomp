#include "context.h"

struct camSetSlotInstant_Obj {
    u8 pad0[0x34];
    f32 unk34;
    u8 pad1[0x40 - 0x38];
    f32 unk40;
};

struct camSetSlotInstant_Mid {
    u8 pad0[0x2C];
    struct camSetSlotInstant_Obj *unk2C;
};

struct camSetSlotInstant_Struct {
    u8 pad0[0xE8];
    struct camSetSlotInstant_Mid *unkE8;
    u8 pad1[0x31A - 0xEC];
    s16 unk31A[5];
    f32 unk324;
};

extern struct camChangeFinishInstant_Struct D_801BBBF0;
extern s32 camera_set_position(u8);
extern s32 camera_set_fovy(u8 arg0);
extern s32 camSetRollSlot(u8);

void camSetSlotInstant(u8 arg0) {
    s16 sp36;
    s16 sp34;
    s16 sp32;

    camGetRoll((s32) &sp32);
    camera_set_position(arg0);
    ((struct camSetSlotInstant_Struct *) &D_801BBBF0)->unkE8->unk2C->unk34 = ((struct camSetSlotInstant_Struct *) &D_801BBBF0)->unkE8->unk2C->unk34 + ((struct camSetSlotInstant_Struct *) &D_801BBBF0)->unk324;
    ((struct camSetSlotInstant_Struct *) &D_801BBBF0)->unkE8->unk2C->unk40 = ((struct camSetSlotInstant_Struct *) &D_801BBBF0)->unkE8->unk2C->unk40 + ((struct camSetSlotInstant_Struct *) &D_801BBBF0)->unk324;
    ((struct camSetSlotInstant_Struct *) &D_801BBBF0)->unk324 = 0.0f;
    camera_set_fovy(arg0);
    camGetViewAngles(&sp36, &sp34);
    camUpFromRoll(sp36, sp34, sp32,
                  (f32 *) ((u8 *) ((struct camSetSlotInstant_Struct *) &D_801BBBF0)->unkE8->unk2C + 0x48),
                  (f32 *) ((u8 *) ((struct camSetSlotInstant_Struct *) &D_801BBBF0)->unkE8->unk2C + 0x4C),
                  (f32 *) ((u8 *) ((struct camSetSlotInstant_Struct *) &D_801BBBF0)->unkE8->unk2C + 0x50));
    if (((struct camSetSlotInstant_Struct *) &D_801BBBF0)->unk31A[arg0] != -1) {
        camSetRollSlot(arg0);
    }
}
