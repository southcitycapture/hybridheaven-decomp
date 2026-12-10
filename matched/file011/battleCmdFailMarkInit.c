#include "common.h"

typedef struct battleCmdFailMarkInit_Struct_Sub {
    u8 pad0[0x28];
    s16 unk28;
} battleCmdFailMarkInit_Struct_Sub;

typedef struct battleCmdFailMarkInit_Struct {
    u8 pad0[0x24];
    battleCmdFailMarkInit_Struct_Sub *unk24;
    u8 pad1[0x14];
    s16 unk3C;
} battleCmdFailMarkInit_Struct;

extern s32 camera_create(u16);
extern void gobjSetLastDobjColors(void *, s32, s32);
extern u8 dobjCreateSprite(s32, s8 *, u16, s16, s16, s16, s16, u16, u16, u8, u16, volatile u16);
extern void gobjSetMidProc(void *, void *);
extern void battleCmdFailMarkHold();

void battleCmdFailMarkInit(void *arg0, s32 arg1) {
    u8 sp47;

    camera_create(4);
    dobjCreateSprite(arg0, &sp47, 0x66, 0x80, 0x68, 0x40, 0x20, 0, 0, 0xFF, 0x20B, 4);
    gobjSetLastDobjColors(arg0, 1, 0x21);
    ((battleCmdFailMarkInit_Struct *)arg0)->unk24->unk28 = 4;
    ((battleCmdFailMarkInit_Struct *)arg0)->unk3C = 0xF;
    gobjSetMidProc(arg0, (void *)battleCmdFailMarkHold);
}
