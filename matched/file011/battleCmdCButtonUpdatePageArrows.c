#include "context.h"
extern struct battleCmdCButtonSetLayout_Struct D_80240880;
extern s32 dobjPulseColors(s32, s32, s32, u8, s32, s32, s32);


struct battleCmdCButtonUpdatePageArrows_Obj {
    u8 pad0[0x10];
    struct battleCmdCButtonUpdatePageArrows_Obj *unk10;
    u8 pad14[0x22 - 0x14];
    u8 unk22;
};

struct battleCmdCButtonUpdatePageArrows_Top {
    u8 pad0[0x4];
    struct battleCmdCButtonUpdatePageArrows_Obj *unk4;
    u8 pad8[0x20 - 0x8];
    u8 unk20;
    u8 unk21;
    u8 unk22;
};

void battleCmdCButtonUpdatePageArrows(void) {
    dobjPulseColors((s32)((struct battleCmdCButtonUpdatePageArrows_Top *)&D_80240880)->unk4, 0x180, 5, 0x1A, 1, 3, 0x1A);
    dobjPulseColors((s32)((struct battleCmdCButtonUpdatePageArrows_Top *)&D_80240880)->unk4->unk10, 0, 5, 0x1A, 1, 3, 0x1A);
    if (((struct battleCmdCButtonUpdatePageArrows_Top *)&D_80240880)->unk20 == 0) {
        ((struct battleCmdCButtonUpdatePageArrows_Top *)&D_80240880)->unk4->unk22 = 0;
    } else {
        ((struct battleCmdCButtonUpdatePageArrows_Top *)&D_80240880)->unk4->unk22 = 1;
    }
    if (((struct battleCmdCButtonUpdatePageArrows_Top *)&D_80240880)->unk20 == ((struct battleCmdCButtonUpdatePageArrows_Top *)&D_80240880)->unk22) {
        ((struct battleCmdCButtonUpdatePageArrows_Top *)&D_80240880)->unk4->unk10->unk22 = 0;
        return;
    }
    ((struct battleCmdCButtonUpdatePageArrows_Top *)&D_80240880)->unk4->unk10->unk22 = 1;
}
