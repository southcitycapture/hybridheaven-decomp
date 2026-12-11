#include "context.h"

struct obj053Actor30BlendMotion4_Struct {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x30];
    u16 unk90;
};

extern struct obj053Actor30Place_Vec D_80252994;
extern s32 func_80011140(s32, s32, struct obj053Actor30Place_Vec, s32);
extern void obj053Actor30Cue();

void obj053Actor30BlendMotion4(struct obj053Actor30BlendMotion4_Struct *arg0, s32 arg1) {
    s32 sp2C;

    sp2C = arg0->unk5C;
    if ((arg0->unk90++ >= 0x1E) && (func_80011140(arg1, sp2C, D_80252994, 0xF) != 0)) {
        func_8013A1B4(arg1, D_80252994, 0xFFFFFF);
        if (D_801BBCD8->unk2C->unk38 < 500.0f) {
            sndPlay(0x1B5);
        }
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, &obj053Actor30Cue);
    }
}
