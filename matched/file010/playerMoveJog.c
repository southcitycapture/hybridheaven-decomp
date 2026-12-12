#include "common.h"
typedef struct playerMoveJog_Inner {
    u8 pad[0x12];
    s16 unk12;
} playerMoveJog_Inner;
typedef struct playerMoveJog_Outer {
    u8 pad[0x2C];
    playerMoveJog_Inner *unk2C;
} playerMoveJog_Outer;
extern playerMoveJog_Outer *D_801BBCD0;
typedef struct playerResumeEnd_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerResumeEnd_Table;
extern playerResumeEnd_Table D_80216BA8;
extern f32 D_8021AFB0;
extern u16 motionBlendToAll(s32, s32, playerResumeEnd_Table, s32);
extern void motionSetLoop(s32, void *);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void humanoidSetBodyMotion(s32, playerMoveJog_Sub);
typedef struct playerMoveJog_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x40 - 0x30];
    f32 unk40;
    u8 pad2[0x48 - 0x44];
    f32 unk48;
} playerMoveJog_Arg0;
typedef struct playerMoveJog_Arg2 {
    u8 pad[0x1C];
    playerMoveJog_Sub unk1C;
} playerMoveJog_Arg2;


extern playerResumeEnd_Table D_80216B9C;

typedef struct playerMoveJog_StructMotion {
    f32 directionX;
    f32 directionZ;
    f64 normalization;
} playerMoveJog_StructMotion;

void playerMoveJog(playerMoveJog_Arg0 *arg0, s32 arg1, playerMoveJog_Arg2 *arg2, s32 arg3) {
    playerMoveJog_StructMotion motion;
    playerMoveJog_Sub *s;

    s = &arg2->unk1C;
    if (arg2->unk1C.unk0 == 0x168003E) goto def;
    if (arg2->unk1C.unk0 == 0x168003F) goto caseA;
    if (arg2->unk1C.unk0 == 0x1680040) goto caseC;
    if (arg2->unk1C.unk0 != 0x1680041) goto def;
    goto caseB;

caseA:
    if (s->unk8 != 1.0) {
        s->unk8 = 1.0f;
    }
    humanoidSetBodyMotion(arg1, *s);
    arg0->unk2C |= 0x60;
    arg0->unk2C &= ~0x80;
    motionSetLoop(arg1, &s->unk6);
    if (D_8021AFB0 >= 6.0) {
        arg0->unk40 = mathSinTbl13(D_801BBCD0->unk2C->unk12) * (D_8021AFB0 - 1.0) * 0.125;
        arg0->unk48 = mathCosTbl13(D_801BBCD0->unk2C->unk12) * (D_8021AFB0 - 1.0) * 0.125;
    }
    return;

caseB:
    motionBlendToAll(arg1, arg2, D_80216B9C, 5);
    arg0->unk2C &= ~0x80;
    arg0->unk40 = mathSinTbl13(D_801BBCD0->unk2C->unk12) * (D_8021AFB0 - 3.0) / 20.0;
    arg0->unk48 = mathCosTbl13(D_801BBCD0->unk2C->unk12) * (D_8021AFB0 - 3.0) / 20.0;
    return;

caseC:
    motionBlendToAll(arg1, arg2, *(playerResumeEnd_Table *)&D_80216BA8, 4);
    arg0->unk2C &= ~0x80;
    if (D_8021AFB0 >= 6.0) {
        arg0->unk40 = mathSinTbl13(D_801BBCD0->unk2C->unk12) * (D_8021AFB0 - 1.0) * 0.125;
        arg0->unk48 = mathCosTbl13(D_801BBCD0->unk2C->unk12) * (D_8021AFB0 - 1.0) * 0.125;
    }
    return;

def:
    motionBlendToAll(arg1, arg2, *(playerResumeEnd_Table *)&D_80216BA8, 4);
    arg0->unk2C &= ~0x80;
    if (D_8021AFB0 >= 6.0) {
        motion.normalization = 20.0;
        motion.directionX = mathSinTbl13(D_801BBCD0->unk2C->unk12);
        arg0->unk40 = motion.directionX * (D_8021AFB0 - 3.0) / motion.normalization;
        motion.directionZ = mathCosTbl13(D_801BBCD0->unk2C->unk12);
        arg0->unk48 = motion.directionZ * (D_8021AFB0 - 3.0) / motion.normalization;
    }
}
