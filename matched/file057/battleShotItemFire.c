#include "common.h"
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_80385630[];
extern u8 D_80385640[];
void gobjSetMidProc(void *arg0, void *arg1);
extern u16 motionScaleFrames(s32);
void sndPlay(s32 arg0);
extern s32 battleFighterRumblePlay(s32, u16, u8);
typedef struct battleItemUseOnOpponent_Globals {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0xEC - 0xE0];
    void *unkEC;
} battleItemUseOnOpponent_Globals;
void battleShotFireFromNode29(s32 arg0, s32 arg1);


typedef struct battleShotItemFire_StructSub {
    s32 w;
    u16 id;
    u8 pad[2];
    f32 f;
} battleShotItemFire_StructSub;

typedef struct battleShotItemFire_StructInner {
    u8 pad0[0x1C];
    battleShotItemFire_StructSub sub;
    u8 pad2[0x7C - 0x28];
    void *unk7C;
    u16 unk80;
    u16 unk82;
} battleShotItemFire_StructInner;

typedef struct battleShotItemFire_StructObj {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x5C - 0x38];
    battleShotItemFire_StructInner *unk5C;
} battleShotItemFire_StructObj;

typedef struct battleShotItemFire_StructFlags {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad1[0x30 - 0x14];
    u32 b0 : 11;
    u32 bf2 : 2;
    u32 b1 : 14;
    u32 bf1 : 2;
    u32 b2 : 3;
    u8 pad2[0x2D9 - 0x34];
    u8 unk2D9;
    u8 pad3[0x32D - 0x2DA];
    u8 unk32D;
    u8 pad4[0x390 - 0x32E];
    u8 unk390;
    u8 pad5[0x392 - 0x391];
    u8 unk392;
} battleShotItemFire_StructFlags;

typedef struct battleShotItemFire_StructByte {
    u8 pad[3];
    u8 b;
} battleShotItemFire_StructByte;
extern s32 func_801DB480(void *, s32, s32, s32);
extern void battleShotWaitEnd();

void battleShotItemFire(battleShotItemFire_StructObj *arg0, s32 arg1) {
    battleShotItemFire_StructInner *t0;
    battleShotItemFire_StructFlags *v1;
    s32 var;
    u8 sp23;
    battleShotItemFire_StructSub *a1;

    t0 = arg0->unk5C;
    if (arg0 == ((battleItemUseOnOpponent_Globals *) gGameWork)->unkDC) {
        v1 = (battleShotItemFire_StructFlags *) D_801BC03C;
    } else {
        v1 = (battleShotItemFire_StructFlags *) D_801BC3D8;
    }
    sp23 = v1->unk2D9;
    v1->unk392 = 0;
    a1 = &t0->sub;
    if (((t0->sub.w == 0x0190000A) || (a1->w == 0x019100AF)) && (t0->unk80 == 0)) {
        if (a1->id == motionScaleFrames((u16) (u32) (a1->f * 3.0f))) {
            if (v1->unk32D & 1) {
                var = 0x3A7;
            } else {
                var = 0x3A6;
            }
            sndPlay((u16) var);
            battleFighterRumblePlay(arg0, 5, 7);
            v1->unk32D = (u8) (v1->unk32D + 1);
            battleShotFireFromNode29((s32) arg0, arg1);
        }
    }
L3CC:
    if (func_801DB480(arg0, arg1, v1->unk10, 0) != 0) {
        switch (sp23) {
        case 21:
        case 23:
        case 25:
        case 27:
        case 29:
            var = 3;
            break;
        case 20:
        default:
            var = 1;
            break;
        }
        if (var == v1->unk32D) {
            if ((v1->unk390 == 5) && (v1->bf1 != 0)) {
                v1->unk390 = 0;
                v1->bf1 = 0;
            }
            gobjSetMidProc(arg0, &battleShotWaitEnd);
            return;
        }
        if (arg0->unk36 == 0x31) {
            t0->unk7C = &D_80385640;
        } else {
            t0->unk7C = &D_80385630;
        }
        t0->unk82 = 0;
        t0->unk80 = 2;
    }
}
