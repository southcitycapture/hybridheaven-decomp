#include "common.h"
/* Fable 5.2 12-06: reads the unit-owned D_801E0B10 (tools/hh/data_storage/file009/801C2580.c) instead of an extern f32 into its middle. */
struct playerActStart_StructBBBF0 {
    u8 pad0[0x1B4];
    u16 unk1B4;
    u8 pad1[0x1E0 - 0x1B6];
    f32 unk1E0;
};
extern s32 playerGetScriptState();
extern s32 playerGetScriptMode();


struct playerActStart_Struct20 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
extern u16 playerTakeReport(void);
extern void playerSetAct(u16);
extern s32 playerGetAct();
extern struct playerActStart_StructBBBF0 gGameWork;
extern u8 D_801BBDA0[];
struct playerAct6Turn_Struct10 {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
};
extern struct playerAct6Turn_Struct10 D_801E0B10;

s32 playerActStart(u16 arg0, void *arg1) {
    struct playerActStart_Struct20 *src;

    if ((playerGetScriptState() >= 2) && (playerGetScriptMode() == 2)) {
        if (arg1 != NULL) {
            src = arg1;
            *(struct playerActStart_Struct20 *) (D_801BBDA0 + 8) = *src;
        }
        gGameWork.unk1B4 = 0;
        if (playerGetAct() != 0) {
            gGameWork.unk1B4 = gGameWork.unk1B4 | 1;
        }
        gGameWork.unk1E0 = D_801E0B10.unk8;
        playerSetAct(arg0);
        playerTakeReport();
        playerGetAct();
        return 1;
    }
    return 0;
}
