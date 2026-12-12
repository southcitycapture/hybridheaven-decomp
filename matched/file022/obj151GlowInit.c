#include "common.h"
struct obj151GlowFade_Inner {
    u8 pad[0x4B];
    u8 unk4B;
};
struct obj151GlowFade_Outer {
    u8 pad[0x30];
    struct obj151GlowFade_Inner *unk30;
};
struct obj151GlowFade_Struct {
    u8 pad[0xA0];
    s8 unkA0;
};
void obj151GlowFade(struct obj151GlowFade_Struct *arg0, struct obj151GlowFade_Outer **arg1);


typedef struct obj151GlowInit_StructConfig {
    s32 unk0, unk4, unk8, unkC;
} obj151GlowInit_StructConfig;

typedef struct obj151GlowInit_StructObject {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u8 pad10[8];
    f32 unk18, unk1C, unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E;
} obj151GlowInit_StructObject;

typedef struct obj151GlowInit_StructOuter {
    u8 pad0[0x30];
    obj151GlowInit_StructObject *unk30;
} obj151GlowInit_StructOuter;

typedef struct obj151GlowInit_StructActor {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x52];
    f32 unk90, unk94, unk98;
} obj151GlowInit_StructActor;

extern obj151GlowInit_StructConfig gSdataModelDobjDesc;
extern u8 D_802503C8[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(obj151GlowInit_StructActor *, s32, s32, s32);
extern void objTexAnimStart(obj151GlowInit_StructActor *, s32, u32, f32, u16, s32);
extern void gobjSetMidProc(obj151GlowInit_StructActor *, void (*)(struct obj151GlowFade_Struct *, struct obj151GlowFade_Outer **));

void obj151GlowInit(obj151GlowInit_StructActor *arg0, void *arg1) {
    obj151GlowInit_StructConfig config;
    s32 pad0, pad1, pad2, pad3;
    obj151GlowInit_StructOuter **items = arg1;
    obj151GlowInit_StructOuter **cur;
    s32 i;

    config = gSdataModelDobjDesc;
    config.unk4 = 0x80000300;
    i = 0;
    do {
        dobjCreate(arg0, &config);
        i++;
    } while (i <= 0);
    gobjCollectDobjs(arg0);
    for (i = 0, cur = items; i <= 0; i = (s32)((i | 0U) + 1), cur++) {
        objSetDobjKindModel(arg0, i, 0x4B2, 0);
        objTexAnimStart(arg0, 0x4B2, 1U, 1.0f, (u8)1, i);
        (*cur)->unk30->unk24 = 0x60300;
        (*cur)->unk30->unk30 = (s32) D_802503C8 | 0x40000000;
        (*cur)->unk30->unk48 = 0xFF;
        (*cur)->unk30->unk49 = 0xE6;
        (*cur)->unk30->unk4A = 0;
        (*cur)->unk30->unk4B = 0xC8;
        (*cur)->unk30->unk4C = 0xFF;
        (*cur)->unk30->unk4D = 0;
        (*cur)->unk30->unk4E = 0;
    }
    items[0]->unk30->unk18 = 0.3f;
    items[0]->unk30->unk1C = 0.4f;
    items[0]->unk30->unk20 = 0.3f;
    items[0]->unk30->unk4 = arg0->unk90;
    items[0]->unk30->unk8 = arg0->unk94 + 17.0f;
    items[0]->unk30->unkC = arg0->unk98;
    arg0->unk3C = 0;
    gobjSetMidProc(arg0, obj151GlowFade);
}
