#include "common.h"
extern void (*gObj022KindSetupProcs[])(void *, s32);
extern s32 D_8013A334(f32 *, s32, void *, s32);
struct obj022EncounterStart_StructD {
    u8 pad0[0x18E];
    s16 unk18E;
    s16 unk190;
    s16 unk192;
};
extern struct obj022EncounterStart_StructD gGameWork;
extern f32 D_8021B028;
extern f32 D_8021B02C;
extern f32 D_8021B030;
void gobjSetMidProc(void *, s32);                    /* extern */
extern s32 motionPlay();
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 randInt(s32);
struct obj022EncounterStart_StructB {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj022EncounterStart_StructArg {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad1[0xAF - 0x60];
    u8 unkAF;
};


struct obj022LandCamHold_StructPos {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2C];
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};
struct obj022LandCamHold_StructNode {
    u8 pad0[0x2C];
    struct obj022LandCamHold_StructPos *unk2C;
};
struct obj022LandCamHold_StructGlobal {
    u8 pad0[0xE0];
    struct obj022LandCamHold_StructNode *unkE0;
    u8 padE4[4];
    struct obj022LandCamHold_StructNode *unkE8;
};
extern void obj022Kind2CamFront(void *, s32);

void obj022LandCamHold(struct obj022EncounterStart_StructArg *arg0, s32 arg1) {
    struct obj022EncounterStart_StructB *sp5C;
    Vec3f sp50;

    sp5C = arg0->unk5C;
    D_8013A334((f32 *)&sp50, arg1, sp5C, 1);
    camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/wanderer.c", 0x986, arg0, 0, 1, 3.0f,
        ((struct obj022LandCamHold_StructGlobal *)&gGameWork)->unkE0->unk2C->unk4,
        ((struct obj022LandCamHold_StructGlobal *)&gGameWork)->unkE0->unk2C->unk8 + 20.0f,
        ((struct obj022LandCamHold_StructGlobal *)&gGameWork)->unkE0->unk2C->unkC, 3.0f,
        ((struct obj022LandCamHold_StructGlobal *)&gGameWork)->unkE8->unk2C->unk3C,
        ((struct obj022LandCamHold_StructGlobal *)&gGameWork)->unkE8->unk2C->unk40,
        ((struct obj022LandCamHold_StructGlobal *)&gGameWork)->unkE8->unk2C->unk44,
        0.0f, 35.0f, -1, -1);
    if (motionPlay(arg1, sp5C) != 0) {
        D_8021B028 = (f32)(randInt(10) - 5);
        D_8021B02C = (f32)randInt(20);
        D_8021B030 = (f32)(randInt(10) - 5);
        sp5C->unk78 = 1;
        gobjSetMidProc(arg0, (s32)obj022Kind2CamFront);
    }
}
