#include "context.h"
struct obj053Actor30Motion2_Struct {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x90 - 0x60];
    s16 unk90;
};
void obj053Actor30Motion2(struct obj053Actor30Motion2_Struct *arg0, s32 arg1);

extern struct obj053Actor30Place_Vec D_80252970;

struct obj053Actor30BlendMotion3_Struct {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x30];
    u16 unk90;
};

void obj053Actor30BlendMotion3(struct obj053Actor30BlendMotion3_Struct *arg0, s32 arg1) {
    s32 t = arg0->unk5C;

    motionBlendToAll(arg1, t, D_80252970, 0xF);
    if (arg0->unk90++ >= 0x1E) {
        humanoidSetNodesMotion(arg1, D_8025297C, 0xFFFFFF);
        gobjSetMidProc(arg0, obj053Actor30Motion2);
    }
}
