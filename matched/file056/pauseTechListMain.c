#include "context.h"
void pauseTechScrollArrows(struct pauseTechScrollArrows_Struct *arg0);
typedef struct pauseTechReturn_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x97 - 0x3E];
    s8 unk97;
} pauseTechReturn_Struct;
void pauseTechReturn(pauseTechReturn_Struct *arg0, s32 arg1);
extern void msgClearLinesFrom(s32 a0);

typedef struct pauseTechListMain_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x57];
    u8 unk95;
    s8 unk96;
    u8 pad2[0xD];
    struct pauseStatusMain_Sub *unkA4;
} pauseTechListMain_Struct;

extern void pauseTechDrawList(void *);

void pauseTechListMain(pauseTechListMain_Struct *arg0, s32 arg1) {
    struct pauseStatusMain_Sub *sp24;
    s32 temp_a2;
    s32 var_v0;
    u16 temp_a1;

    sp24 = arg0->unkA4;
    temp_a1 = sp24->unkC;
    var_v0 = arg0->unk96;
    temp_a2 = var_v0 & 0xFFFF;
    if ((temp_a1 & 0x800) && (var_v0 > 0)) {
        arg0->unk96 = var_v0 - 1;
        var_v0 = arg0->unk96;
    }
    if ((temp_a1 & 0x400) && (var_v0 < (arg0->unk95 - 0xA))) {
        arg0->unk96 = var_v0 + 1;
        var_v0 = arg0->unk96;
    }
    if (temp_a2 != var_v0) {
        func_80020744(0x300);
        pauseTechDrawList(arg0);
    }
    pauseTechScrollArrows((struct pauseTechScrollArrows_Struct *)arg0);
    var_v0 = sp24->unk4;
    if (var_v0 & 0x4000) {
        msgClearLinesFrom(2);
        arg0->unk3C = 0;
        dobjListDestroy(D_8038A9AC);
        gobjSetMidProc(arg0, pauseTechReturn);
        return;
    }
    if (var_v0 & 0x1000) {
        itemMenuClear(arg0);
        itemMenuSetProcDelayed(arg0, pauseMenuClose, 4, 1);
    }
}
