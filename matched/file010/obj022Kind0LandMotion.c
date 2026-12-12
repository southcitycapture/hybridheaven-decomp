#include "common.h"
typedef struct obj022Kind4Chase_Struct3 { s32 w0; s32 w1; s32 w2; } obj022Kind4Chase_Struct3;
extern s32 D_8012CE9C(s32, s32, obj022Kind4Chase_Struct3, s32);
extern void (*gObj022KindSetupProcs[])(void *, s32);
void gobjSetMidProc(void *, s32);                    /* extern */
extern s32 motionPlay();
void sndPlay2(s32);
typedef struct obj022StartBattle_Inner {
    u8 pad0[0x14];
    s32 unk14;
} obj022StartBattle_Inner;
typedef struct obj022StartBattle_Struct {
    u8 pad0[0x38];
    obj022StartBattle_Inner *unk38;
    u8 pad1[0xAF - 0x3C];
    u8 unkAF;
} obj022StartBattle_Struct;
void obj022StartBattle(obj022StartBattle_Struct *arg0, s32 arg1);
typedef struct obj022DoorHold_Struct {
    s32 w0;
    s32 w1;
    s32 w2;
} obj022DoorHold_Struct;
extern s32 encounterBannerShow();


typedef struct obj022Kind0LandMotion_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x5C - 0x3E];
    s32 unk5C;
    u8 pad60[0x70 - 0x60];
    u16 unk70;
} obj022Kind0LandMotion_Struct;

extern obj022DoorHold_Struct D_80216F18;

void obj022Kind0LandMotion(obj022Kind0LandMotion_Struct *arg0, s32 arg1)
{
    s32 temp_a1;
    s32 sp2C;
    s32 var_v1;

    temp_a1 = arg0->unk5C;
    sp2C = temp_a1;
    if (D_8012CE9C(arg1, temp_a1, *(obj022Kind4Chase_Struct3 *)&D_80216F18, 0) == 0) {
        if (arg0->unk70 == 3) {
            sndPlay2(0x13C);
        }
        motionPlay(arg1, sp2C);
        var_v1 = ++arg0->unk3C;
        if (var_v1 == 0xA) {
            encounterBannerShow();
            var_v1 = arg0->unk3C;
        }
        if (var_v1 == 0x1C) {
            gobjSetMidProc(arg0, (s32)obj022StartBattle);
        }
    }
}
