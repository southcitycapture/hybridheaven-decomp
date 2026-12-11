#include "context.h"
extern u8 D_801BC03C[];
extern void gobjSetMidProc(void *, s32);

struct battlePauseHelpInit_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 unk94;
};

extern void func_8001F6E4(void);
extern s32 camera_create(u16);
extern s32 gobjCollectDobjs(void *);
extern s32 contPakRumbleStop(s32);
extern u8 battleRand(s32);
extern void battlePauseHelpAddRect(void *, s8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void battlePauseHelpMove();
extern void battlePauseHelpSelect();
extern u8 D_801BC3D8[];

void battlePauseHelpInit(struct battlePauseHelpInit_Struct *arg0, s32 arg1) {
    s8 sp54[4];
    s32 i;

    sp54[3] = 0;
    i = (s32)((arg0->unk90 == 0) ? D_801BC03C : D_801BC3D8);
    func_8001F6E4();
    camera_create(0x80);
    battlePauseHelpAddRect(arg0, &sp54[3], 0, 0, 0x140, 0x100, 0x20, 0x20, 0x20, 0x80, 0, 0, 0, 0, 0);
    gobjCollectDobjs(arg0);
    if (*(s16 *)(i + 4) < 0x65) {
        arg0->unk92 = battleRand(6);
    } else {
        arg0->unk92 = battleRand(7);
    }
    arg0->unk93 = battleRand(3);
    arg0->unk91 = 0;
    i = 0;
    do {
        contPakRumbleStop(i & 0xFF);
        i = (i + 1) & 0xFF;
    } while (i < 4);
    if (arg0->unk94 == 0) {
        gobjSetMidProc(arg0, battlePauseHelpMove);
        return;
    }
    gobjSetMidProc(arg0, battlePauseHelpSelect);
}
