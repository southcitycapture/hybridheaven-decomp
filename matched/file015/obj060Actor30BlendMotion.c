#include "context.h"
struct obj060Actor30Cue_Struct {
    u8 pad[0x3C];
    u16 unk3C;
    u8 pad3E[0x1E];
    s32 unk5C;
};
void obj060Actor30Cue(struct obj060Actor30Cue_Struct *arg0, s32 arg1);
struct obj060Actor30BlendMotion_V { s32 a, b, c; };
struct obj060Actor30BlendMotion_B { u8 pad[0x12]; s16 unk12; };
struct obj060Actor30BlendMotion_A { u8 pad[0x2C]; struct obj060Actor30BlendMotion_B *unk2C; };
struct obj060Actor30BlendMotion_P { u8 pad[0x3C]; s16 unk3C; u8 pad2[0x1E]; s32 unk5C; };
extern s32 motionBlendToAll(void *, s32, struct obj060Actor30BlendMotion_V, s32);
extern struct obj060Actor30BlendMotion_V D_80253488;
extern struct obj060Actor30BlendMotion_V D_80253494;

void obj060Actor30BlendMotion(arg0, arg1)
struct obj060Actor30BlendMotion_P *arg0;
struct obj060Actor30BlendMotion_A **arg1;
{
    s32 t = arg0->unk5C;
    (*arg1)->unk2C->unk12 += 0xB6;
    if (motionBlendToAll(arg1, t, D_80253488, 0x14) != 0) {
        if ((*arg1)->unk2C->unk12 >= 0x2400) {
            humanoidSetNodesMotion(arg1, D_80253494, 0xFFFFFF);
            (*arg1)->unk2C->unk12 = 0x400;
            arg0->unk3C = 0;
            gobjSetMidProc(arg0, obj060Actor30Cue);
        }
    }
}
