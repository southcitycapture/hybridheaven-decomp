#include "context.h"
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
typedef struct objSetVelFromYaw_Struct { u8 pad0[0x12]; s16 unk12; } objSetVelFromYaw_Struct;
typedef struct objSetVelFromYaw_Obj { u8 pad0[0x2C]; objSetVelFromYaw_Struct *unk2C; objSetVelFromYaw_Struct *unk30; } objSetVelFromYaw_Obj;
typedef struct objSetVelFromYaw_Arg { u8 pad0[0x24]; objSetVelFromYaw_Obj *unk24; u8 pad1[0x18]; f32 unk40; u8 pad2[4]; f32 unk48; } objSetVelFromYaw_Arg;
void objSetVelFromYaw(objSetVelFromYaw_Arg *arg0, f32 arg1) {
    f32 v;
    if (arg0->unk24->unk2C != NULL) {
        v = arg0->unk24->unk2C->unk12;
    } else {
        v = arg0->unk24->unk30->unk12;
    }
    arg0->unk40 = (f64)(mathSinTbl13((s16)v) * arg1);
    arg0->unk48 = (f64)(mathCosTbl13((s16)v) * arg1);
}
