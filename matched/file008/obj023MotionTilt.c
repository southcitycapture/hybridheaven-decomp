#include "context.h"

typedef struct obj023MotionTilt_StructInner {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
} obj023MotionTilt_StructInner;

typedef struct obj023MotionTilt_StructMid {
    u8 pad[0x2C];
    obj023MotionTilt_StructInner *unk2C;
} obj023MotionTilt_StructMid;

typedef struct obj023MotionTilt_StructData {
    u8 pad[0x14];
    s32 unk14;
} obj023MotionTilt_StructData;

typedef struct obj023MotionTilt_StructObj {
    u8 pad[0x24];
    obj023MotionTilt_StructMid *unk24;
    u8 pad28[0x10];
    obj023MotionTilt_StructData *unk38;
    u8 pad3C[0x20];
    s32 unk5C;
} obj023MotionTilt_StructObj;

extern u16 func_80010550();

void obj023MotionTilt(obj023MotionTilt_StructObj *arg0, s32 arg1) {
    s32 temp = arg0->unk5C;
    func_80010550(arg1, temp, arg0, arg1);
    arg0->unk24->unk2C->unk10 = (s16)((u32)arg0->unk38->unk14 >> 16);
    arg0->unk24->unk2C->unk14 = (s16)(arg0->unk38->unk14 & 0xFFFF);
}
