#include "context.h"

extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern const u8 D_8025C290[];
extern f32 D_8025C5C0;
extern u8 D_801BBF7C[];
extern obj114BlendMotion16_StructGlobal D_80258F78;
extern u8 obj114Motion2[];

typedef struct obj114CamLine4C0_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x24];
    void *unk54;
    void *unk58;
    void *unk5C;
    u8 pad60[0x30];
    s16 unk90;
} obj114CamLine4C0_Struct;

void obj114CamLine4C0(obj114CamLine4C0_Struct *arg0, void *arg1) {
    void *sp64;
    f32 sp58[3];

    sp64 = arg0->unk5C;
    if (obj114CamIfPlayerLow((s32)arg0) == 0) {
        humanoidGetNodePos(sp58, (s32)arg1, (s32)sp64, 6);
        camera_changeEX(D_8025C290, 0x4C0, arg0, 0, 1, 4.0f, 80.0f, 213.0f, 345.0f, 4294967296.0f, sp58[0], sp58[1], sp58[2], 0.0f, 35.0f, -1, -1);
        D_8025C704 = 0;
        D_801BBF7C[0x10] = 0;
        if (objMotionStep((s32)arg1, sp64, D_80258F78, 0xA) == 0) {
            D_8025C708 = 0;
            arg0->unk90 = 0x33;
            arg0->unk54 = 0;
            arg0->unk2C = arg0->unk2C & ~0x340;
            gobjSetMidProc(arg0, obj114Motion2);
        }
    }
}
