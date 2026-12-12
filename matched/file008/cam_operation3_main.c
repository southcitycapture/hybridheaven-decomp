#include "common.h"
typedef struct cam_operation3_main_Struct0 cam_operation3_main_Struct0;
extern u8 D_801BBB90[];
extern u8 D_801BBB92[];
extern u8 D_801BBB94[];
typedef struct camOperationClaim_Struct {
    u8 pad0[0x18E];
    u16 unk18E;
    u16 unk190;
    u8 pad1[0x1D8 - 0x192];
    u16 unk1D8;
    u8 pad2[2];
    u16 unk1DC;
} camOperationClaim_Struct;
extern camOperationClaim_Struct gGameWork;
struct camChangeToYaw_Struct1 {
    u8 pad[0x1C];
    f32 unk1C;
};
struct camChangeToYaw_Struct0 {
    u8 pad[0x2C];
    struct camChangeToYaw_Struct1 *unk2C;
};
extern struct camChangeToYaw_Struct0 *D_801BBCD8;
typedef struct camDefaultEyeAt_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} camDefaultEyeAt_StructB;
typedef struct camDefaultEyeAt_StructA {
    u8 pad0[0x2C];
    camDefaultEyeAt_StructB *unk2C;
} camDefaultEyeAt_StructA;
typedef struct camDefaultEyeAt_Struct {
    u8 pad0[0xE0];
    camDefaultEyeAt_StructA *unkE0;
    u8 pad1[0x320 - 0xE4];
    f32 unk320;
    u8 pad2[0x374 - 0x324];
    f32 unk374;
    f32 unk378;
    f32 unk37C;
} camDefaultEyeAt_Struct;
#define G ((camDefaultEyeAt_Struct *)&gGameWork)
extern void gobjSetMidProc();
void camChangeToYaw(s32 arg0, s16 arg1);
typedef struct camOperationPlayerMotion_Struct0 {
    u8 pad0[0x5C];
    void *unk5C;
} camOperationPlayerMotion_Struct0;
void camOperationPlayerMotion(camOperationPlayerMotion_Struct0 *arg0, s32 arg1);
extern s32 camera_changeEX(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);


typedef struct cam_operation3_main_Struct2 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C - 0x10];
    f32 unk1C;
    u8 pad20[0x30 - 0x20];
    f32 unk30;
    u8 pad34[0x38 - 0x34];
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
    f32 unk48;
} cam_operation3_main_Struct2;

typedef struct cam_operation3_main_Struct1 {
    u8 pad0[0x2C];
    cam_operation3_main_Struct2 *unk2C;
} cam_operation3_main_Struct1;

typedef struct cam_operation3_main_Struct4 {
    u8 pad0[0x22];
    u8 unk22;
} cam_operation3_main_Struct4;

struct cam_operation3_main_Struct0 {
    u8 pad0[0x24];
    cam_operation3_main_Struct4 *unk24;
    u8 pad28[0x30 - 0x28];
    s32 unk30;
    u8 pad34[0x40 - 0x34];
    f32 unk40;
    f32 unk44;
    f32 unk48;
};

typedef struct cam_operation3_main_Struct3 {
    u8 pad0[0x9E];
    u16 unk9E;
    u8 padA0[0xE8 - 0xA0];
    cam_operation3_main_Struct1 *unkE8;
    u8 padEC[0x380 - 0xEC];
    f32 unk380;
    f32 unk384;
    f32 unk388;
    u8 pad38C[0xEF0 - 0x38C];
    u16 unkEF0;
} cam_operation3_main_Struct3;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern f32 func_8002FC20(f32);
extern s32 colLineTestCamera(f32, f32, f32, f32, f32, f32);
extern void camDebugWallDistance(f32, f32, f32, f32, f32, f32);
extern void cam_operation1_selfview_init(void *, void *);
extern void camGetViewAngles(void *, void *);
extern void camUpFromRoll(s16, s16, s16, void *, void *, void *);
extern void camFitEyeAt(s16, s16, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
extern s32 gCamDebugModes;
extern const u8 D_80189A14[];
extern f64 D_80189B48;
extern f32 D_801BBBB4;
extern cam_operation3_main_Struct1 *D_801BBCD0;
extern u8 playerMoveMain[];
extern u8 playerDamageStart[];

#define G ((cam_operation3_main_Struct3 *)&gGameWork)
#define YAW (*(s16 *)D_801BBB90)
#define PITCH (*(s16 *)D_801BBB92)
#define CALC() mathAtan2Tbl13(spB4 - spC0, func_8002FC20((spC4 - spB8) * (spC4 - spB8) + (spBC - spB0) * (spBC - spB0)))

void cam_operation3_main(cam_operation3_main_Struct0 *arg0) {
    f32 spC4;
    f32 spC0;
    f32 spBC;
    f32 spB8;
    f32 spB4;
    f32 spB0;
    f32 spAC;
    f32 spA8;
    f32 spA4;
    s16 spA2;
    s16 spA0;
    f32 sp9C;
    f32 dx;
    f32 dz;
    f32 dx1, dz1, dx2, dz2, dx3, dz3, dx4, dz4, dx5, dz5;
    s32 v1;

    arg0->unk40 = 0.0f;
    arg0->unk44 = 0.0f;
    arg0->unk48 = 0.0f;
    if (G->unkEF0 & 0x1000) {
        arg0->unk24->unk22 = 1;
        camChangeToYaw((s32)arg0, YAW);
        gobjSetMidProc(arg0, playerDamageStart);
        return;
    }
    if (!(G->unk9E & 2) || (((camOperationClaim_Struct *)&gGameWork)->unk18E != 0) || !(arg0->unk30 & 4)) {
        arg0->unk24->unk22 = 1;
        camChangeToYaw((s32)arg0, YAW);
        gobjSetMidProc(arg0, playerMoveMain);
        return;
    }
    {
extern void camOperationPlayerMotion();
        camOperationPlayerMotion(arg0);
    }
    cam_operation1_selfview_init(D_801BBB90, D_801BBB92);
    if (PITCH >= 0x601) {
        PITCH = 0x600;
    }
    if (PITCH < -0x600) {
        PITCH = -0x600;
    }
    spC4 = ((cam_operation3_main_Struct1 *)D_801BBCD8)->unk2C->unk3C - ((sp9C = mathCosTbl13(PITCH), mathCosTbl13(YAW)) * (D_801BBBB4 * sp9C));
    spC0 = ((cam_operation3_main_Struct1 *)D_801BBCD8)->unk2C->unk40 - (mathSinTbl13(PITCH) * D_801BBBB4);
    spBC = ((cam_operation3_main_Struct1 *)D_801BBCD8)->unk2C->unk44 - ((sp9C = mathCosTbl13(PITCH), mathSinTbl13(YAW)) * (D_801BBBB4 * sp9C));
    spB8 = ((cam_operation3_main_Struct1 *)D_801BBCD8)->unk2C->unk3C + (D_801BBCD0->unk2C->unk4 - ((cam_operation3_main_Struct1 *)D_801BBCD8)->unk2C->unk3C) * 0.25;
    spB4 = ((cam_operation3_main_Struct1 *)D_801BBCD8)->unk2C->unk40 + ((D_801BBCD0->unk2C->unk8 + 15.0) - ((cam_operation3_main_Struct1 *)D_801BBCD8)->unk2C->unk40) * 0.25;
    spB0 = ((cam_operation3_main_Struct1 *)D_801BBCD8)->unk2C->unk44 + (D_801BBCD0->unk2C->unkC - ((cam_operation3_main_Struct1 *)D_801BBCD8)->unk2C->unk44) * 0.25;
    if (gCamDebugModes != 0) {
        dx = spC4 - spB8;
        dz = spBC - spB0;
        if (mathAtan2Tbl13(spB4 - spC0, func_8002FC20(dx * dx + dz * dz)) & 0x1000) {
            dx1 = spC4 - spB8;
            dz1 = spBC - spB0;
            mathAtan2Tbl13(spB4 - spC0, func_8002FC20(dx1 * dx1 + dz1 * dz1));
        } else {
            dx2 = spC4 - spB8;
            dz2 = spBC - spB0;
            mathAtan2Tbl13(spB4 - spC0, func_8002FC20(dx2 * dx2 + dz2 * dz2));
        }
        dx3 = spC4 - spB8;
        dz3 = spBC - spB0;
        if (mathAtan2Tbl13(spB4 - spC0, func_8002FC20(dx3 * dx3 + dz3 * dz3)) & 0x1000) {
            dx4 = spC4 - spB8;
            dz4 = spBC - spB0;
            v1 = (mathAtan2Tbl13(spB4 - spC0, func_8002FC20(dx4 * dx4 + dz4 * dz4)) & 0x1FFF) - 0x2000;
        } else {
            dx5 = spC4 - spB8;
            dz5 = spBC - spB0;
            v1 = mathAtan2Tbl13(spB4 - spC0, func_8002FC20(dx5 * dx5 + dz5 * dz5)) & 0x1FFF;
        }
        if (v1 < 0) {
            if (CALC() & 0x1000) {
                CALC();
            } else {
                CALC();
            }
        } else {
            if (CALC() & 0x1000) {
                CALC();
            } else {
                CALC();
            }
        }
    }
    camFitEyeAt(YAW, PITCH, &spC4, &spC0, &spBC, &spB8, &spB4, &spB0);
    spAC = (sp9C = mathCosTbl13(PITCH), mathCosTbl13(YAW)) * (6.5 * sp9C) + spC4;
    spA8 = mathSinTbl13(PITCH) * 6.5 + spC0;
    spA4 = (sp9C = mathCosTbl13(PITCH), mathSinTbl13(YAW)) * (6.5 * sp9C) + spBC;
    if (colLineTestCamera(spC4, spC0, spBC, spAC, spA8, spA4) != 0) {
        spC4 += G->unk380 - spAC;
        spC0 += G->unk384 - spA8;
        spBC += G->unk388 - spA4;
    }
    spC4 = G->unkE8->unk2C->unk30 + (spC4 - G->unkE8->unk2C->unk30) * 0.25;
    spBC = G->unkE8->unk2C->unk38 + (spBC - G->unkE8->unk2C->unk38) * 0.25;
    camDebugWallDistance(spC4, spC0, spBC, spB8, spB4, spB0);
    camera_changeEX(D_80189A14, 0x310, (s32)arg0, 0, 1, 0.0f, spC4, spC0, spBC, 0.0f, spB8, spB4, spB0, 0.0f, ((cam_operation3_main_Struct1 *)D_801BBCD8)->unk2C->unk1C, -1, -1);
    if (func_8002FC20((spC4 - D_801BBCD0->unk2C->unk4) * (spC4 - D_801BBCD0->unk2C->unk4) + (spC0 - (D_801BBCD0->unk2C->unk8 + 15.0)) * (spC0 - (D_801BBCD0->unk2C->unk8 + 15.0)) + (spBC - D_801BBCD0->unk2C->unkC) * (spBC - D_801BBCD0->unk2C->unkC)) < 8.6) {
        arg0->unk24->unk22 = 0;
    } else if (func_8002FC20((spC4 - D_801BBCD0->unk2C->unk4) * (spC4 - D_801BBCD0->unk2C->unk4) + (spC0 - (D_801BBCD0->unk2C->unk8 + 15.0)) * (spC0 - (D_801BBCD0->unk2C->unk8 + 15.0)) + (spBC - D_801BBCD0->unk2C->unkC) * (spBC - D_801BBCD0->unk2C->unkC)) > 12.0) {
        arg0->unk24->unk22 = 1;
    }
    camGetViewAngles(&spA2, &spA0);
    camUpFromRoll(spA2, spA0, *(s16 *)D_801BBB94, &((cam_operation3_main_Struct1 *)D_801BBCD8)->unk2C->unk48, &((cam_operation3_main_Struct1 *)D_801BBCD8)->unk2C->unk48 + 1, &((cam_operation3_main_Struct1 *)D_801BBCD8)->unk2C->unk48 + 2);
}
