#include "common.h"
typedef struct dobjCreateFillRect_Struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 pad0[4];
    s16 unkC;
    s16 unkE;
} dobjCreateFillRect_Struct;
typedef struct dobjCreateFillRect_Global {
    u8 pad0[0xC];
    dobjCreateFillRect_Struct *unkC;
} dobjCreateFillRect_Global;
extern struct dobjCreateFillRect_Global gSpriteDobjDesc;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);


extern u8 D_80171CF0[];

typedef struct dobjCreateSprite2Tex_Struct {
    s16 unk0, unk2, unk4, unk6;
    u8 unk8, unk9, unkA, unkB;
    u8 pad0[4];
    u16 unk10;
    s16 unk12;
    u8 pad1[4];
    u16 unk18;
    u8 pad2[2];
    s32 unk1C;
    u16 unk20;
    u8 pad3[2];
    s32 unk24;
    s16 unk28, unk2A;
    u16 unk2C, unk2E;
    s16 unk30, unk32;
    s32 unk34, unk38;
} dobjCreateSprite2Tex_Struct;

#define TAB(i) (*(s32 ***)(D_80171CF0 + (i) * 4 - 4))

typedef struct dobjCreateSprite2Tex_Arg {
    u16 unk0;
    u16 unk2;
} dobjCreateSprite2Tex_Arg;

void dobjCreateSprite2Tex(s32 arg0, dobjCreateSprite2Tex_Arg arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, u16 arg8, u16 arg9, u8 arg10, u16 arg11, u16 arg12, u16 arg13, u16 arg14) {
    dobjCreateSprite2Tex_Struct sp;

    sp.unk4 = arg4;
    sp.unk30 = arg4;
    sp.unk6 = arg5;
    sp.unk32 = arg5;
    sp.unk2 = arg3;
    sp.unk0 = arg2;
    sp.unk8 = sp.unk9 = sp.unkA = 0xFF;
    sp.unkB = arg10;
    sp.unk10 = arg1.unk2 | 4;
    sp.unk12 = 0;
    sp.unk18 = *(u16 *)TAB(arg11)[0];
    sp.unk1C = *(s32 *)((u8 *)TAB(arg11)[1] + arg12 * 4);
    sp.unk20 = *(u16 *)TAB(arg13)[0];
    sp.unk24 = *(s32 *)((u8 *)TAB(arg13)[1] + arg14 * 4);
    sp.unk2A = (sp.unk28 = arg6, arg7);
    sp.unk2E = arg8;
    sp.unk2C = arg9;
    gSpriteDobjDesc.unkC = (dobjCreateFillRect_Struct *)&sp;
    dobjCreate(arg0, &gSpriteDobjDesc);
    gobjCollectDobjs(arg0);
}
