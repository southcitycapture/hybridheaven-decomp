#include "context.h"

struct obj149Init_Inner {
    u8 pad0[0x10];
    u32 unk10;
    u32 unk14;
};

struct obj149Init_Struct {
    u8 pad0[0x38];
    struct obj149Init_Inner *unk38;
    u8 pad1[0x94 - 0x3C];
    f32 unk94;
    f32 unk98;
    u8 pad2[0x9E - 0x9C];
    u16 unk9E;
};

void obj149Init(struct obj149Init_Struct *arg0, s32 arg1) {
    if (func_80133A24((u32) arg0->unk38->unk10 >> 16) != 0) {
        switch (arg0->unk38->unk10 & 0xFFFF) {
        case 0:
            arg0->unk94 = 843.0f;
            arg0->unk98 = -996.0f;
            arg0->unk9E = arg0->unk38->unk14;
            gobjSetMidProc(arg0, obj149FireTrail);
            break;
        case 1:
            arg0->unk94 = 843.0f;
            arg0->unk98 = -996.0f;
            gobjSetMidProc(arg0, obj149FireTrailSlow);
            break;
        case 2:
            gobjSetMidProc(arg0, obj149FireBurst);
            break;
        case 3:
            gobjSetMidProc(arg0, obj149FireA);
            break;
        case 4:
            gobjSetMidProc(arg0, obj149FireB);
            break;
        }
    }
}
