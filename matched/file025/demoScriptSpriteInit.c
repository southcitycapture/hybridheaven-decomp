#include "context.h"



typedef struct demoScriptSpriteInit_Struct0 {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    u8 padB0[2];
    u8 unkB2;
} demoScriptSpriteInit_Struct0;

extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));
extern s32 dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void kindGetSegAddr(void *, s32 *, s32, s32);
extern u8 gDemoSprite733Dl[];
extern u8 D_801DA818[];
extern u8 demoScriptSpriteMain[];

void demoScriptSpriteInit(demoScriptSpriteInit_Struct0 *arg0, demoScriptSpriteInit_Struct1 **arg1) {
    dobjCreate((s32)arg0, D_801DA818);
    gobjCollectDobjs((s32)arg0);
    objSetDobjKindModel(arg0, 0, 0xA7, 0);
    switch (arg0->unkB2) {
    case 0:
        kindGetSegAddr(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x43C, 0);
        break;
    case 1:
        kindGetSegAddr(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x43C, 3);
        break;
    }
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk10 = (s32)((arg0->unk9C * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk12 = (s32)((arg0->unkA0 * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk14 = (s32)((arg0->unkA4 * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk18 = arg0->unkA8;
    (*arg1)->unk30->unk1C = arg0->unkAC;
    (*arg1)->unk30->unk20 = 1.0f;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0xFF;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4F = 0xFF;
    (*arg1)->unk30->unk30 = (u32)gDemoSprite733Dl | 0x40000000;
    gobjSetMidProc((s32)arg0, (void (*)(void))demoScriptSpriteMain);
}
