#include "context.h"

typedef struct obj008Wait_StructGlobal {
    u8 pad[4];
    u16 unk4;
} obj008Wait_StructGlobal;

typedef struct obj008Wait_StructArg {
    u8 pad[0x3C];
    u16 unk3C;
} obj008Wait_StructArg;

extern s32 roomRequestChange(s32, s32, s32, s32, s32);
extern obj008Wait_StructGlobal D_80089474;
extern obj008Wait_StructGlobal gGameWork;

void obj008Wait(obj008Wait_StructArg *arg0, s32 arg1) {
    s32 var_v0;

    gGameWork.unk4 = 0x73;
    if (D_80089474.unk4 & 0xF000) {
        roomRequestChange(5, gGameWork.unk4, 1, 1, 0);
    }
    var_v0 = arg0->unk3C;
    if ((s32) var_v0 >= 0x7D1) {
        gGameWork.unk4 = 0x72;
        roomRequestChange(6, gGameWork.unk4, 1, 1, 0);
        var_v0 = arg0->unk3C;
    }
    arg0->unk3C = var_v0 + 1;
}
