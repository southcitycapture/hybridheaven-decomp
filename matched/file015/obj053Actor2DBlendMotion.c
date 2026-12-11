#include "context.h"
struct obj053Actor2DWaitCue2_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x5C - 0x3E];
    s32 unk5C;
    u8 pad2[0x92 - 0x60];
    u16 unk92;
};
extern struct obj053Actor30Place_Vec D_802529B8;
void obj053Actor2DWaitCue2(struct obj053Actor2DWaitCue2_Struct *arg0, volatile s32 arg1);

extern s32 func_80011140(s32, s32, struct obj053Actor30Place_Vec, s32);

void obj053Actor2DBlendMotion(struct obj053Actor2DWaitCue2_Struct *arg0, s32 arg1) {
    s32 value = arg0->unk5C;
    if (func_80011140(arg1, value, D_802529B8, 10) != 0) {
        func_8013A1B4(arg1, D_802529B8, 0xFFFFFF);
        arg0->unk92 = 0;
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj053Actor2DWaitCue2);
    }
}
