#include "common.h"



#define obj165Main obj165Main__func_802408F0

typedef struct { s32 w[4]; } func_802408F0_V;

typedef struct func_802408F0_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x14];
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_802408F0_Inner;

typedef struct func_802408F0_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_802408F0_Inner *unk30;
} func_802408F0_Node;

typedef struct func_802408F0_Args {
    func_802408F0_Node *unk0;
    func_802408F0_Node *unk4;
    func_802408F0_Node *unk8;
    func_802408F0_Node *unkC;
    func_802408F0_Node *unk10;
    func_802408F0_Node *unk14;
    func_802408F0_Node *unk18;
} func_802408F0_Args;

extern void gobjSetMidProc(void *, void (*)(void));
extern s32 gobjCreateChild(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern s32 motionModelCreate(s32);
extern func_802408F0_V gSdataModelDobjDesc;
extern struct obj165RequestNextRoom_Struct gGameWork;
extern u8 gModelSetupDlLitFog[];
extern u8 D_802467D4[];

extern s32 D_80248800;
extern s32 D_80248804;
extern s32 D_80248808;
extern void obj165Main();

#define C(i) (((u8 *) &gGameWork)[i])

extern const f32 D_80248108__load;
void func_802408F0(void *arg0, func_802408F0_Args *arg1) {
    s32 sp38[4];

    *(func_802408F0_V *) sp38 = gSdataModelDobjDesc;
    sp38[1] = 0x80000C00;
    dobjCreate(arg0, sp38);
    sp38[1] = 0x80000C00;
    dobjCreate(arg0, sp38);
    sp38[1] = 0x80000C00;
    dobjCreate(arg0, sp38);
    sp38[1] = 0x80000C00;
    dobjCreate(arg0, sp38);
    sp38[1] = 0x80000C00;
    dobjCreate(arg0, sp38);
    sp38[1] = 0x80000C00;
    dobjCreate(arg0, sp38);
    sp38[1] = 0x80000C00;
    dobjCreate(arg0, sp38);
    sp38[1] = 0x80000C00;
    dobjCreate(arg0, sp38);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x4D8, 0);
    arg1->unk0->unk30->unk24 = arg1->unk0->unk30->unk24 | 0x400;
    arg1->unk0->unk30->unk30 = (s32) gModelSetupDlLitFog | 0x40000000;
    arg1->unk0->unk30->unk4C = C(0xF32);
    arg1->unk0->unk30->unk4D = C(0xF33);
    arg1->unk0->unk30->unk4E = C(0xF34);
    arg1->unk0->unk30->unk4F = C(0xF35);
    objSetDobjKindModel(arg0, 1, 0x4D8, 1);
    arg1->unk4->unk30->unk24 = arg1->unk4->unk30->unk24 | 0x400;
    arg1->unk4->unk30->unk30 = (s32) gModelSetupDlLitFog | 0x40000000;
    arg1->unk4->unk30->unk4 = 0.0f;
    arg1->unk4->unk30->unk8 = 0.0f;
    arg1->unk4->unk30->unkC = -177.0f;
    arg1->unk4->unk30->unk4C = C(0xF32);
    arg1->unk4->unk30->unk4D = C(0xF33);
    arg1->unk4->unk30->unk4E = C(0xF34);
    arg1->unk4->unk30->unk4F = C(0xF35);
    objSetDobjKindModel(arg0, 2, 0x4D8, 2);
    arg1->unk8->unk30->unk24 = arg1->unk8->unk30->unk24 | 0x400;
    arg1->unk8->unk30->unk30 = (s32) gModelSetupDlLitFog | 0x40000000;
    arg1->unk8->unk30->unk4 = 0.0f;
    arg1->unk8->unk30->unk8 = 0.0f;
    arg1->unk8->unk30->unkC = -177.0f;
    arg1->unk8->unk30->unk4C = C(0xF32);
    arg1->unk8->unk30->unk4D = C(0xF33);
    arg1->unk8->unk30->unk4E = C(0xF34);
    arg1->unk8->unk30->unk4F = C(0xF35);
    objSetDobjKindModel(arg0, 3, 0x4D8, 4);
    arg1->unkC->unk30->unk24 = arg1->unkC->unk30->unk24 | 0x400;
    arg1->unkC->unk30->unk30 = (s32) gModelSetupDlLitFog | 0x40000000;
    arg1->unkC->unk30->unk4 = 47.0f;
    arg1->unkC->unk30->unk8 = 5.0f;
    arg1->unkC->unk30->unkC = 75.0f;
    arg1->unkC->unk30->unk4C = C(0xF32);
    arg1->unkC->unk30->unk4D = C(0xF33);
    arg1->unkC->unk30->unk4E = C(0xF34);
    arg1->unkC->unk30->unk4F = C(0xF35);
    arg1->unkC->unk22 = 0;
    objSetDobjKindModel(arg0, 4, 0x4D8, 4);
    arg1->unk10->unk30->unk24 = arg1->unk10->unk30->unk24 | 0x400;
    arg1->unk10->unk30->unk30 = (s32) gModelSetupDlLitFog | 0x40000000;
    arg1->unk10->unk30->unk4 = D_80248108__load;
    arg1->unk10->unk30->unk8 = 31.0f;
    arg1->unk10->unk30->unkC = 41.0f;
    arg1->unk10->unk30->unk4C = C(0xF32);
    arg1->unk10->unk30->unk4D = C(0xF33);
    arg1->unk10->unk30->unk4E = C(0xF34);
    arg1->unk10->unk30->unk4F = C(0xF35);
    arg1->unk10->unk22 = 0;
    objSetDobjKindModel(arg0, 5, 0x4D8, 3);
    arg1->unk14->unk30->unk24 = arg1->unk14->unk30->unk24 | 0x400;
    arg1->unk14->unk30->unk30 = (s32) gModelSetupDlLitFog | 0x40000000;
    arg1->unk14->unk30->unk4 = 0.0f;
    arg1->unk14->unk30->unk8 = 82.0f;
    arg1->unk14->unk30->unkC = 0.0f;
    arg1->unk14->unk30->unk4C = C(0xF32);
    arg1->unk14->unk30->unk4D = C(0xF33);
    arg1->unk14->unk30->unk4E = C(0xF34);
    arg1->unk14->unk30->unk4F = C(0xF35);
    objSetDobjKindModel(arg0, 6, 0x4D8, 3);
    arg1->unk18->unk30->unk24 = arg1->unk18->unk30->unk24 | 0x400;
    arg1->unk18->unk30->unk30 = (s32) gModelSetupDlLitFog | 0x40000000;
    arg1->unk18->unk30->unk4 = 0.0f;
    arg1->unk18->unk30->unk8 = 82.0f;
    arg1->unk18->unk30->unkC = -50.0f;
    arg1->unk18->unk30->unk4C = C(0xF32);
    arg1->unk18->unk30->unk4D = C(0xF33);
    arg1->unk18->unk30->unk4E = C(0xF34);
    arg1->unk18->unk30->unk4F = C(0xF35);
    D_80248800 = motionModelCreate(0x29);
    D_80248804 = motionModelCreate(0x11B);
    D_80248808 = gobjCreateChild(arg0, D_802467D4);
    gobjSetMidProc(arg0, obj165Main);
}
#undef obj165Main

#define obj165FadeStartMessage obj165FadeStartMessage__obj165Main
extern u8 D_802468C4[];
extern s32 motionModelIsValid(s32);
extern s32 motionModelSetRotY(void *, u16);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 motionModelSetPos(void *, f32, f32, f32);
extern s32 motionModelPlay(void *, void *);
extern u8 D_80246810[];
extern u8 D_80247460[];

extern void obj165FadeStartMessage();

extern const f32 D_8024810C__load;
extern const f32 D_80248110__load;
extern const f32 D_80248114__load;
extern const f32 D_80248118__load;
typedef struct obj165Main_Arg0 {
    u8 pad0[0x3C];
    u16 unk3C;
} obj165Main_Arg0;
void obj165Main(obj165Main_Arg0 *arg0, s32 arg1) {
    if (motionModelIsValid(D_80248800) != 0 && motionModelIsValid(D_80248804) != 0) {
        f32 z = 0.0f;
        motionModelSetPos(D_80248800, z, z, -33.0f);
        motionModelSetRotY(D_80248800, 0);
        motionModelPlay(D_80248800, D_80246810);
        motionModelSetPos(D_80248804, z, z, 17.0f);
        motionModelSetRotY(D_80248804, 0x1000);
        motionModelPlay(D_80248804, D_802468C4);
        camera_changeEX(D_80247460, 0x2CC, arg0, 0, 1, z, (D_8024810C__load), 2.5f, (D_8024810C__load), z, (D_80248110__load), D_80248114__load, D_80248118__load, z, 35.0f, -1, -1);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj165FadeStartMessage);
    }
}
#undef obj165FadeStartMessage

#define obj165Message2 obj165Message2__obj165FadeStartMessage

extern void msgStart(void *);
extern void fadeStart(void *, s32, s32, s32, s32, s32, s32, s32);
extern void sndPlayMusic(s32);
struct obj165Message2_Struct;
extern void obj165Message2(struct obj165Message2_Struct *, void *);
extern u8 D_802469F0[];

typedef struct obj165FadeStartMessage_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj165FadeStartMessage_Struct;

void obj165FadeStartMessage(obj165FadeStartMessage_Struct *arg0, s32 arg1) {
    s32 temp;

    temp = arg0->unk3C++;
    if (temp == 0x1E) {
        C(0x164) = 0;
        C(0x15D) = 0;
        fadeStart(arg0, 0, 0, 0, 0x1E, 0, 2, 0);
        sndPlayMusic(0x6A);
    }
    if (temp >= 0x3C) {
        msgStart(D_802469F0);
        gobjSetMidProc(arg0, (void (*)(void)) obj165Message2);
    }
}
#undef obj165Message2


struct obj165Message2_Struct {
    u8 pad[0x90];
    u8 unk90;
};

extern s32 msgIsDone(void);
extern s32 motionModelBlendThenPlay(void *, void *, u16);
extern void obj165CamLine307();
extern u8 D_802468D0[];
extern u8 D_80246A30[];

void obj165Message2(struct obj165Message2_Struct *arg0, void *arg1) {
    if (msgIsDone() != 0) {
        msgStart(D_80246A30);
        motionModelBlendThenPlay(D_80248804, D_802468D0, 5);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj165CamLine307);
    }
}



#define D_8011AAF4 D_8011AAF4__obj165CamLine307
#define D_802468DC D_802468DC__obj165CamLine307
#define gObj165MsgShelterCrumbling gObj165MsgShelterCrumbling__obj165CamLine307
#define D_8024749C D_8024749C__obj165CamLine307
#define D_802474D8 D_802474D8__obj165CamLine307
#define D_8024811C D_8024811C__obj165CamLine307
#define D_80248120 D_80248120__obj165CamLine307
#define D_80248124 D_80248124__obj165CamLine307
#define D_80248128 D_80248128__obj165CamLine307
#define D_8024812C D_8024812C__obj165CamLine307
#define D_80248130 D_80248130__obj165CamLine307
#define D_80248134 D_80248134__obj165CamLine307
#define D_80248138 D_80248138__obj165CamLine307
#define D_8024813C D_8024813C__obj165CamLine307
#define D_80248140 D_80248140__obj165CamLine307
#define D_80248144 D_80248144__obj165CamLine307
#define motionModelIsBusy motionModelIsBusy__obj165CamLine307
#define obj165CamLine322 obj165CamLine322__obj165CamLine307
#define obj165CamLine38D obj165CamLine38D__obj165CamLine307
#define obj165CamLine38D_Struct obj165CamLine38D_Struct__obj165CamLine307
struct obj165CamLine38D_Struct {
    u8 pad[0x90];
    u8 unk90;
};
extern void obj165CamLine38D(struct obj165CamLine38D_Struct *arg0, s32 arg1);
extern u8 D_802468DC[];
extern s32 motionModelIsBusy(s32);
#undef obj165CamLine38D

extern u8 D_8024749C[];
extern u8 D_802474D8[];
extern u8 gObj165MsgShelterCrumbling[];
extern void obj165CamLine322(u8 *, s32);
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern const f32 D_8024811C;
extern const f32 D_80248120;
extern const f32 D_80248124;
extern const f32 D_80248128;
extern const f32 D_8024812C;
extern const f32 D_80248130;
extern const f32 D_80248134;
extern const f32 D_80248138;
extern const f32 D_8024813C;
extern const f32 D_80248140;
extern const f32 D_80248144;

void obj165CamLine307(u8 *arg0, s32 arg1) {
    f32 k;
    if (motionModelIsBusy(D_80248804) == 0) {
        arg0[0x90] = 1;
        motionModelPlay(D_80248804, D_802468C4);
    }
    k = D_8024811C;
    if ((D_8011AAF4(D_8024749C, 0x307, arg0, 0, 2, 4294967296.0f, k, 2.5f, k, D_80248120, D_80248124, D_80248128, D_8024812C, 0.0f, 35.0f, -1, -1) == 0) && (msgIsDone() != 0) && (arg0[0x90] != 0)) {
        camera_changeEX(D_802474D8, 0x30C, arg0, 0, 1, 0.0f, D_80248130, D_80248134, D_80248138, 0.0f, D_8024813C, D_80248140, D_80248144, 0.0f, 35.0f, -1, -1);
        msgStart(gObj165MsgShelterCrumbling);
        motionModelBlendThenPlay(D_80248804, D_802468DC, 5);
        arg0[0x90] = 0;
        gobjSetMidProc(arg0, obj165CamLine322);
    }
}
#undef D_8011AAF4
#undef D_802468DC
#undef gObj165MsgShelterCrumbling
#undef D_8024749C
#undef D_802474D8
#undef D_8024811C
#undef D_80248120
#undef D_80248124
#undef D_80248128
#undef D_8024812C
#undef D_80248130
#undef D_80248134
#undef D_80248138
#undef D_8024813C
#undef D_80248140
#undef D_80248144
#undef motionModelIsBusy
#undef obj165CamLine322
#undef obj165CamLine38D
#undef obj165CamLine38D_Struct











#define D_8011AAF4 D_8011AAF4__obj165CamLine322
#define D_802468E8 D_802468E8__obj165CamLine322
#define D_80246B28 D_80246B28__obj165CamLine322
#define D_80247514 D_80247514__obj165CamLine322
#define D_80247550 D_80247550__obj165CamLine322
#define motionModelIsBusy motionModelIsBusy__obj165CamLine322
#define obj165CamLine33F obj165CamLine33F__obj165CamLine322
extern u8 D_802468E8[];
extern s32 motionModelIsBusy(s32);


extern u8 D_80246B28[];
extern u8 D_80247514[];
extern u8 D_80247550[];
extern f32 D_80248148__load;
extern f32 D_8024814C__load;
extern f32 D_80248150__load;
extern f32 D_80248154__load;
extern f32 D_80248158__load;
extern f32 D_8024815C__load;
extern f32 D_80248160__load;
extern f32 D_80248164__load;
extern f32 D_80248168__load;
extern f32 D_8024816C__load;
extern void obj165CamLine33F();
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

void obj165CamLine322(u8 *arg0, s32 arg1) {
    if (motionModelIsBusy(D_80248804) == 0) {
        arg0[0x90] = 1;
        motionModelPlay(D_80248804, D_802468C4);
    }
    if (D_8011AAF4(D_80247514, 0x322, arg0, 0, 2, D_80248148__load, D_8024814C__load, D_80248150__load, 58.0f, 4294967296.0f, -1.0f, D_80248154__load, D_80248158__load, 0.0f, 35.0f, -1, -1) == 0
        && msgIsDone() != 0 && arg0[0x90] != 0) {
        camera_changeEX(D_80247550, 0x328, arg0, 0, 1, 0.0f, D_8024815C__load, D_80248160__load, D_80248164__load, 0.0f, D_80248168__load, D_8024816C__load, 16.5f, 0.0f, 35.0f, -1, -1);
        msgStart(D_80246B28);
        motionModelBlendThenPlay(D_80248804, D_802468E8, 5);
        arg0[0x90] = 0;
        gobjSetMidProc(arg0, (void (*)(void))obj165CamLine33F);
    }
}
#undef D_8011AAF4
#undef D_802468E8
#undef D_80246B28
#undef D_80247514
#undef D_80247550
#undef motionModelIsBusy
#undef obj165CamLine33F


struct obj165CamLine33F_Struct { u8 pad[0x90]; u8 unk90; };
extern s32 motionModelIsBusy(s32);
extern u8 D_8024681C[];
extern u8 D_802468B8[];
extern u8 D_80246B98[];
extern u8 D_8024758C[];

#define obj165CamLine359 obj165CamLine359__decl343
extern u8 obj165CamLine359[];

extern const f32 D_80248170__load_obj165CamLine33F;
extern const f32 D_80248174__load_obj165CamLine33F;
extern const f32 D_80248178__load_obj165CamLine33F;
extern const f32 D_8024817C__load_obj165CamLine33F;
extern const f32 D_80248180__load_obj165CamLine33F;
void obj165CamLine33F(struct obj165CamLine33F_Struct *arg0, s32 arg1) {
    if (motionModelIsBusy(D_80248804) == 0) {
        arg0->unk90 = 1;
        motionModelPlay(D_80248804, D_802468C4);
    }
    if ((msgIsDone() != 0) && (arg0->unk90 != 0)) {
        camera_changeEX(D_8024758C, 0x33F, arg0, 0, 1, 0.0f, D_80248170__load_obj165CamLine33F, D_80248174__load_obj165CamLine33F, 28.0f, 0.0f, D_80248178__load_obj165CamLine33F, D_8024817C__load_obj165CamLine33F, D_80248180__load_obj165CamLine33F, 0.0f, 35.0f, -1, -1);
        msgStart(D_80246B98);
        motionModelBlendThenPlay(D_80248804, D_802468B8, 5);
        motionModelBlendThenPlay(D_80248800, D_8024681C, 0x14);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, (void (*)(void))obj165CamLine359);
    }
}
#undef obj165CamLine359

#define D_8011AAF4 D_8011AAF4__obj165CamLine359
#define D_80246828 D_80246828__obj165CamLine359
#define gObj165MsgVengefulMan gObj165MsgVengefulMan__obj165CamLine359
#define D_802475C8 D_802475C8__obj165CamLine359
#define D_80247604 D_80247604__obj165CamLine359
#define obj165CamLine376 obj165CamLine376__obj165CamLine359
#define obj165CamLine38D obj165CamLine38D__obj165CamLine359
#define obj165CamLine38D_Struct obj165CamLine38D_Struct__obj165CamLine359
struct obj165CamLine38D_Struct {
    u8 pad[0x90];
    u8 unk90;
};
extern void obj165CamLine38D(struct obj165CamLine38D_Struct *arg0, s32 arg1);
#undef obj165CamLine38D

extern u8 D_80246828[];
extern u8 gObj165MsgVengefulMan[];
extern u8 D_802475C8[];
extern u8 D_80247604[];

extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void obj165CamLine376();

typedef struct obj165CamLine359_Struct {
    u8 pad0[0x90];
    u8 unk90;
} obj165CamLine359_Struct;

extern const f32 D_80248184__load_obj165CamLine359;
extern const f32 D_80248188__load_obj165CamLine359;
extern const f32 D_8024818C__load_obj165CamLine359;
extern const f32 D_80248190__load_obj165CamLine359;
extern const f32 D_80248194__load_obj165CamLine359;
extern const f32 D_80248198__load_obj165CamLine359;
extern const f32 D_8024819C__load_obj165CamLine359;
extern const f32 D_802481A0__load_obj165CamLine359;
extern const f32 D_802481A4__load_obj165CamLine359;
extern const f32 D_802481A8__load_obj165CamLine359;
extern const f32 D_802481AC__load_obj165CamLine359;
extern const f32 D_802481B0__load_obj165CamLine359;
void obj165CamLine359(obj165CamLine359_Struct *arg0, s32 arg1) {
    if (motionModelIsBusy(D_80248804) == 0) {
        arg0->unk90 = 1;
        motionModelPlay(D_80248804, D_802468C4);
    }
    if (motionModelIsBusy(D_80248800) == 0) {
        motionModelBlendThenPlay(D_80248800, D_80246828, 0xF);
    }
    if (D_8011AAF4(D_802475C8, 0x359, arg0, 0, 2, D_80248184__load_obj165CamLine359, D_80248188__load_obj165CamLine359, D_8024818C__load_obj165CamLine359, D_80248190__load_obj165CamLine359, 4294967296.0f, D_80248194__load_obj165CamLine359, D_80248198__load_obj165CamLine359, D_8024819C__load_obj165CamLine359, 0.0f, 35.0f, -1, -1) == 0) {
        if (msgIsDone() != 0) {
            if (arg0->unk90 != 0) {
                camera_changeEX(D_80247604, 0x35F, arg0, 0, 1, 0.0f, D_802481A0__load_obj165CamLine359, D_802481A4__load_obj165CamLine359, 10.0f, 0.0f, D_802481A8__load_obj165CamLine359, D_802481AC__load_obj165CamLine359, D_802481B0__load_obj165CamLine359, 0.0f, 35.0f, -1, -1);
                msgStart(gObj165MsgVengefulMan);
                motionModelBlendThenPlay(D_80248804, D_802468D0, 5);
                arg0->unk90 = 0;
                gobjSetMidProc(arg0, (void (*)(void))obj165CamLine376);
            }
        }
    }
}
#undef D_8011AAF4
#undef D_80246828
#undef gObj165MsgVengefulMan
#undef D_802475C8
#undef D_80247604
#undef obj165CamLine376
#undef obj165CamLine38D
#undef obj165CamLine38D_Struct

#define obj165CamLine38D obj165CamLine38D__obj165CamLine376
extern u8 D_802468E8[];
extern u8 D_80246D10[];
extern u8 D_80247640[];

extern void obj165CamLine38D(void *, s32);

extern const f32 D_802481B4__load_obj165CamLine376;
extern const f32 D_802481B8__load_obj165CamLine376;
extern const f32 D_802481BC__load_obj165CamLine376;
extern const f32 D_802481C0__load_obj165CamLine376;
extern const f32 D_802481C4__load_obj165CamLine376;
void obj165CamLine376(struct obj165Message2_Struct *arg0, s32 arg1)
{
  f32 new_var;
  int new_var3;
  if (motionModelIsBusy(D_80248804) == 0)
  {
    motionModelPlay(D_80248804, D_802468C4);
    arg0->unk90 = 1;
  }
  if ((msgIsDone() != (new_var3 = 0)) && (arg0->unk90 != new_var3))
  {
    new_var = (D_802481B4__load_obj165CamLine376);
    if (1)
    {
      camera_changeEX(D_80247640, 0x376, arg0, new_var3, 1, 0.0f, D_802481B8__load_obj165CamLine376, D_802481BC__load_obj165CamLine376, (D_802481C0__load_obj165CamLine376), 0.0f, new_var, D_802481C4__load_obj165CamLine376, new_var, 0.0f, 35.0f, -1, -1);
      msgStart(D_80246D10);
    }
    motionModelBlendThenPlay(D_80248804, D_802468E8, 5);
    (*arg0).unk90 = new_var3;
    gobjSetMidProc(arg0, obj165CamLine38D);
  }
}
#undef obj165CamLine38D

#define obj165CamLine39D obj165CamLine39D__obj165CamLine38D

extern u8 D_80246DBC[];
extern u8 D_8024767C[];

struct obj165CamLine38D_Struct {
    u8 pad[0x90];
    u8 unk90;
};
void obj165CamLine39D(void *arg0, s32 arg1);

extern const f32 D_802481C8__load_obj165CamLine38D;
extern const f32 D_802481CC__load_obj165CamLine38D;
extern const f32 D_802481D0__load_obj165CamLine38D;
extern const f32 D_802481D4__load_obj165CamLine38D;
void obj165CamLine38D(struct obj165CamLine38D_Struct *arg0, s32 arg1) {
    if (motionModelIsBusy(D_80248804) == 0) {
        arg0->unk90 = 1;
        motionModelPlay(D_80248804, D_802468C4);
    }
    if ((msgIsDone() != 0) && (arg0->unk90 != 0)) {
        camera_changeEX(D_8024767C, 0x38D, arg0, 0, 1, 0.0f, 10.0f, D_802481C8__load_obj165CamLine38D, (D_802481CC__load_obj165CamLine38D), 0.0f, -1.0f, D_802481D0__load_obj165CamLine38D, (D_802481D4__load_obj165CamLine38D), 0.0f, 35.0f, -1, -1);
        msgStart(D_80246DBC);
        gobjSetMidProc(arg0, (void (*)(void))obj165CamLine39D);
    }
}
#undef obj165CamLine39D


struct obj165CamLine39D_Struct {
    u8 pad[0x90];
    u8 unk90;
};
extern void obj165CamLine3B4();
extern u8 D_802476B8[];
extern u8 gObj165MsgThisIsIt[];
extern u8 D_802468F4[];

extern const f32 D_802481D8__load_obj165CamLine39D;
extern const f32 D_802481DC__load_obj165CamLine39D;
extern const f32 D_802481E0__load_obj165CamLine39D;
extern const f32 D_802481E4__load_obj165CamLine39D;
void obj165CamLine39D(void *arg0, s32 arg1) {
    if (msgIsDone() != 0) {
        camera_changeEX(D_802476B8, 0x39D, arg0, 0, 1, 0.0f, (D_802481D8__load_obj165CamLine39D), 7.5f, D_802481DC__load_obj165CamLine39D, 0.0f, 0.5f, D_802481E0__load_obj165CamLine39D, D_802481E4__load_obj165CamLine39D, 0.0f, 35.0f, -1, -1);
        msgStart(gObj165MsgThisIsIt);
        motionModelBlendThenPlay(D_80248804, D_802468F4, 5);
        motionModelSetPos(D_80248804, 1.0f, 0.0f, 17.0f);
        ((struct obj165CamLine39D_Struct *) arg0)->unk90 = 0;
        gobjSetMidProc(arg0, obj165CamLine3B4);
    }
}

#define D_8011AAF4 D_8011AAF4__obj165CamLine3B4
#define D_80246900 D_80246900__obj165CamLine3B4
#define D_8024690C D_8024690C__obj165CamLine3B4
#define D_80246E60 D_80246E60__obj165CamLine3B4
#define D_802476F4 D_802476F4__obj165CamLine3B4
#define humanoidSetHandModels humanoidSetHandModels__obj165CamLine3B4
#define obj165CamLine3D5 obj165CamLine3D5__obj165CamLine3B4
extern void humanoidSetHandModels(s32, void *, s32);
extern u8 D_80246900[];
extern u8 D_8024690C[];
extern u8 D_80246E60[];
extern u8 D_802476F4[];
extern void obj165CamLine3D5();
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

extern const f32 D_802481E8__load_obj165CamLine3B4;
extern const f32 D_802481EC__load_obj165CamLine3B4;
extern const f32 D_802481F0__load_obj165CamLine3B4;
extern const f32 D_802481F4__load_obj165CamLine3B4;
extern const f32 D_802481F8__load_obj165CamLine3B4;
extern const f32 D_802481FC__load_obj165CamLine3B4;
void obj165CamLine3B4(u8 *arg0, void *arg1) {
    if (motionModelIsBusy(D_80248804) == 0) {
        arg0[0x90] = 1;
        motionModelPlay(D_80248804, D_80246900);
    }
    if ((D_8011AAF4(D_802476F4, 0x3B4, arg0, 0, 2, D_802481E8__load_obj165CamLine3B4, (D_802481EC__load_obj165CamLine3B4), D_802481F0__load_obj165CamLine3B4, D_802481F4__load_obj165CamLine3B4, 4294967296.0f, 0.5f, D_802481F8__load_obj165CamLine3B4, D_802481FC__load_obj165CamLine3B4, 0.0f, 35.0f, -1, -1) == 0) && (msgIsDone() != 0) && (arg0[0x90] != 0)) {
        gobjCollectDobjs((void *)D_80248804);
        humanoidSetHandModels(D_80248804, arg1, 2);
        gobjCollectDobjs(arg0);
        msgStart(D_80246E60);
        motionModelBlendThenPlay(D_80248804, D_8024690C, 5);
        arg0[0x90] = 0;
        gobjSetMidProc(arg0, (void (*)(void))obj165CamLine3D5);
    }
}
#undef D_8011AAF4
#undef D_80246900
#undef D_8024690C
#undef D_80246E60
#undef D_802476F4
#undef humanoidSetHandModels
#undef obj165CamLine3D5

#define obj165CamLine3E6 obj165CamLine3E6__obj165CamLine3D5
extern u8 D_80246918[];

typedef struct { u8 pad[0x90]; u8 unk90; } obj165CamLine3D5_Struct;
extern void obj165CamLine3E6();
extern u8 D_80247730[];
extern u8 D_80246F3C[];
extern u8 D_80246834[];

extern const f32 D_80248200__load_obj165CamLine3D5;
extern const f32 D_80248204__load_obj165CamLine3D5;
extern const f32 D_80248208__load_obj165CamLine3D5;
extern const f32 D_8024820C__load_obj165CamLine3D5;
void obj165CamLine3D5(obj165CamLine3D5_Struct *arg0, s32 arg1) {
    if (motionModelIsBusy(D_80248804) == 0) {
        arg0->unk90 = 1;
        motionModelPlay(D_80248804, D_80246918);
    }
    if ((msgIsDone() != 0) && (arg0->unk90 != 0)) {
        camera_changeEX(D_80247730, 0x3D5, arg0, 0, 1, 0.0f, D_80248200__load_obj165CamLine3D5, 18.5f, (D_80248204__load_obj165CamLine3D5), 0.0f, D_80248208__load_obj165CamLine3D5, D_8024820C__load_obj165CamLine3D5, -32.0f, 0.0f, 35.0f, -1, -1);
        msgStart(D_80246F3C);
        motionModelPlay(D_80248800, D_80246834);
        gobjSetMidProc(arg0, obj165CamLine3E6);
    }
}
#undef obj165CamLine3E6

#define obj165WaitMessage obj165WaitMessage__obj165CamLine3E6
struct obj165WaitMessage_Struct {
    u8 pad[0x90];
    u8 unk90;
};
void obj165WaitMessage(struct obj165WaitMessage_Struct *arg0, s32 arg1);

struct obj165CamLine3E6_Struct {
    u8 pad[0x90];
    u8 unk90;
};

extern u8 D_8024776C[];
extern u8 D_80247034[];
extern u8 D_80246924[];

extern const f32 D_80248210__load_obj165CamLine3E6;
extern const f32 D_80248214__load_obj165CamLine3E6;
extern const f32 D_80248218__load_obj165CamLine3E6;
extern const f32 D_8024821C__load_obj165CamLine3E6;
extern const f32 D_80248220__load_obj165CamLine3E6;
void obj165CamLine3E6(struct obj165CamLine3E6_Struct *arg0, s32 arg1) {
    if (msgIsDone() != 0) {
        camera_changeEX(D_8024776C, 0x3E6, arg0, 0, 1, 0.0f, (D_80248210__load_obj165CamLine3E6), D_80248214__load_obj165CamLine3E6, 9.5f, 0.0f, 0.5f, D_80248218__load_obj165CamLine3E6, D_8024821C__load_obj165CamLine3E6, 0.0f, D_80248220__load_obj165CamLine3E6, -1, -1);
        msgStart(D_80247034);
        motionModelPlay(D_80248804, D_80246924);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, (void (*)(void)) obj165WaitMessage);
    }
}
#undef obj165WaitMessage

#define obj165CamLine406 obj165CamLine406__obj165WaitMessage

extern u8 D_80246930[];
extern void obj165CamLine406();


void obj165WaitMessage(struct obj165WaitMessage_Struct *arg0, s32 arg1) {
    if (motionModelIsBusy(D_80248804) == 0) {
        arg0->unk90 = 1;
        motionModelPlay(D_80248804, D_80246918);
    }
    if (msgIsDone() != 0 && arg0->unk90 != 0) {
        motionModelSetPos(D_80248800, -2.0f, 0.0f, -33.0f);
        motionModelBlendThenPlay(D_80248804, D_80246930, 5);
        gobjSetMidProc(arg0, obj165CamLine406);
    }
}
#undef obj165CamLine406


extern u8 D_802477A8[];
extern u8 D_802477E4[];
extern u8 D_80246840[];

#define obj165CamLine41E obj165CamLine41E__decl743
extern u8 obj165CamLine41E[];
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

extern const f32 D_80248224__load_obj165CamLine406;
extern const f32 D_80248228__load_obj165CamLine406;
extern const f32 D_8024822C__load_obj165CamLine406;
extern const f32 D_80248230__load_obj165CamLine406;
extern const f32 D_80248234__load_obj165CamLine406;
extern const f32 D_80248238__load_obj165CamLine406;
extern const f32 D_8024823C__load_obj165CamLine406;
extern const f32 D_80248240__load_obj165CamLine406;
extern const f32 D_80248244__load_obj165CamLine406;
extern const f32 D_80248248__load_obj165CamLine406;
extern const f32 D_8024824C__load_obj165CamLine406;
extern const f32 D_80248250__load_obj165CamLine406;
void obj165CamLine406(void *arg0, s32 arg1) {
    if (D_8011AAF4(D_802477A8, 0x406, arg0, 0, 2, D_80248224__load_obj165CamLine406, 0.0f, D_80248228__load_obj165CamLine406, D_8024822C__load_obj165CamLine406, 4294967296.0f, 0.5f, D_80248230__load_obj165CamLine406, D_80248234__load_obj165CamLine406, D_80248238__load_obj165CamLine406, D_8024823C__load_obj165CamLine406, -1, -1) == 0) {
        D_8011AAF4(D_802477E4, 0x40B, arg0, 0, 1, 0.0f, D_80248240__load_obj165CamLine406, D_80248244__load_obj165CamLine406, -22.5f, 0.0f, (D_80248248__load_obj165CamLine406), D_8024824C__load_obj165CamLine406, (D_80248250__load_obj165CamLine406), 0.0f, 35.0f, -1, -1);
        motionModelPlay(D_80248800, D_80246840);
        gobjSetMidProc(arg0, (void (*)(void))obj165CamLine41E);
    }
}
#undef obj165CamLine41E


#define D_8024684C D_8024684C__obj165CamLine41E
#define D_8024693C D_8024693C__obj165CamLine41E
#define D_80247820 D_80247820__obj165CamLine41E
#define D_8024785C D_8024785C__obj165CamLine41E
#define D_80248254 D_80248254__obj165CamLine41E
#define D_80248258 D_80248258__obj165CamLine41E
#define D_8024825C D_8024825C__obj165CamLine41E
#define sndPlay sndPlay__obj165CamLine41E
#define obj165CamLine435 obj165CamLine435__obj165CamLine41E
extern void sndPlay(s32);
void obj165CamLine435(void *arg0, s32 arg1);


/* context.h declares obj165CamLine41E as an array, conflicting with this definition. */
extern u8 D_80247820[];
extern u8 D_8024785C[];
extern u8 D_8024684C[];
extern u8 D_8024693C[];
extern f32 D_80248254;
extern f32 D_80248258;
extern f32 D_8024825C;

#undef D_8024684C
#undef D_8024693C
#undef D_80247820
#undef D_8024785C
#undef sndPlay
#undef obj165CamLine435
#define D_8024684C D_8024684C__obj165CamLine41E_e07ee57b
#define D_8024693C D_8024693C__obj165CamLine41E_e07ee57b
#define D_80247820 D_80247820__obj165CamLine41E_e07ee57b
#define D_8024785C D_8024785C__obj165CamLine41E_e07ee57b
#define sndPlay sndPlay__obj165CamLine41E_e07ee57b
#define obj165CamLine435 obj165CamLine435__obj165CamLine41E_e07ee57b
extern void sndPlay(s32);
void obj165CamLine435(void *arg0, s32 arg1);


/* context.h declares obj165CamLine41E as an array, conflicting with this definition. */
extern u8 D_80247820[];
extern u8 D_8024785C[];
extern u8 D_8024684C[];
extern u8 D_8024693C[];
void obj165CamLine41E(void *arg0, s32 arg1) {
    if (motionModelIsBusy(D_80248800) == 0) {
        motionModelBlendThenPlay(D_80248800, D_8024684C, 0xF);
    }
    if (D_8011AAF4(D_80247820, 0x41E, arg0, 0, 2, (0.07043333f), (-4.9f), (9.7f), -25.8f, 4294967296.0f, -0.7f, 15.8f, -31.8f, 0.0f, 35.0f, -1, -1) == 0) {
        camera_changeEX(D_8024785C, 0x423, arg0, 0, 1, 0.0f, -9.1f, 12.2f, 7.2f, 0.0f, 0.4f, 16.0f, 12.2f, 0.0f, 35.0f, -1, -1);
        motionModelSetPos(D_80248804, 1.0f, 0.0f, 12.0f);
        motionModelPlay(D_80248804, D_8024693C);
        sndPlay(0x215);
        gobjSetMidProc(arg0, (void (*)(void))obj165CamLine435);
    }
}
#undef D_8024684C
#undef D_8024693C
#undef D_80247820
#undef D_8024785C
#undef sndPlay
#undef obj165CamLine435
#define D_8024684C D_8024684C__obj165CamLine41E
#define D_8024693C D_8024693C__obj165CamLine41E
#define D_80247820 D_80247820__obj165CamLine41E
#define D_8024785C D_8024785C__obj165CamLine41E
#define sndPlay sndPlay__obj165CamLine41E
#define obj165CamLine435 obj165CamLine435__obj165CamLine41E
#undef D_8024684C
#undef D_8024693C
#undef D_80247820
#undef D_8024785C
#undef D_80248254
#undef D_80248258
#undef D_8024825C
#undef sndPlay
#undef obj165CamLine435


extern u8 D_80247898[];
extern u8 D_802478D4[];

extern void obj165CamLine447();

extern const f32 D_80248280__load_obj165CamLine435;
extern const f32 D_80248284__load_obj165CamLine435;
extern const f32 D_80248288__load_obj165CamLine435;
extern const f32 D_8024828C__load_obj165CamLine435;
extern const f32 D_80248290__load_obj165CamLine435;
extern const f32 D_80248294__load_obj165CamLine435;
extern const f32 D_80248298__load_obj165CamLine435;
extern const f32 D_8024829C__load_obj165CamLine435;
void obj165CamLine435(void *arg0, s32 arg1) {
    if (D_8011AAF4(D_80247898, 0x435, arg0, 0, 2, (0.08958332985639572f), ((-5.699999809265137f)), 13.0f, -3.0f, 4294967296.0f, (0.4000000059604645f), 16.0f, (12.199999809265137f), 0.0f, 35.0f, -1, -1) == 0) {
        camera_changeEX(D_802478D4, 0x43A, arg0, 0, 1, 0.0f, ((-3.200000047683716f)), (14.300000190734863f), 27.5f, 0.0f, ((-1.2000000476837158f)), 15.0f, (14.100000381469727f), 0.0f, 35.0f, -1, -1);
        gobjSetMidProc(arg0, obj165CamLine447);
    }
}


#define D_80247910 D_80247910__obj165CamLine447
#define D_8024794C D_8024794C__obj165CamLine447
#define D_802482A0 D_802482A0__obj165CamLine447
#define D_802482A4 D_802482A4__obj165CamLine447
#define D_802482A8 D_802482A8__obj165CamLine447
#define D_802482AC D_802482AC__obj165CamLine447
#define D_802482B0 D_802482B0__obj165CamLine447
#define D_802482B4 D_802482B4__obj165CamLine447
#define D_802482B8 D_802482B8__obj165CamLine447
#define D_802482BC D_802482BC__obj165CamLine447
#define D_802482C0 D_802482C0__obj165CamLine447
#define D_802482C4 D_802482C4__obj165CamLine447
#define D_802482C8 D_802482C8__obj165CamLine447
#define D_802482CC D_802482CC__obj165CamLine447
#define camera_changeEX camera_changeEX__obj165CamLine447
#define obj165CamLine459 obj165CamLine459__obj165CamLine447
#define ZZC2(a, b) a##b
#define ZZC(a, b) ZZC2(a, b)
void obj165CamLine459(void *arg0, s32 arg1);
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern f32 D_802482A0;
extern f32 D_802482A4;
extern f32 D_802482A8;
extern f32 D_802482AC;
extern f32 D_802482B0;
extern f32 D_802482B4;
extern f32 D_802482B8;
extern f32 D_802482BC;
extern f32 D_802482C0;
extern f32 D_802482C4;
extern f32 D_802482C8;
extern f32 D_802482CC;
extern u8 D_80247910[];
extern u8 D_8024794C[];

void obj165CamLine447(void *arg0, s32 arg1) {
    if (camera_changeEX(D_80247910, 0x447, arg0, 0, 2, (0.05691666528582573f), (-3.200000047683716f), (17.700000762939453f), (27.200000762939453f), 4294967296.0f, (-1.2999999523162842f), (15.699999809265137f), (13.899999618530273f), 0.0f, 35.0f, -1, -1) == 0) {
        camera_changeEX(D_8024794C, 0x44C, arg0, 0, 1, 0.0f, (-6.199999809265137f), 16.399999618530273f, (-11.600000381469727f), 0.0f, (-1.2000000476837158f), (17.700000762939453f), -33.0f, 0.0f, 16.399999618530273f, -1, -1);
        gobjSetMidProc(arg0, (void (*)(void))obj165CamLine459);
    }
}
#undef ZZC2
#undef ZZC
#undef D_80247910
#undef D_8024794C
#undef D_802482A0
#undef D_802482A4
#undef D_802482A8
#undef D_802482AC
#undef D_802482B0
#undef D_802482B4
#undef D_802482B8
#undef D_802482BC
#undef D_802482C0
#undef D_802482C4
#undef D_802482C8
#undef D_802482CC
#undef camera_changeEX
#undef obj165CamLine459


extern u8 D_80247988[];
extern u8 D_802479C4[];

extern void obj165CamLine46B();

extern const f32 D_802482D0__load_obj165CamLine459;
extern const f32 D_802482D4__load_obj165CamLine459;
extern const f32 D_802482D8__load_obj165CamLine459;
extern const f32 D_802482DC__load_obj165CamLine459;
extern const f32 D_802482E0__load_obj165CamLine459;
extern const f32 D_802482E4__load_obj165CamLine459;
extern const f32 D_802482E8__load_obj165CamLine459;
extern const f32 D_802482EC__load_obj165CamLine459;
extern const f32 D_802482F0__load_obj165CamLine459;
extern const f32 D_802482F4__load_obj165CamLine459;
extern const f32 D_802482F8__load_obj165CamLine459;
extern const f32 D_802482FC__load_obj165CamLine459;
void obj165CamLine459(void *arg0, s32 arg1) {
    if (D_8011AAF4(D_80247988, 0x459, arg0, 0, 2, (0.0617000013589859f), ((-6.199999809265137f)), 15.5f, ((-11.699999809265137f)), 4294967296.0f, ((-1.100000023841858f)), (16.799999237060547f), ((-33.099998474121094f)), 0.0f, (16.399999618530273f), -1, -1) == 0) {
        camera_changeEX(D_802479C4, 0x45E, arg0, 0, 1, 0.0f, -10.5f, (11.300000190734863f), (11.699999809265137f), 0.0f, (1.7999999523162842f), (15.699999809265137f), (12.699999809265137f), 0.0f, 35.0f, -1, -1);
        gobjSetMidProc(arg0, obj165CamLine46B);
    }
}



#define D_80247A00 D_80247A00__obj165CamLine46B
#define D_80247A3C D_80247A3C__obj165CamLine46B
#define D_80248300 D_80248300__obj165CamLine46B
#define D_80248304 D_80248304__obj165CamLine46B
#define D_80248308 D_80248308__obj165CamLine46B
#define D_8024830C D_8024830C__obj165CamLine46B
#define D_80248310 D_80248310__obj165CamLine46B
#define D_80248314 D_80248314__obj165CamLine46B
#define D_80248318 D_80248318__obj165CamLine46B
#define D_8024831C D_8024831C__obj165CamLine46B
#define D_80248320 D_80248320__obj165CamLine46B
#define D_80248324 D_80248324__obj165CamLine46B
#define obj165CamLine47D obj165CamLine47D__obj165CamLine46B
extern void obj165CamLine47D(void *arg0, s32 arg1);

extern u8 D_80247A00[];
extern u8 D_80247A3C[];
extern f32 D_80248300;
extern f32 D_80248304;
extern f32 D_80248308;
extern f32 D_8024830C;
extern f32 D_80248310;
extern f32 D_80248314;
extern f32 D_80248318;
extern f32 D_8024831C;
extern f32 D_80248320;
extern f32 D_80248324;

void obj165CamLine46B(void *arg0, s32 arg1) {
    if (D_8011AAF4(D_80247A00, 0x46B, arg0, 0, 2, (0.06366666406393051f), (-9.100000381469727f), (11.800000190734863f), (9.899999618530273f), 4294967296.0f, (1.899999976158142f), (15.800000190734863f), (10.800000190734863f), 0.0f, 35.0f, -1, -1) == 0) {
        camera_changeEX(D_80247A3C, 0x470, arg0, 0, 1, 0.0f, (-4.300000190734863f), (3.5999999046325684f), -48.5f, 0.0f, 0.0f, 19.5f, (12.199999809265137f), 0.0f, 35.0f, -1, -1);
        gobjSetMidProc(arg0, (void (*)(void))obj165CamLine47D);
    }
}
#undef D_80247A00
#undef D_80247A3C
#undef D_80248300
#undef D_80248304
#undef D_80248308
#undef D_8024830C
#undef D_80248310
#undef D_80248314
#undef D_80248318
#undef D_8024831C
#undef D_80248320
#undef D_80248324
#undef obj165CamLine47D









#define D_80247A78 D_80247A78__obj165CamLine47D
#define D_80247AB4 D_80247AB4__obj165CamLine47D
#define obj165CamLine38D obj165CamLine38D__obj165CamLine47D
#define obj165CamLine48F obj165CamLine48F__obj165CamLine47D
#define obj165SpriteOnceMain obj165SpriteOnceMain__obj165CamLine47D


extern u8 D_80247A78[];
extern u8 D_80247AB4[];
extern f32 D_80248328__load_obj165CamLine47D;
extern f32 D_8024832C__load_obj165CamLine47D;
extern f32 D_80248330__load_obj165CamLine47D;
extern f32 D_80248334__load_obj165CamLine47D;
extern f32 D_80248338__load_obj165CamLine47D;
extern f32 D_8024833C__load_obj165CamLine47D;
extern f32 D_80248340__load_obj165CamLine47D;
extern f32 D_80248344__load_obj165CamLine47D;
extern f32 D_80248348__load_obj165CamLine47D;
extern void obj165CamLine48F(void *, s32);

void obj165CamLine47D(void *arg0, s32 arg1) {
    if (D_8011AAF4(D_80247A78, 0x47D, arg0, 0, 2, (0.11194444447755814f), -4.0f, 5.5f, (-49.099998474121094f), 4294967296.0f, (0.30000001192092896f), (21.600000381469727f), (11.699999809265137f), 0.0f, 35.0f, -1, -1) == 0) {
        camera_changeEX(D_80247AB4, 0x482, arg0, 0, 1, 0.0f, (-7.800000190734863f), 14.0f, (3.4000000953674316f), 0.0f, (3.9000000953674316f), 16.5f, (7.900000095367432f), 0.0f, 35.0f, -1, -1);
        gobjSetMidProc(arg0, obj165CamLine48F);
    }
}
#undef D_80247A78
#undef D_80247AB4
#undef obj165CamLine38D
#undef obj165CamLine48F
#undef obj165SpriteOnceMain











#define D_80247AF0 D_80247AF0__obj165CamLine48F
#define D_80247B2C D_80247B2C__obj165CamLine48F
#define camera_changeEX camera_changeEX__obj165CamLine48F
#define obj165CamLine4A3 obj165CamLine4A3__obj165CamLine48F
#define obj165CamLine4C9Shake_Struct obj165CamLine4C9Shake_Struct__obj165CamLine48F
struct obj165CamLine4C9Shake_Struct { u8 pad[0x3C]; u16 unk3C; };
void obj165CamLine4A3(struct obj165CamLine4C9Shake_Struct *arg0, s32 arg1);
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern u8 D_80247AF0[];
extern u8 D_80247B2C[];

void obj165CamLine48F(void *arg0, s32 arg1) {
    if (camera_changeEX(D_80247AF0, 0x48F, arg0, 0, 2, 0.294f, -6.4f, 14.2f, -1.7f, 4294967296.0f, 3.9f, 16.5f, 4.9f,
                      0.0f, 35.0f, -1, -1) == 0) {
        camera_changeEX(D_80247B2C, 0x494, arg0, 0, 1, 0.0f, -5.3f, 16.4f, -15.7f, 0.0f, -1.2f, 17.5f, -33.1f, 0.0f,
                      16.4f, -1, -1);
        gobjSetMidProc(arg0, (void (*)(void))obj165CamLine4A3);
    }
}
#undef D_80247AF0
#undef D_80247B2C
#undef camera_changeEX
#undef obj165CamLine4A3
#undef obj165CamLine4C9Shake_Struct



#define D_80247B68 D_80247B68__obj165CamLine4A3
#define D_80247BA4 D_80247BA4__obj165CamLine4A3
#define D_80248378 D_80248378__obj165CamLine4A3
#define D_8024837C D_8024837C__obj165CamLine4A3
#define D_80248380 D_80248380__obj165CamLine4A3
#define D_80248384 D_80248384__obj165CamLine4A3
#define D_80248388 D_80248388__obj165CamLine4A3
#define D_8024838C D_8024838C__obj165CamLine4A3
#define D_80248390 D_80248390__obj165CamLine4A3
#define D_80248394 D_80248394__obj165CamLine4A3
#define D_80248398 D_80248398__obj165CamLine4A3
#define D_8024839C D_8024839C__obj165CamLine4A3
#define obj165CamLine4C9Shake obj165CamLine4C9Shake__obj165CamLine4A3
#define obj165CamLine4C9Shake_Struct obj165CamLine4C9Shake_Struct__obj165CamLine4A3
struct obj165CamLine4C9Shake_Struct { u8 pad[0x3C]; u16 unk3C; };
extern void obj165CamLine4C9Shake(struct obj165CamLine4C9Shake_Struct *arg0, s32 arg1);

extern u8 D_80247B68[];
extern u8 D_80247BA4[];
extern f32 D_80248378;
extern f32 D_8024837C;
extern f32 D_80248380;
extern f32 D_80248384;
extern f32 D_80248388;
extern f32 D_8024838C;
extern f32 D_80248390;
extern f32 D_80248394;
extern f32 D_80248398;
extern f32 D_8024839C;

#define F80242B8C(o) (*(f32 *) ((u8 *) &gGameWork + (o)))

void obj165CamLine4A3(struct obj165CamLine4C9Shake_Struct *arg0, s32 arg1) {
    if (D_8011AAF4(D_80247B68, 0x4A3, arg0, 0, 2, (0.03943999856710434f), (-5.199999809265137f), (15.899999618530273f), -16.0f, 4294967296.0f, (-1.2000000476837158f), (16.899999618530273f), (-33.099998474121094f), 0.0f, 35.0f, -1, -1) == 0) {
        F80242B8C(0x1E8) = (-7.900000095367432f);
        F80242B8C(0x1EC) = (3.0999999046325684f);
        F80242B8C(0x1F0) = (7.300000190734863f);
        F80242B8C(0x1F4) = (1.100000023841858f);
        F80242B8C(0x1F8) = 16.5f;
        F80242B8C(0x1FC) = 13.0f;
        camera_changeEX(D_80247BA4, 0x4AF, arg0, 0, 1, 0.0f, F80242B8C(0x1E8), F80242B8C(0x1EC), F80242B8C(0x1F0), 0.0f, F80242B8C(0x1F4), F80242B8C(0x1F8), F80242B8C(0x1FC), 0.0f, 35.0f, -1, -1);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, (void (*)(void))obj165CamLine4C9Shake);
    }
}
#undef F80242B8C
#undef D_80247B68
#undef D_80247BA4
#undef D_80248378
#undef D_8024837C
#undef D_80248380
#undef D_80248384
#undef D_80248388
#undef D_8024838C
#undef D_80248390
#undef D_80248394
#undef D_80248398
#undef D_8024839C
#undef obj165CamLine4C9Shake
#undef obj165CamLine4C9Shake_Struct


extern u8 D_80246984[];
extern u8 D_80247BE0[];
extern u8 D_80247C1C[];
extern void sndPlay(s32);
#define obj165CamLine4F0 obj165CamLine4F0__decl820
extern u8 obj165CamLine4F0[];

#define G(o) (*(f32 *) ((u8 *) &gGameWork + (o)))
struct obj165CamLine4C9Shake_Struct { u8 pad[0x3C]; u16 unk3C; };

void obj165CamLine4C9Shake(struct obj165CamLine4C9Shake_Struct *arg0, s32 arg1) {
    s32 v;
    f64 d;

    v = arg0->unk3C++;
    if (v >= 6) {
        if (v == 6) {
            motionModelPlay(D_80248804, D_80246984);
            sndPlay(0x19A);
        }
        if (!(v % 2)) {
            d = 0.5;
        } else {
            d = -0.5;
        }
        G(0x1EC) = G(0x1EC) + d;
    }
    camera_changeEX(D_80247BE0, 0x4C9, arg0, 0, 1, 0.0f, G(0x1E8), G(0x1EC), G(0x1F0), 0.0f, G(0x1F4), G(0x1F8), G(0x1FC), 0.0f, 35.0f, -1, -1);
    G(0x1E8) = G(0x1E8) + (-0.02500000000000001);
    G(0x1EC) = G(0x1EC) + 0.044444444444444446;
    G(0x1F0) = G(0x1F0) + (-0.052777777777777764);
    G(0x1F4) = G(0x1F4) + (-0.011111111111111115);
    G(0x1F8) = G(0x1F8) + 0.0027777777777778173;
    G(0x1FC) = G(0x1FC) + 0.008333333333333352;
    if (v >= 0x24) {
        G(0x1E8) = -14.0f;
        G(0x1EC) = 8.0f;
        G(0x1F0) = -15.0f;
        G(0x1F4) = (-0.600000024f);
        G(0x1F8) = 16.7999992f;
        G(0x1FC) = -32.5f;
        camera_changeEX(D_80247C1C, 0x4DD, arg0, 0, 1, 0.0f, G(0x1E8), G(0x1EC), G(0x1F0), 0.0f, G(0x1F4), G(0x1F8), G(0x1FC), 0.0f, 35.0f, -1, -1);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, (void (*)(void)) obj165CamLine4F0);
    }
}
#undef obj165CamLine4F0

#undef G
#define D_80246978 D_80246978__obj165CamLine4F0
#define D_802470B0 D_802470B0__obj165CamLine4F0
#define D_80247C58 D_80247C58__obj165CamLine4F0
#define D_80247C94 D_80247C94__obj165CamLine4F0
#define obj165FadeStartMessage_Struct obj165FadeStartMessage_Struct__obj165CamLine4F0
#define obj165CamLine51A obj165CamLine51A__obj165CamLine4F0
#define obj165CamLine51A_Struct obj165CamLine51A_Struct__obj165CamLine4F0
#define obj165CamLine4F0 hz_self_80243018
#define G(o) (*(f32 *) ((u8 *) &gGameWork + (o)))
typedef struct obj165FadeStartMessage_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj165FadeStartMessage_Struct;
typedef struct obj165CamLine51A_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x56];
    f32 unk94;
} obj165CamLine51A_Struct;
void obj165CamLine51A(obj165CamLine51A_Struct *arg0, s32 arg1);
#undef obj165CamLine4F0

extern u8 D_80247C58[];
extern u8 D_80247C94[];
extern u8 D_80246978[];
extern u8 D_802470B0[];

void obj165CamLine4F0(obj165FadeStartMessage_Struct *arg0, s32 arg1) {
    s32 t;
    f32 a;

    t = arg0->unk3C++;
    camera_changeEX(D_80247C58, 0x4F0, arg0, 0, 1, 0.0f, G(0x1E8), G(0x1EC), G(0x1F0), 0.0f, G(0x1F4), G(0x1F8), G(0x1FC), 0.0f, 35.0f, -1, -1);
    G(0x1E8) = G(0x1E8) + 0.0911111111111111;
    G(0x1EC) = G(0x1EC) + (-0.039999999999999994);
    G(0x1F0) = G(0x1F0) + 0.037777777777777764;
    G(0x1F4) = G(0x1F4) + (-0.022222222222222223);
    G(0x1F8) = G(0x1F8) + 0.013333333333333286;
    G(0x1FC) = G(0x1FC) + (-0.002222222222222254);
    G(0x1EC) = (!(t % 2) ? 0.5 : -0.5) + G(0x1EC);
    if (t >= 0x2D) {
        a = 1.70000005f;
        G(0x1E8) = (-3.79999995f);
        G(0x1EC) = a;
        G(0x1F0) = 7.0999999f;
        G(0x1F4) = a;
        G(0x1F8) = 18.1000004f;
        G(0x1FC) = 9.19999981f;
        camera_changeEX(D_80247C94, 0x506, arg0, 0, 1, 0.0f, G(0x1E8), G(0x1EC), G(0x1F0), 0.0f, G(0x1F4), G(0x1F8), G(0x1FC), 0.0f, 35.0f, -1, -1);
        motionModelPlay(D_80248804, D_80246978);
        msgStart(D_802470B0);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, (void (*)(void))obj165CamLine51A);
    }
}
#undef G
#undef D_80246978
#undef D_802470B0
#undef D_80247C58
#undef D_80247C94
#undef obj165FadeStartMessage_Struct
#undef obj165CamLine51A
#undef obj165CamLine51A_Struct
#define G(o) (*(f32 *) ((u8 *) &gGameWork + (o)))

#define obj165CamLine543 obj165CamLine543__obj165CamLine51A

typedef struct obj165CamLine51A_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x56];
    f32 unk94;
} obj165CamLine51A_Struct;
extern u8 D_80247CD0[];

void obj165CamLine543();
void obj165CamLine51A(obj165CamLine51A_Struct *arg0, s32 arg1);

#define F802432D4(o) (*(f32 *) ((u8 *) &gGameWork + (o)))

void obj165CamLine51A(obj165CamLine51A_Struct *arg0, s32 arg1) {
    s32 t;
    f64 v;

    t = arg0->unk3C;
    arg0->unk3C++;
    D_8011AAF4(D_80247CD0, 0x51A, arg0, 0, 1, 0.0f, F802432D4(0x1E8), F802432D4(0x1EC), F802432D4(0x1F0), 0.0f, F802432D4(0x1F4), F802432D4(0x1F8), F802432D4(0x1FC), 0.0f, 58.5f, -1, -1);
    if (t < 0x3C) {
        F802432D4(0x1E8) = F802432D4(0x1E8) + (-0.020000000000000004);
        F802432D4(0x1EC) = F802432D4(0x1EC) + 0.034999999999999996;
        F802432D4(0x1F0) = F802432D4(0x1F0) + 0.0016666666666666754;
        F802432D4(0x1F4) = F802432D4(0x1F4) + (-0.05333333333333334);
        F802432D4(0x1F8) = F802432D4(0x1F8) + 0.014999999999999977;
        F802432D4(0x1FC) = F802432D4(0x1FC) + (-0.02166666666666665);
    }
    if (!(t % 2)) {
        v = 0.05;
    } else {
        v = (-0.05);
    }
    F802432D4(0x1E8) = F802432D4(0x1E8) + v;
    if (t >= 0x1000) {
        arg0->unk3C = arg0->unk3C - 0x10;
    }
    if ((t >= 0x3C) && (msgIsDone() != 0)) {
        arg0->unk3C = 0;
        arg0->unk94 = 0.0f;
        sndPlay(0x19B);
        gobjSetMidProc(arg0, (void (*)(void))obj165CamLine543);
    }
}
#undef obj165CamLine543


typedef struct obj165CamLine543_Struct_In { u8 pad[8]; f32 unk8; } obj165CamLine543_Struct_In;
typedef struct obj165CamLine543_Struct_N { u8 pad[0x30]; obj165CamLine543_Struct_In *unk30; } obj165CamLine543_Struct_N;
typedef struct obj165CamLine543_Struct_A1 { u8 pad[0x14]; obj165CamLine543_Struct_N *unk14; } obj165CamLine543_Struct_A1;
typedef struct obj165CamLine543_Struct_A0 {
    u8 pad[0x3C];
    u16 unk3C;
    u8 pad3E[0x94 - 0x3E];
    f32 unk94;
    u8 pad98[8];
    f32 unkA0;
} obj165CamLine543_Struct_A0;

extern u8 D_80247D0C[];

#define obj165CamLine596 obj165CamLine596__decl1005
extern u8 obj165CamLine596[];
#define FF(o) (*(f32 *) ((u8 *) &gGameWork + (o)))

void obj165CamLine543(obj165CamLine543_Struct_A0 *arg0, obj165CamLine543_Struct_A1 *arg1) {
    s32 t;
    f64 v;

    t = arg0->unk3C++;
    arg1->unk14->unk30->unk8 = arg1->unk14->unk30->unk8 + arg0->unk94;
    arg0->unk94 = (f32) ((f64) arg0->unk94 - 0.0388);
    camera_changeEX(D_80247D0C, 0x543, arg0, 0, 1, 0.0f, FF(0x1E8), FF(0x1EC), FF(0x1F0), 0.0f, FF(0x1F4), FF(0x1F8), FF(0x1FC), 0.0f, 58.5f, -1, -1);
    if (!(t % 2)) {
        v = 0.05;
    } else {
        v = (-0.05);
    }
    FF(0x1EC) = (f32) ((f64) FF(0x1EC) + v);
    if (t >= 0x2D) {
        C(0xF20) = 0x39;
        C(0xF21) = 2;
        C(0xF22) = 3;
        C(0xF23) = 0xFD;
        C(0xF24) = 0x61;
        C(0xF25) = 0xE;
        C(0xF26) = 1;
        C(0xF27) = 1;
        C(0xF28) = 0x7F;
        C(0xF29) = 0xFE;
        C(0xF2A) = 0x8A;
        C(0xF2B) = 0xF;
        C(0xF2C) = 0x21;
        *(s8 *) &C(0xF2D) = -0x5A;
        *(s8 *) &C(0xF2E) = -0xC;
        C(0xF32) = 0;
        C(0xF33) = 0;
        C(0xF34) = 0;
        C(0xF35) = 0xA0;
        FF(0x29C) = 5.0f;
        FF(0x2A0) = 700.0f;
        FF(0x1E8) = 8.5f;
        FF(0x1EC) = 2.0f;
        FF(0x1F0) = (-44.7999992f);
        FF(0x1F4) = (-0.200000003f);
        FF(0x1F8) = 24.8999996f;
        FF(0x1FC) = 5.4000001f;
        arg0->unk3C = 0;
        arg0->unkA0 = (-6.5999999f);
        gobjSetMidProc(arg0, (void (*)(void)) obj165CamLine596);
    }
}
#undef obj165CamLine596

#define gGameWork gGameWork__obj165CamLine596
#define D_80246864 D_80246864__obj165CamLine596
#define D_80247D48 D_80247D48__obj165CamLine596
#define obj165CamLine5C4 obj165CamLine5C4__obj165CamLine596
#define obj165CamLine5C4_Arg1 obj165CamLine5C4_Arg1__obj165CamLine596
#define obj165CamLine5C4_Struct obj165CamLine5C4_Struct__obj165CamLine596
#define obj165SpriteOnceSpawn obj165SpriteOnceSpawn__obj165CamLine596
#define obj165RequestNextRoom_Struct obj165RequestNextRoom_Struct__obj165CamLine596
#define F(o) (*(f32 *) ((u8 *) &gGameWork + (o)))
struct obj165RequestNextRoom_Struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0x34D - 6];
    u8 unk34D;
    u8 pad34E[0x3A6 - 0x34E];
    u8 unk3A6;
    u8 unk3A7;
};
extern struct obj165RequestNextRoom_Struct gGameWork;
#define F(o) (*(f32 *) ((u8 *) &gGameWork + (o)))
struct obj165CamLine5C4_Arg1 {
    u8 pad[0x14];
    u8 *unk14;
};
struct obj165CamLine5C4_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x52];
    u8 unk90;
    u8 pad91[0xF];
    f32 unkA0;
};
void obj165CamLine5C4(struct obj165CamLine5C4_Struct *arg0, struct obj165CamLine5C4_Arg1 *arg1);
void obj165SpriteOnceSpawn(f32 arg0, f32 arg1, f32 arg2, f32 arg3);


struct obj165CamLine596_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x52];
    u8 unk90;
    u8 pad91[3];
    f32 unk94;
    u8 pad98[8];
    f32 unkA0;
};
struct obj165CamLine596_Inner {
    u8 pad0[8];
    f32 unk8;
};
struct obj165CamLine596_Node {
    u8 pad0[0x30];
    struct obj165CamLine596_Inner *unk30;
};
struct obj165CamLine596_Args {
    u8 pad0[0x14];
    struct obj165CamLine596_Node *unk14;
};

extern u8 D_80247D48[];
extern u8 D_80246864[];

void obj165CamLine596(struct obj165CamLine596_Struct *arg0, struct obj165CamLine596_Args *arg1) {
    s32 v;

    v = arg0->unk3C++;
    if (v < 0xF) {
        arg1->unk14->unk30->unk8 = arg1->unk14->unk30->unk8 + arg0->unk94;
        arg0->unk94 = arg0->unk94 - 0.0388;
    }
    if (v != 0xF) {
        if (v != 0x10) {
            if (v != 0x11) goto done;
            goto c17;
        }
        goto c16;
    }
    obj165SpriteOnceSpawn(0.0f, 7.0f, -12.0f, 0.2f);
    sndPlay(0x19C);
    goto done;
c16:
    obj165SpriteOnceSpawn(5.0f, 13.0f, -13.0f, 0.2f);
    goto done;
c17:
    obj165SpriteOnceSpawn(0.0f, 11.0f, -13.0f, 0.2f);
done:
    camera_changeEX(D_80247D48, 0x596, arg0, 0, 1, 0.0f, F(0x1E8), F(0x1EC), F(0x1F0), 0.0f, F(0x1F4), F(0x1F8), F(0x1FC), 0.0f, 58.5f, 0, (s32) arg0->unkA0);
    F(0x1E8) = F(0x1E8) + (-0.15833333333333333);
    F(0x1EC) = F(0x1EC) + 0.525;
    F(0x1F0) = F(0x1F0) + 0.8333333333333331;
    F(0x1F4) = F(0x1F4) + (-0.09999999999999999);
    F(0x1F8) = F(0x1F8) + (-0.09999999999999994);
    F(0x1FC) = F(0x1FC) + (-0.01250000000000003);
    arg0->unkA0 = arg0->unkA0 + (-20.349999999999998);
    F(0x1EC) = (!(v % 2) ? 0.5 : -0.5) + F(0x1EC);
    if (v >= 0x18) {
        F(0x1E8) = 7.5999999f;
        F(0x1EC) = 3.79999995f;
        F(0x1F0) = (-95.9000015f);
        F(0x1F4) = (-1.39999998f);
        F(0x1F8) = 9.30000019f;
        F(0x1FC) = (-117.199997f);
        motionModelSetPos(D_80248800, 0, 0, -110.0f);
        motionModelPlay(D_80248800, D_80246864);
        arg0->unk3C = 0;
        arg0->unk90 = 0;
        arg0->unkA0 = 759.0f;
        gobjSetMidProc(arg0, (void (*)(void)) obj165CamLine5C4);
    }
}
#undef F
#undef gGameWork
#undef D_80246864
#undef D_80247D48
#undef obj165CamLine5C4
#undef obj165CamLine5C4_Arg1
#undef obj165CamLine5C4_Struct
#undef obj165SpriteOnceSpawn
#undef obj165RequestNextRoom_Struct

#define obj165CamLine60E obj165CamLine60E__obj165CamLine5C4

struct obj165CamLine5C4_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x52];
    u8 unk90;
    u8 pad91[0xF];
    f32 unkA0;
};
struct obj165CamLine5C4_Arg1 {
    u8 pad[0x14];
    u8 *unk14;
};
extern s32 motionModelBlend(s32, void *, s32);
extern u8 D_80246870[];
extern u8 D_80247D84[];

extern void obj165CamLine60E();
#define F80243A8C(o) (*(f32 *) ((u8 *) &gGameWork + (o)))

void obj165CamLine5C4(struct obj165CamLine5C4_Struct *arg0, struct obj165CamLine5C4_Arg1 *arg1) {
    s32 sp5C;

    sp5C = arg0->unk3C++;
    if (motionModelIsBusy(D_80248800) == 0) {
        arg0->unk90 = 1;
        motionModelBlend(D_80248800, D_80246870, 10);
    }
    D_8011AAF4(D_80247D84, 0x5C4, arg0, 0, 1, 0.0f, F80243A8C(0x1E8), F80243A8C(0x1EC), F80243A8C(0x1F0), 0.0f, F80243A8C(0x1F4), F80243A8C(0x1F8), F80243A8C(0x1FC), 0.0f, 40.0f, 0, (s32) arg0->unkA0);
    F80243A8C(0x1E8) = F80243A8C(0x1E8) + (-0.225);
    F80243A8C(0x1EC) = F80243A8C(0x1EC) + 0.06500000000000002;
    F80243A8C(0x1F0) = F80243A8C(0x1F0) + (-0.7174999999999997);
    F80243A8C(0x1F4) = F80243A8C(0x1F4) + (-0.0125);
    F80243A8C(0x1F8) = F80243A8C(0x1F8) + (-0.09250000000000003);
    F80243A8C(0x1FC) = F80243A8C(0x1FC) + (-0.45500000000000007);
    arg0->unkA0 = arg0->unkA0 + (-14.794999999999998);
    if (sp5C >= 0x28) {
        F80243A8C(0x1E8) = (-3.79999995f);
        F80243A8C(0x1EC) = 2.0f;
        F80243A8C(0x1F0) = (-147.800003f);
        F80243A8C(0x1F4) = (-2.29999995f);
        F80243A8C(0x1F8) = 6.30000019f;
        F80243A8C(0x1FC) = (-135.600006f);
        motionModelPlay(D_80248800, D_80246870);
        arg1->unk14[0x22] = 0;
        arg0->unk3C = 0;
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj165CamLine60E);
    }
}
#undef obj165CamLine60E

#define obj165CamLine632 obj165CamLine632__obj165CamLine60E
#define obj165SpriteOnceSpawn obj165SpriteOnceSpawn__obj165CamLine60E

extern u8 D_8024687C[];
extern u8 D_80247DC0[];

void obj165SpriteOnceSpawn(f32 arg0, f32 arg1, f32 arg2, f32 arg3);
extern void obj165CamLine632();
extern void obj165RequestNextRoom(void);
typedef struct obj165CamLine60E_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x90 - 0x3E];
    u8 unk90;
} obj165CamLine60E_Struct;
#define F80243CD4(o) (*(f32 *) ((u8 *) &gGameWork + (o)))

void obj165CamLine60E(obj165CamLine60E_Struct *arg0, s32 arg1) {
    s32 sp54;
    s32 m;
    extern s32 motionModelIsBusy();

    sp54 = arg0->unk3C++;
    if (motionModelIsBusy(D_80248804, arg0) == 0) {
        arg0->unk90 = 1;
        motionModelBlend(D_80248800, D_8024687C, 10);
    }
    m = sp54 % 16;
    if (m == 0) goto c0;
    if (m == 4) goto c4;
    if (m == 8) goto c8;
    if (m != 12) goto end;
    if (1) goto c12;
c0:
    obj165SpriteOnceSpawn(23.0f, 13.0f, -13.0f, 0.5f);
    if (1) goto end;
c4:
    obj165SpriteOnceSpawn(-13.0f, 13.0f, -13.0f, 0.5f);
    if (1) goto end;
c8:
    obj165SpriteOnceSpawn(21.0f, 52.0f, -16.0f, 0.4f);
    if (1) goto end;
c12:
    obj165SpriteOnceSpawn(0.0f, 56.0f, 10.0f, 0.5f);
end:
    D_8011AAF4(D_80247DC0, 0x60E, arg0, 0, 1, 0.0f, F80243CD4(0x1E8), F80243CD4(0x1EC), F80243CD4(0x1F0), 0.0f, F80243CD4(0x1F4), F80243CD4(0x1F8), F80243CD4(0x1FC), 0.0f, 35.0f, -1, -1);
    F80243CD4(0x1E8) = F80243CD4(0x1E8) + 0.13111111111111112;
    F80243CD4(0x1EC) = F80243CD4(0x1EC) + 0.03111111111111111;
    F80243CD4(0x1F0) = F80243CD4(0x1F0) + 0.05333333333333346;
    F80243CD4(0x1F4) = F80243CD4(0x1F4) + 0.08222222222222221;
    F80243CD4(0x1F8) = F80243CD4(0x1F8) + 0.011111111111111112;
    F80243CD4(0x1FC) = F80243CD4(0x1FC) + 0.002222222222222096;
    F80243CD4(0x1EC) = (!(sp54 % 2) ? 0.5 : -0.5) + F80243CD4(0x1EC);
    if (sp54 >= 0x2D) {
        F80243CD4(0x1E8) = (-12.3000002f);
        F80243CD4(0x1EC) = (-1.70000005f);
        F80243CD4(0x1F0) = -126.0f;
        F80243CD4(0x1F4) = (-2.4000001f);
        F80243CD4(0x1F8) = 6.80000019f;
        F80243CD4(0x1FC) = (-134.199997f);
        motionModelPlay(D_80248800, D_8024687C);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, (void (*)(void))obj165CamLine632);
    }
}
#undef obj165CamLine632
#undef obj165SpriteOnceSpawn

#define obj165CamLine678 obj165CamLine678__obj165CamLine632
typedef struct { u8 pad[0x3C]; u16 unk3C; u8 pad3E[0x56]; f32 unk94; } obj165CamLine632_Struct;
extern u8 D_80247DFC[];

struct obj165CamLine678_Arg0;
struct obj165CamLine678_Arg1;
void obj165CamLine678(struct obj165CamLine678_Arg0 *arg0, struct obj165CamLine678_Arg1 *arg1);
#define F80244014(o) (*(f32 *) ((u8 *) &gGameWork + (o)))
void obj165CamLine632(obj165CamLine632_Struct *arg0, s32 arg1) {
    s32 v;
    f64 k;
    v = arg0->unk3C++;
    camera_changeEX(D_80247DFC, 0x632, arg0, 0, 1, 0.0f, F80244014(0x1E8), F80244014(0x1EC), F80244014(0x1F0), 0.0f, F80244014(0x1F4), F80244014(0x1F8), F80244014(0x1FC), 0.0f, 35.0f, -1, -1);
    F80244014(0x1E8) = F80244014(0x1E8) + (-0.060000000000000026);
    F80244014(0x1EC) = F80244014(0x1EC) + (-0.006666666666666665);
    F80244014(0x1F0) = F80244014(0x1F0);
    F80244014(0x1F4) = F80244014(0x1F4) + 0.07;
    F80244014(0x1F8) = F80244014(0x1F8) + (-0.02666666666666666);
    F80244014(0x1FC) = F80244014(0x1FC) + 0.05333333333333409;
    if (!(v % 2)) {
        k = 0.05;
    } else {
        k = (-0.05);
    }
    F80244014(0x1EC) = F80244014(0x1EC) + k;
    if (v >= 0x1E) {
        F80244014(0x1E8) = 77.0999985f;
        F80244014(0x1EC) = 1.70000005f;
        F80244014(0x1F0) = (-79.4000015f);
        F80244014(0x1F4) = 4.19999981f;
        F80244014(0x1F8) = 55.7999992f;
        F80244014(0x1FC) = (-44.9000015f);
        arg0->unk3C = 0;
        arg0->unk94 = 0.0f;
        gobjSetMidProc(arg0, (void (*)(void))obj165CamLine678);
    }
}
#undef obj165CamLine678

#define obj165CamLine69E obj165CamLine69E__obj165CamLine678
#define obj165SpriteOnceSpawn obj165SpriteOnceSpawn__obj165CamLine678
extern u8 D_80246888[];

struct obj165CamLine678_Inner { u8 pad0[8]; f32 unk8; };
struct obj165CamLine678_Node { u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; struct obj165CamLine678_Inner *unk30; };
struct obj165CamLine678_Arg1 { u8 pad0[0x18]; struct obj165CamLine678_Node *unk18; };
struct obj165CamLine678_Arg0 { u8 pad0[0x3C]; u16 unk3C; u8 pad3E[0x56]; f32 unk94; };
#undef F
#define F(o) (*(f32 *) ((u8 *) &gGameWork + (o)))
void obj165SpriteOnceSpawn(f32 arg0, f32 arg1, f32 arg2, f32 arg3);
extern u8 D_80247E38[];

extern void obj165CamLine69E();

void obj165CamLine678(struct obj165CamLine678_Arg0 *arg0, struct obj165CamLine678_Arg1 *arg1) {
    s32 v;
    f64 d;
    struct obj165CamLine678_Arg0 **pp = &arg0;

    v = arg0->unk3C++;
    if (v < 0x3C) {
        arg1->unk18->unk30->unk8 += (*pp)->unk94;
        (*pp)->unk94 = (*pp)->unk94 - 0.0388;
    }
    if (v == 0x3C) {
        obj165SpriteOnceSpawn(17.0f, 82.0f, -43.0f, 0.4f);
    }
    if (v == 0x40) {
        arg1->unk18->unk22 = 0;
    }
    if (v % 16 == 0) goto l0;
    if (v % 16 == 4) goto l4;
    if (v % 16 == 8) goto l8;
    if (v % 16 != 12) goto done;
    goto l12;
l0:
    obj165SpriteOnceSpawn(23.0f, 13.0f, -13.0f, 0.5f);
    goto done;
l4:
    obj165SpriteOnceSpawn(-13.0f, 13.0f, -13.0f, 0.5f);
    goto done;
l8:
    obj165SpriteOnceSpawn(21.0f, 52.0f, -16.0f, 0.4f);
    goto done;
l12:
    obj165SpriteOnceSpawn(0.0f, 56.0f, 10.0f, 0.5f);
done:
    camera_changeEX(D_80247E38, 0x678, *pp, 0, 1, 0.0f, F(0x1E8), F(0x1EC), F(0x1F0), 0.0f, F(0x1F4), F(0x1F8), F(0x1FC), 0.0f, 35.0f, -1, -1);
    F(0x1E8) = F(0x1E8) + (-0.9422222222222221);
    F(0x1EC) = F(0x1EC) + 0.19555555555555557;
    F(0x1F0) = F(0x1F0) + (-0.6133333333333332);
    F(0x1F4) = F(0x1F4) + (-0.19333333333333333);
    F(0x1F8) = F(0x1F8) + (-0.03777777777777768);
    F(0x1FC) = F(0x1FC) + (-0.22888888888888897);
    if (!(v % 2)) {
        d = 0.05;
    } else {
        d = (-0.05);
    }
    F(0x1EC) = F(0x1EC) + d;
    if (v >= 0x2D) {
        F(0x1E8) = 19.2000008f;
        F(0x1EC) = 1.89999998f;
        F(0x1F0) = (-122.400002f);
        F(0x1F4) = 5.9000001f;
        F(0x1F8) = 18.3999996f;
        F(0x1FC) = (-140.600006f);
        motionModelSetPos(D_80248800, 8.0f, 0.0f, -138.0f);
        motionModelSetRotY(D_80248800, 0xF49);
        motionModelPlay(D_80248800, D_80246888);
        (*pp)->unk3C = 0;
        gobjSetMidProc(*pp, obj165CamLine69E);
    }
}
#undef obj165CamLine69E
#undef obj165SpriteOnceSpawn

#define obj165CamLine6DC obj165CamLine6DC__obj165CamLine69E
#define obj165SpriteLoopSpawn obj165SpriteLoopSpawn__obj165CamLine69E
extern u8 D_80246894[];
extern u8 D_802468A0[];
extern u8 D_8024712C[];
extern u8 D_80247E74[];

void obj165SpriteLoopSpawn(f32 arg0, f32 arg1, f32 arg2, f32 arg3);
void obj165CamLine6DC();

void obj165CamLine69E(struct obj165CamLine678_Arg0 *arg0, s32 arg1) {
    s32 sp5C;
    f64 k1;
    f64 k2;

    sp5C = arg0->unk3C++;
    camera_changeEX(D_80247E74, 0x69E, arg0, 0, 1, 0.0f, F(0x1E8), F(0x1EC), F(0x1F0), 0.0f, F(0x1F4), F(0x1F8), F(0x1FC), 0.0f, 35.0f, -1, -1);
    k1 = (-0.023076923076923078);
    k2 = (-0.046153846153846156);
    F(0x1E8) = F(0x1E8) + 0.035384615384615396;
    F(0x1EC) = F(0x1EC) + k1;
    F(0x1F0) = F(0x1F0) + k2;
    F(0x1F4) = F(0x1F4) + 0.03538461538461537;
    F(0x1F8) = F(0x1F8) + k1;
    F(0x1FC) = F(0x1FC) + k2;
    if (sp5C == 0x1E) {
        motionModelPlay(D_80248800, D_802468A0);
    }
    if (sp5C == 0x41) {
        F(0x1E8) = 17.8999996f;
        F(0x1EC) = 11.8999996f;
        F(0x1F0) = (-133.699997f);
        F(0x1F4) = 7.19999981f;
        F(0x1F8) = 17.5f;
        F(0x1FC) = (-142.199997f);
        msgStart(D_8024712C);
        motionModelPlay(D_80248800, D_80246894);
        obj165SpriteLoopSpawn(3.0f, 19.0f, 85.0f, 0.4f);
        obj165SpriteLoopSpawn(-18.0f, 21.0f, 86.0f, 0.4f);
        obj165SpriteLoopSpawn(1.0f, 31.0f, 88.0f, 0.4f);
        obj165SpriteLoopSpawn(23.0f, 23.0f, 89.0f, 0.4f);
        obj165SpriteLoopSpawn(-10.0f, 46.0f, 90.0f, 0.4f);
        ((u8 *)arg0)[0x90] = 0;
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, (void (*)(void)) obj165CamLine6DC);
    }
}
#undef obj165CamLine6DC
#undef obj165SpriteLoopSpawn

#define obj165CamLine72A obj165CamLine72A__obj165CamLine6DC
#define obj165SpriteLoopSpawn obj165SpriteLoopSpawn__obj165CamLine6DC

typedef struct obj165CamLine6DC_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} obj165CamLine6DC_Inner;

typedef struct obj165CamLine6DC_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj165CamLine6DC_Inner *unk30;
} obj165CamLine6DC_Node;

typedef struct obj165CamLine6DC_Args {
    u8 pad0[0xC];
    obj165CamLine6DC_Node *unkC;
    obj165CamLine6DC_Node *unk10;
} obj165CamLine6DC_Args;

typedef struct obj165CamLine6DC_Obj {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x90 - 0x3E];
    u8 unk90;
    u8 pad91[0x7];
    f32 unk98;
    f32 unk9C;
} obj165CamLine6DC_Obj;

void obj165SpriteLoopSpawn(f32 arg0, f32 arg1, f32 arg2, f32 arg3);
extern s32 gfxIsHiRes(void);
extern void humanoidSetHandModels(s32, void *, s32);
extern void obj165CamLine72A();
extern u8 D_80247EB0[];

#define F(o) (*(f32 *) ((u8 *) &gGameWork + (o)))

void obj165CamLine6DC(obj165CamLine6DC_Obj *arg0, obj165CamLine6DC_Args *arg1) {
    s32 cnt;
    f64 d;
    extern s32 msgIsDone();

    cnt = arg0->unk3C;
    arg0->unk3C++;
    if (arg0->unk3C > 0x1000) {
        arg0->unk3C -= 0x100;
    }
    if (motionModelIsBusy(D_80248800) == 0) {
        arg0->unk90 = 1;
        motionModelPlay(D_80248800, D_80246888);
    }
    camera_changeEX(D_80247EB0, 0x6DC, arg0, 0, 1, 0.0f, F(0x1E8), F(0x1EC), F(0x1F0), 0.0f, F(0x1F4), F(0x1F8), F(0x1FC), 0.0f, 35.0f, -1, -1);
    if (cnt < 0x1E) {
        F(0x1E8) = F(0x1E8) + (-0.2133333333333333);
        F(0x1EC) = (f64) F(0x1EC);
        F(0x1F0) = F(0x1F0) + 0.11999999999999982;
        F(0x1F4) = F(0x1F4) + (-0.06333333333333334);
        F(0x1F8) = F(0x1F8) + 0.003333333333333381;
        F(0x1FC) = F(0x1FC) + 0.05;
    }
    if (!(cnt % 2)) {
        d = 0.05;
    } else {
        d = (-0.05);
    }
    F(0x1EC) = F(0x1EC) + d;
    if (msgIsDone(cnt) != 0 && arg0->unk90 != 0) {
        F(0x1E8) = 4.0f;
        F(0x1EC) = (-6.5999999f);
        F(0x1F0) = (-61.4000015f);
        F(0x1F4) = (-1.60000002f);
        F(0x1F8) = 23.7999992f;
        F(0x1FC) = 48.2000008f;
        motionModelSetPos(D_80248804, -5.0f, 0.0f, 53.0f);
        motionModelPlay(D_80248804, D_802468C4);
        if (gfxIsHiRes() == 0) {
            obj165SpriteLoopSpawn(3.0f, 19.0f, 85.0f, 0.4f);
            obj165SpriteLoopSpawn(-18.0f, 21.0f, 86.0f, 0.4f);
            obj165SpriteLoopSpawn(1.0f, 31.0f, 88.0f, 0.4f);
            obj165SpriteLoopSpawn(23.0f, 23.0f, 89.0f, 0.4f);
            obj165SpriteLoopSpawn(-10.0f, 46.0f, 90.0f, 0.4f);
        }
        obj165SpriteLoopSpawn(-7.0f, 5.5f, 47.0f, 0.1f);
        obj165SpriteLoopSpawn(-1.0f, -1.5f, 11.0f, 0.1f);
        obj165SpriteLoopSpawn(-7.0f, 0.5f, 8.0f, 0.1f);
        obj165SpriteLoopSpawn(2.0f, -1.5f, 5.0f, 0.1f);
        obj165SpriteLoopSpawn(18.0f, 2.5f, 5.0f, 0.1f);
        obj165SpriteLoopSpawn(-19.0f, 0.5f, 4.0f, 0.2f);
        obj165SpriteLoopSpawn(20.0f, -1.5f, 2.0f, 0.1f);
        obj165SpriteLoopSpawn(12.0f, -0.5f, 2.0f, 0.1f);
        obj165SpriteLoopSpawn(-6.0f, -4.5f, -12.0f, 0.1f);
        obj165SpriteLoopSpawn(7.0f, -3.5f, -14.0f, 0.1f);
        arg1->unkC->unk22 = 1;
        arg1->unkC->unk30->unk4 = 47.0f;
        arg1->unkC->unk30->unk8 = 5.0f;
        arg1->unkC->unk30->unkC = 75.0f;
        arg1->unkC->unk30->unk10 = 0;
        arg1->unkC->unk30->unk12 = 0;
        arg1->unkC->unk30->unk14 = 0x1CE3;
        arg1->unk10->unk22 = 1;
        arg1->unk10->unk30->unk4 = 99.0f;
        arg1->unk10->unk30->unk8 = 31.0f;
        arg1->unk10->unk30->unkC = 41.0f;
        arg1->unk10->unk30->unk10 = 0;
        arg1->unk10->unk30->unk12 = 0;
        arg1->unk10->unk30->unk14 = 0x182;
        gobjCollectDobjs((void *) D_80248804);
        humanoidSetHandModels(D_80248804, arg1, 0);
        gobjCollectDobjs(arg0);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj165CamLine72A);
    }
}
#undef obj165CamLine72A
#undef obj165SpriteLoopSpawn

#define obj165CamLine757 obj165CamLine757__obj165CamLine72A
extern u8 D_802468DC[];

extern u8 D_80247EEC[];
extern u8 D_80247188[];

void obj165CamLine757(obj165CamLine6DC_Obj *arg0, s32 arg1);

void obj165CamLine72A(obj165CamLine6DC_Obj *arg0, s32 arg1) {
    s32 t;
    f64 d;

    t = arg0->unk3C++;
    camera_changeEX(D_80247EEC, 0x72A, arg0, 0, 1, 0.0f, F(0x1E8), F(0x1EC), F(0x1F0), 0.0f, F(0x1F4), F(0x1F8), F(0x1FC), 0.0f, 29.5f, -1, -1);
    F(0x1E8) = F(0x1E8) + (-0.006666666666666663);
    F(0x1EC) = F(0x1EC) + 0.04666666666666666;
    F(0x1F0) = F(0x1F0) + 0.16444444444444442;
    F(0x1F4) = (f64) F(0x1F4);
    F(0x1F8) = (f64) F(0x1F8);
    F(0x1FC) = (f64) F(0x1FC);
    if (t % 2 == 0) {
        d = 0.5;
    } else {
        d = -0.5;
    }
    F(0x1EC) = F(0x1EC) + d;
    if (t % 2 == 0) {
        d = 0.5;
    } else {
        d = -0.5;
    }
    F(0x1F8) = F(0x1F8) + d;
    if (t >= 0x2D) {
        F(0x1E8) = -2.5f;
        F(0x1EC) = 9.89999962f;
        F(0x1F0) = 15.8000002f;
        F(0x1F4) = (-1.10000002f);
        F(0x1F8) = 13.8999996f;
        F(0x1FC) = 50.7000008f;
        msgStart(D_80247188);
        motionModelPlay(D_80248804, D_802468DC);
        arg0->unk90 = 0;
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, (void (*)(void)) obj165CamLine757);
    }
}
#undef obj165CamLine757

#define obj165CamLine77C obj165CamLine77C__obj165CamLine757
extern u8 D_80247F28[];
extern u8 D_80247208[];

extern void obj165CamLine77C();

void obj165CamLine757(obj165CamLine6DC_Obj *arg0, s32 arg1) {
    s32 sp5C;
    f64 k;

    sp5C = arg0->unk3C++;
    if (motionModelIsBusy(D_80248804) == 0) {
        arg0->unk90 = 1;
        motionModelBlendThenPlay(D_80248804, D_802468C4, 0x14);
    }
    camera_changeEX(D_80247F28, 0x757, arg0, 0, 1, 0.0f, F(0x1E8), F(0x1EC), F(0x1F0), 0.0f, F(0x1F4), F(0x1F8), F(0x1FC), 0.0f, 25.5f, -1, -1);
    if (!(sp5C % 2)) {
        k = 0.5;
    } else {
        k = -0.5;
    }
    F(0x1EC) = F(0x1EC) + k;
    if ((msgIsDone() != 0) && (arg0->unk90 != 0)) {
        F(0x1E8) = (-3.79999995f);
        F(0x1EC) = 14.1000004f;
        F(0x1F0) = 41.2000008f;
        F(0x1F4) = (-3.9000001f);
        F(0x1F8) = 16.2000008f;
        F(0x1FC) = 50.0999985f;
        msgStart(D_80247208);
        motionModelPlay(D_80248804, D_802468DC);
        arg0->unk90 = 0;
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj165CamLine77C);
    }
}
#undef obj165CamLine77C

#define obj165CamLine799 obj165CamLine799__obj165CamLine77C

extern u8 D_80247F64[];
extern u8 D_80247244[];

void obj165CamLine799(obj165CamLine6DC_Obj *arg0, s32 arg1);
typedef struct obj165CamLine77C_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x90 - 0x3E];
    u8 unk90;
} obj165CamLine77C_Struct;

void obj165CamLine77C(obj165CamLine77C_Struct *arg0, s32 arg1) {
    s32 sp5C;
    f64 d;

    sp5C = arg0->unk3C++;
    if (motionModelIsBusy(D_80248804) == 0) {
        arg0->unk90 = 1;
        motionModelBlendThenPlay(D_80248804, D_802468C4, 0x14);
    }
    camera_changeEX(D_80247F64, 0x77C, arg0, 0, 1, 0.0f, FF(0x1E8), FF(0x1EC), FF(0x1F0), 0.0f, FF(0x1F4), FF(0x1F8), FF(0x1FC), 0.0f, 25.5f, -1, -1);
    if (!(sp5C % 2)) {
        d = 0.5;
    } else {
        d = -0.5;
    }
    FF(0x1EC) = FF(0x1EC) + d;
    if ((msgIsDone() != 0) && (arg0->unk90 != 0)) {
        FF(0x1E8) = 11.5f;
        FF(0x1EC) = 11.8999996f;
        FF(0x1F0) = (-130.100006f);
        FF(0x1F4) = 5.30000019f;
        FF(0x1F8) = 17.6000004f;
        FF(0x1FC) = (-140.699997f);
        msgStart(D_80247244);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, (void (*)(void))obj165CamLine799);
    }
}
#undef obj165CamLine799

extern u8 D_80247FA0[];
extern u8 D_802472D4[];
extern u8 D_80246960[];

extern void obj165CamLine7B7();

void obj165CamLine799(obj165CamLine6DC_Obj *arg0, s32 arg1) {
    arg0->unk3C = arg0->unk3C + 1;
    camera_changeEX(D_80247FA0, 0x799, arg0, 0, 1, 0.0f, F(0x1E8), F(0x1EC), F(0x1F0), 0.0f, F(0x1F4), F(0x1F8), F(0x1FC), 0.0f, 35.0f, -1, -1);
    if (msgIsDone() != 0) {
        F(0x1E8) = (-13.6000004f);
        F(0x1EC) = 4.5999999f;
        F(0x1F0) = 40.0f;
        F(0x1F4) = (-4.30000019f);
        F(0x1F8) = 15.6999998f;
        F(0x1FC) = 52.5f;
        msgStart(D_802472D4);
        motionModelPlay(D_80248804, D_80246960);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj165CamLine7B7);
    }
}

#define D_8024696C D_8024696C__obj165CamLine7B7
#define D_8024737C D_8024737C__obj165CamLine7B7
#define D_80247FDC D_80247FDC__obj165CamLine7B7
#define obj165CamLine7D2 obj165CamLine7D2__obj165CamLine7B7

typedef struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj165CamLine7B7_Struct;

extern u8 D_8024696C[];
extern u8 D_8024737C[];
extern u8 D_80247FDC[];
extern void obj165CamLine7D2(void *, s32);

#define FL(off) (*(f32 *)((u8 *)&gGameWork + (off)))

void obj165CamLine7B7(obj165CamLine7B7_Struct *arg0, s32 arg1) {
    s32 cnt;
    f64 d;

    cnt = arg0->unk3C++;
    D_8011AAF4(D_80247FDC, 0x7B7, arg0, 0, 1, 0.0f, FL(0x1E8), FL(0x1EC), FL(0x1F0), 0.0f, FL(0x1F4), FL(0x1F8), FL(0x1FC), 0.0f, 25.5f, -1, -1);
    if (!(cnt % 2)) {
        d = 0.5;
    } else {
        d = -0.5;
    }
    FL(0x1EC) += d;
    if (msgIsDone() != 0 && motionModelIsBusy(D_80248804) == 0) {
        msgStart(D_8024737C);
        motionModelPlay(D_80248804, D_8024696C);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj165CamLine7D2);
    }
}
#undef FL
#undef D_8024696C
#undef D_8024737C
#undef D_80247FDC
#undef obj165CamLine7D2



#define gGameWork gGameWork__obj165CamLine7D2
#define D_80248018 D_80248018__obj165CamLine7D2
#define D_80248728 D_80248728__obj165CamLine7D2
#define D_80248730 D_80248730__obj165CamLine7D2
#define D_80248738 D_80248738__obj165CamLine7D2
#define D_8024873C D_8024873C__obj165CamLine7D2
#define D_80248740 D_80248740__obj165CamLine7D2
#define D_80248744 D_80248744__obj165CamLine7D2
#define D_80248748 D_80248748__obj165CamLine7D2
#define D_8024874C D_8024874C__obj165CamLine7D2
#define obj165CamLine6DC_Obj obj165CamLine6DC_Obj__obj165CamLine7D2
#define obj165CamLine7F6 obj165CamLine7F6__obj165CamLine7D2
#define obj165RequestNextRoom_Struct obj165RequestNextRoom_Struct__obj165CamLine7D2
struct obj165RequestNextRoom_Struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0x34D - 6];
    u8 unk34D;
    u8 pad34E[0x3A6 - 0x34E];
    u8 unk3A6;
    u8 unk3A7;
};
extern struct obj165RequestNextRoom_Struct gGameWork;
typedef struct obj165CamLine6DC_Obj {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x90 - 0x3E];
    u8 unk90;
    u8 pad91[0x7];
    f32 unk98;
    f32 unk9C;
} obj165CamLine6DC_Obj;
void obj165CamLine7F6(obj165CamLine6DC_Obj *arg0, s32 arg1);


typedef struct obj165CamLine7D2_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj165CamLine7D2_Struct;

typedef struct obj165CamLine7D2_StructCamera {
    u8 pad[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
} obj165CamLine7D2_StructCamera;

extern u8 D_80248018[];
extern f64 D_80248728;
extern f64 D_80248730;
extern f32 D_80248738;
extern f32 D_8024873C;
extern f32 D_80248740;
extern f32 D_80248744;
extern f32 D_80248748;
extern f32 D_8024874C;

#define CAMERA ((obj165CamLine7D2_StructCamera *)&gGameWork)

void obj165CamLine7D2(obj165CamLine7D2_Struct *arg0, s32 arg1) {
    s32 timer;
    f64 step;

    timer = arg0->unk3C;
    arg0->unk3C++;
    if (arg0->unk3C >= 0x1000) {
        arg0->unk3C -= 0x100;
    }
    camera_changeEX(D_80248018, 0x7D2, arg0, 0, 1, 0.0f,
                  CAMERA->unk1E8, CAMERA->unk1EC, CAMERA->unk1F0,
                  0.0f, CAMERA->unk1F4, CAMERA->unk1F8, CAMERA->unk1FC,
                  0.0f, 25.5f, -1, -1);
    if (timer < 30) {
        CAMERA->unk1E8 += (0.3766666666666667);
        CAMERA->unk1EC += (0.08000000000000002);
        CAMERA->unk1F0 += 0.0f;
        CAMERA->unk1F4 += 0.0;
        CAMERA->unk1F8 += 0.0;
        CAMERA->unk1FC += 0.0;
    }
    if ((u32)(timer % 2) < 1U) {
        step = 0.5;
    } else {
        step = -0.5;
    }
    CAMERA->unk1EC += step;
    if (msgIsDone() && !motionModelIsBusy(D_80248804)) {
        CAMERA->unk1E8 = (9.699999809265137f);
        CAMERA->unk1EC = (8.600000381469727f);
        CAMERA->unk1F0 = (-120.19999694824219f);
        CAMERA->unk1F4 = (6.099999904632568f);
        CAMERA->unk1F8 = (17.600000381469727f);
        CAMERA->unk1FC = (-140.8000030517578f);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, (void (*)(void))obj165CamLine7F6);
    }
}
#undef CAMERA
#undef gGameWork
#undef D_80248018
#undef D_80248728
#undef D_80248730
#undef D_80248738
#undef D_8024873C
#undef D_80248740
#undef D_80248744
#undef D_80248748
#undef D_8024874C
#undef obj165CamLine6DC_Obj
#undef obj165CamLine7F6
#undef obj165RequestNextRoom_Struct


extern u8 D_80248054[];

extern void obj165CamLine83C();

void obj165CamLine7F6(obj165CamLine6DC_Obj *arg0, s32 arg1) {
    s32 t;

    t = arg0->unk3C++;
    camera_changeEX(D_80248054, 0x7F6, arg0, 0, 1, 0.0f, F(0x1E8), F(0x1EC), F(0x1F0), 0.0f, F(0x1F4), F(0x1F8), F(0x1FC), 0.0f, 35.0f, -1, -1);
    F(0x1E8) = F(0x1E8) + 0.13333333333333333;
    F(0x1EC) = F(0x1EC) + 0.2800000000000001;
    F(0x1F0) = F(0x1F0) + (-0.7533333333333332);
    F(0x1F4) = F(0x1F4) + (-0.04666666666666662);
    F(0x1F8) = F(0x1F8) + 0.013333333333333286;
    F(0x1FC) = F(0x1FC) + 0.01333333333333447;
    if (t >= 0xF) {
        F(0x1E8) = 3.5f;
        F(0x1EC) = (-6.19999981f);
        F(0x1F0) = -55.5f;
        F(0x1F4) = (-1.89999998f);
        F(0x1F8) = 22.7000008f;
        F(0x1FC) = 48.5f;
        motionModelPlay(D_80248804, D_802468C4);
        arg0->unk98 = 7395.0f;
        arg0->unk9C = 0.0f;
        arg0->unk3C = 0;
        sndPlay(0x19E);
        gobjSetMidProc(arg0, obj165CamLine83C);
    }
}


#define gGameWork gGameWork__obj165CamLine83C
#define D_80248090 D_80248090__obj165CamLine83C
#define obj165CamLine6DC_Args obj165CamLine6DC_Args__obj165CamLine83C
#define obj165CamLine6DC_Inner obj165CamLine6DC_Inner__obj165CamLine83C
#define obj165CamLine6DC_Node obj165CamLine6DC_Node__obj165CamLine83C
#define obj165CamLine7D2_StructCamera obj165CamLine7D2_StructCamera__obj165CamLine83C
#define obj165FadeChangeRoom obj165FadeChangeRoom__obj165CamLine83C
#define obj165SpriteOnceSpawn obj165SpriteOnceSpawn__obj165CamLine83C
#define obj165RequestNextRoom_Struct obj165RequestNextRoom_Struct__obj165CamLine83C
#define CAMERA ((obj165CamLine7D2_StructCamera *)&gGameWork)
struct obj165RequestNextRoom_Struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0x34D - 6];
    u8 unk34D;
    u8 pad34E[0x3A6 - 0x34E];
    u8 unk3A6;
    u8 unk3A7;
};
extern struct obj165RequestNextRoom_Struct gGameWork;
typedef struct obj165CamLine7D2_StructCamera {
    u8 pad[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
} obj165CamLine7D2_StructCamera;
#define CAMERA ((obj165CamLine7D2_StructCamera *)&gGameWork)
typedef struct obj165CamLine6DC_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} obj165CamLine6DC_Inner;
typedef struct obj165CamLine6DC_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj165CamLine6DC_Inner *unk30;
} obj165CamLine6DC_Node;
typedef struct obj165CamLine6DC_Args {
    u8 pad0[0xC];
    obj165CamLine6DC_Node *unkC;
    obj165CamLine6DC_Node *unk10;
} obj165CamLine6DC_Args;
void obj165FadeChangeRoom(u8 *arg0, u8 *arg1);
void obj165SpriteOnceSpawn(f32 arg0, f32 arg1, f32 arg2, f32 arg3);


extern u8 D_80248090[];

struct obj165CamLine83C_Obj {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x98 - 0x3E];
    f32 unk98;
    f32 unk9C;
};

void obj165CamLine83C(struct obj165CamLine83C_Obj *arg0, obj165CamLine6DC_Args *arg1) {
    s32 sp5C;
    f64 sp58;

    sp5C = arg0->unk3C;
    arg0->unk3C++;
    if (sp5C < 0x2A) {
        arg1->unkC->unk30->unk14 = (s16)(u32) arg0->unk98;
        arg0->unk98 = arg0->unk98 + arg0->unk9C;
        arg0->unk9C = (f32)((f64) arg0->unk9C + 0.7590000000000001);
    }
    if (sp5C >= 0x2A) {
        if (sp5C == 0x2A) {
            sndPlay(0x19F);
        }
        switch ((sp5C - 0x2A) % 12) {
        case 0:
            obj165SpriteOnceSpawn(7.0f, 11.0f, 44.0f, 0.3f);
            break;
        case 4:
            obj165SpriteOnceSpawn(-17.0f, 11.0f, 45.0f, 0.3f);
            break;
        case 8:
            obj165SpriteOnceSpawn(-2.0f, 18.0f, 47.0f, 0.3f);
            break;
        }
    }
    camera_changeEX(&D_80248090, 0x83C, arg0, 0, 1, 0.0f, CAMERA->unk1E8, CAMERA->unk1EC, CAMERA->unk1F0, 0.0f, CAMERA->unk1F4, CAMERA->unk1F8, CAMERA->unk1FC, 0.0f, 29.5f, -1, -1);
    CAMERA->unk1E8 = (f32)((f64) CAMERA->unk1E8 + -0.018333333333333333);
    CAMERA->unk1EC = (f32)((f64) CAMERA->unk1EC + 0.1);
    CAMERA->unk1F0 = (f32)((f64) CAMERA->unk1F0 + 0.35833333333333334);
    CAMERA->unk1F4 = (f32)(f64) CAMERA->unk1F4;
    CAMERA->unk1F8 = (f32)(f64) CAMERA->unk1F8;
    CAMERA->unk1FC = (f32)(f64) CAMERA->unk1FC;
    sp58 = (!(sp5C % 2)) ? 0.5 : -0.5;
    CAMERA->unk1EC = (f32)((f64) CAMERA->unk1EC + sp58);
    if (sp5C >= 0x3C) {
        CAMERA->unk1E8 = 22.8f;
        CAMERA->unk1EC = 1.9f;
        CAMERA->unk1F0 = -125.7f;
        CAMERA->unk1F4 = 5.9f;
        CAMERA->unk1F8 = 18.4f;
        CAMERA->unk1FC = -140.6f;
        motionModelPlay(D_80248800, D_802468A0);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, (void (*)(void)) obj165FadeChangeRoom);
    }
}
#undef CAMERA
#undef gGameWork
#undef D_80248090
#undef obj165CamLine6DC_Args
#undef obj165CamLine6DC_Inner
#undef obj165CamLine6DC_Node
#undef obj165CamLine7D2_StructCamera
#undef obj165FadeChangeRoom
#undef obj165SpriteOnceSpawn
#undef obj165RequestNextRoom_Struct

#define obj165Idle obj165Idle__obj165FadeChangeRoom

extern u8 D_802480CC[];

void obj165Idle(s32 arg0, s32 arg1);

#define P(a, o) (*(f32 **)(*(u8 **)((a) + (o)) + 0x30))

void obj165FadeChangeRoom(u8 *arg0, u8 *arg1) {
    s32 t;

    t = (*(u16 *)(arg0 + 0x3C))++;
    if (t >= 0x1E) {
        if (t == 0x1E) {
            sndPlay(0x67);
        }
        P(arg1, 4)[1] = P(arg1, 4)[1] + 0.7666666666666667;
        P(arg1, 8)[1] = P(arg1, 8)[1] + (-0.7666666666666667);
    }
    camera_changeEX(D_802480CC, 0x872, arg0, 0, 1, 0.0f, F(0x1E8), F(0x1EC), F(0x1F0), 0.0f, F(0x1F4), F(0x1F8), F(0x1FC), 0.0f, 35.0f, -1, -1);
    F(0x1E8) = F(0x1E8) + (-0.17833333333333334);
    F(0x1EC) = F(0x1EC) + 0.09666666666666668;
    F(0x1F0) = F(0x1F0) + (-0.08666666666666671);
    F(0x1F4) = (f64) F(0x1F4);
    F(0x1F8) = F(0x1F8) + (-0.008333333333333333);
    F(0x1FC) = F(0x1FC) + (-0.009999999999999905);
    if (t == 0x24) {
        fadeStart(arg0, 0, 0, 0, 0x18, 0, 1, 0);
    }
    if (t >= 0x5A) {
        obj165RequestNextRoom();
        sndPlay(0xA);
        gobjSetMidProc(arg0, (void (*)(void))obj165Idle);
    }
}
#undef obj165Idle


void obj165Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj165SkipFade obj165SkipFade__obj165SkipWaitStart

extern s32 roomIsTransitionActive(void);
extern void obj165SkipFade();
extern u16 D_80089474[];

typedef struct obj165SkipWaitStart_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} obj165SkipWaitStart_Arg0;
void obj165SkipWaitStart(obj165SkipWaitStart_Arg0 *arg0, s32 arg1) {
    if (roomIsTransitionActive() == 0) {
        if (D_80089474[2] & 0x1000) {
            fadeStart(arg0, 0, 0, 0, 0x18, 0, 1, 0);
            sndPlay(0xA);
            arg0->unk3C = 0;
            gobjSetMidProc(arg0, obj165SkipFade);
        }
    }
}
#undef obj165SkipFade

#define obj165SkipIdle obj165SkipIdle__obj165SkipFade

extern void obj165SkipIdle(s32, s32);

void obj165SkipFade(obj165CamLine6DC_Obj *arg0, s32 arg1) {
    if (arg0->unk3C++ >= 0x2D) {
        obj165RequestNextRoom();
        gobjSetMidProc(arg0, (void (*)(void)) obj165SkipIdle);
    }
}
#undef obj165SkipIdle


void obj165SkipIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


typedef struct obj165SpriteOnceInit_StructI {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj165SpriteOnceInit_StructI;
typedef struct obj165SpriteOnceInit_StructN {
    u8 pad0[0x30];
    obj165SpriteOnceInit_StructI *unk30;
} obj165SpriteOnceInit_StructN;
typedef struct obj165SpriteOnceInit_Struct {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x52];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} obj165SpriteOnceInit_Struct;

extern void dobjSetSegFromKind(void *, u16, s32, u8, u8);
extern u8 D_80246990[];
#define obj165SpriteOnceMain obj165SpriteOnceMain__decl1964
extern u8 obj165SpriteOnceMain[];

void obj165SpriteOnceInit(obj165SpriteOnceInit_Struct *arg0, obj165SpriteOnceInit_StructN **arg1) {
    func_802408F0_V sp28;

    sp28 = gSdataModelDobjDesc;
    sp28.w[1] = 0x80000600;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 2);
    dobjSetSegFromKind(arg0, 0x2DD, 0, 0, 0);
    (*arg1)->unk30->unk24 = 0x60300;
    (*arg1)->unk30->unk30 = (u32)D_80246990 | 0x40000000;
    (*arg1)->unk30->unk18 = arg0->unk9C;
    (*arg1)->unk30->unk1C = arg0->unk9C;
    (*arg1)->unk30->unk20 = 1.0f;
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xC;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4C = 0xD8;
    (*arg1)->unk30->unk4D = 0x20;
    (*arg1)->unk30->unk4E = 0;
    arg0->unk3C = 0;
    gobjSetMidProc(arg0, (void (*)(void))obj165SpriteOnceMain);
}
#undef obj165SpriteOnceMain

#define D_802473C4 D_802473C4__obj165SpriteOnceMain
#define gobjDestroy gobjDestroy__obj165SpriteOnceMain
#define HHCAT2(a, b) a##b
#define HHCAT(a, b) HHCAT2(a, b)

extern s16 D_802473C4[];
extern void gobjDestroy(void *);
typedef struct obj165SpriteOnceMain_Struct { u8 pad[0x3C]; u16 unk3C; } obj165SpriteOnceMain_Struct;
void obj165SpriteOnceMain(obj165SpriteOnceMain_Struct *arg0, s32 arg1) {
    s32 t = arg0->unk3C;
    s16 v;
    arg0->unk3C++;
    if (t % 2) {
        return;
    }
    v = D_802473C4[t / 2];
    if (v >= 0) {
        dobjSetSegFromKind(arg0, 0x2DD, v, 0, 0);
    } else {
        gobjDestroy(arg0);
    }
}
#undef HHCAT2
#undef HHCAT
#undef D_802473C4
#undef gobjDestroy

#define obj165SpriteLoopMain obj165SpriteLoopMain__obj165SpriteLoopInit
struct obj165SpriteLoopInit_StructI {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u8 pad10[8];
    f32 unk18, unk1C, unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x14];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E;
};
struct obj165SpriteLoopInit_StructN {
    u8 pad0[0x30];
    struct obj165SpriteLoopInit_StructI *unk30;
};
struct obj165SpriteLoopInit_StructO {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x52];
    f32 unk90, unk94, unk98, unk9C;
};
struct obj165SpriteLoopInit_StructL { func_802408F0_V v; s32 w; };
void obj165SpriteLoopMain(void *arg0, s32 arg1);

void obj165SpriteLoopInit(struct obj165SpriteLoopInit_StructO *arg0, struct obj165SpriteLoopInit_StructN **arg1) {
    s32 l[4];
    *(func_802408F0_V *)l = gSdataModelDobjDesc;
    l[1] =0x80000600;
    dobjCreate(arg0, l);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 2);
    dobjSetSegFromKind(arg0, 0x2DD, 0x14, 0, 0);
    (*arg1)->unk30->unk24 = 0x60300;
    (*arg1)->unk30->unk30 = (u32)D_80246990 | 0x40000000;
    (*arg1)->unk30->unk18 = arg0->unk9C;
    (*arg1)->unk30->unk1C = arg0->unk9C;
    (*arg1)->unk30->unk20 = 1.0f;
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xC;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4C = 0xD8;
    (*arg1)->unk30->unk4D = 0x20;
    (*arg1)->unk30->unk4E = 0;
    arg0->unk3C = 0;
    gobjSetMidProc(arg0, (void (*)(void))obj165SpriteLoopMain);
}
#undef obj165SpriteLoopMain


struct obj165SpriteLoopMain_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

extern s16 D_802473F0[];

void obj165SpriteLoopMain(void *arg0, s32 arg1) {
    struct obj165SpriteLoopMain_Struct *s;
    s32 temp_v1;

    s = arg0;
    temp_v1 = s->unk3C++;
    dobjSetSegFromKind(arg0, 0x2DD, D_802473F0[temp_v1 % 8], 0, 0);
}


struct obj165SpriteOnceSpawn_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};

struct obj165SpriteOnceSpawn_Obj {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

void *objCreate(s32, struct obj165SpriteOnceSpawn_Struct, s32); /* extern */
extern s32 D_801BBC2C;
extern struct obj165SpriteOnceSpawn_Struct D_802467E8;

void obj165SpriteOnceSpawn(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    struct obj165SpriteOnceSpawn_Obj *temp_v0;

    temp_v0 = objCreate(D_801BBC2C, D_802467E8, 4);
    if (temp_v0 != NULL) {
        temp_v0->unk90 = arg0;
        temp_v0->unk94 = arg1;
        temp_v0->unk98 = arg2;
        temp_v0->unk9C = arg3;
    }
}


struct obj165SpriteLoopSpawn_Obj {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

extern struct obj165SpriteOnceSpawn_Struct D_802467FC;

void obj165SpriteLoopSpawn(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    struct obj165SpriteLoopSpawn_Obj *temp_v0;

    temp_v0 = objCreate(D_801BBC2C, D_802467FC, 4);
    if (temp_v0 != NULL) {
        temp_v0->unk90 = arg0;
        temp_v0->unk94 = arg1;
        temp_v0->unk98 = arg2;
        temp_v0->unk9C = arg3;
    }
}


struct obj165RequestNextRoom_Struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0x34D - 6];
    u8 unk34D;
    u8 pad34E[0x3A6 - 0x34E];
    u8 unk3A6;
    u8 unk3A7;
};

extern s32 roomRequestChange();

#define gGameWork gGameWork__obj165RequestNextRoom
#define obj165RequestNextRoom_Struct obj165RequestNextRoom_Struct__obj165RequestNextRoom

struct obj165RequestNextRoom_Struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0x34D - 6];
    u8 unk34D;
    u8 pad34E[0x3A6 - 0x34E];
    u8 unk3A6;
    u8 unk3A7;
};
extern struct obj165RequestNextRoom_Struct gGameWork;

void obj165RequestNextRoom(void) {

    if (gGameWork.unk34D == 0) {
        gGameWork.unk3A6 = 0xF;
        gGameWork.unk3A7 = 2;
        gGameWork.unk4 = 0x4B;
        roomRequestChange(0xF, gGameWork.unk4, 1, 6, 2);
        return;
    }
    gGameWork.unk4 = 0xC2;
    roomRequestChange(0xF, gGameWork.unk4, 1, 6, 0);
}
#undef gGameWork
#undef obj165RequestNextRoom_Struct


/* C-owned readonly prefix; private load aliases retain IDO scheduling. */

/* C-owned readonly prefix; private load aliases retain IDO scheduling. */

































































































/* Readonly constants retained after the last ASM donor became C. */





























/* Readonly diagnostics, formerly D_80248100.s. */
const u8 D_80248100[0x8] =
    "mo.c\000\000\000";

/* Readonly objects, formerly frozen rodata_802408F0. */
static const f32 D_80248108__rodata[] = { 699.0f };
static const f32 D_8024810C__rodata[] = { -2.799999952316284f };
static const f32 D_80248110__rodata[] = { -0.8999999761581421f };
static const f32 D_80248114__rodata[] = { 4.400000095367432f };
static const f32 D_80248118__rodata[] = { 9.800000190734863f };
static const f32 D_8024811C__rodata[] = { -2.799999952316284f };
static const f32 D_80248120__rodata[] = { 0.07999999821186066f };
static const f32 D_80248124__rodata[] = { -0.8999999761581421f };
static const f32 D_80248128__rodata[] = { 10.399999618530273f };
static const f32 D_8024812C__rodata[] = { 9.800000190734863f };
static const f32 D_80248130__rodata[] = { 38.29999923706055f };
static const f32 D_80248134__rodata[] = { 14.399999618530273f };
static const f32 D_80248138__rodata[] = { 103.30000305175781f };
static const f32 D_8024813C__rodata[] = { 1.600000023841858f };
static const f32 D_80248140__rodata[] = { 21.299999237060547f };
static const f32 D_80248144__rodata[] = { 9.699999809265137f };
static const f32 D_80248148__rodata[] = { 0.4000000059604645f };
static const f32 D_8024814C__rodata[] = { 16.600000381469727f };
static const f32 D_80248150__rodata[] = { 6.699999809265137f };
static const f32 D_80248154__rodata[] = { 13.699999809265137f };
static const f32 D_80248158__rodata[] = { 10.199999809265137f };
static const f32 D_8024815C__rodata[] = { 6.300000190734863f };
static const f32 D_80248160__rodata[] = { 8.899999618530273f };
static const f32 D_80248164__rodata[] = { 10.100000381469727f };
static const f32 D_80248168__rodata[] = { 0.4000000059604645f };
static const f32 D_8024816C__rodata[] = { 15.800000190734863f };
static const f32 D_80248170__rodata[] = { 3.299999952316284f };
static const f32 D_80248174__rodata[] = { 21.399999618530273f };
static const f32 D_80248178__rodata[] = { 0.699999988079071f };
static const f32 D_8024817C__rodata[] = { 17.299999237060547f };
static const f32 D_80248180__rodata[] = { 15.899999618530273f };
static const f32 D_80248184__rodata[] = { 0.019999999552965164f };
static const f32 D_80248188__rodata[] = { 4.300000190734863f };
static const f32 D_8024818C__rodata[] = { 18.200000762939453f };
static const f32 D_80248190__rodata[] = { 29.100000381469727f };
static const f32 D_80248194__rodata[] = { 1.7000000476837158f };
static const f32 D_80248198__rodata[] = { 15.300000190734863f };
static const f32 D_8024819C__rodata[] = { 16.700000762939453f };
static const f32 D_802481A0__rodata[] = { 4.699999809265137f };
static const f32 D_802481A4__rodata[] = { 12.300000190734863f };
static const f32 D_802481A8__rodata[] = { 0.30000001192092896f };
static const f32 D_802481AC__rodata[] = { 16.100000381469727f };
static const f32 D_802481B0__rodata[] = { 17.200000762939453f };
static const f32 D_802481B4__rodata[] = { -2.700000047683716f };
static const f32 D_802481B8__rodata[] = { 6.599999904632568f };
static const f32 D_802481BC__rodata[] = { 5.699999809265137f };
static const f32 D_802481C0__rodata[] = { -51.400001525878906f };
static const f32 D_802481C4__rodata[] = { 13.699999809265137f };
static const f32 D_802481C8__rodata[] = { 8.199999809265137f };
static const f32 D_802481CC__rodata[] = { -24.299999237060547f };
static const f32 D_802481D0__rodata[] = { 17.399999618530273f };
static const f32 D_802481D4__rodata[] = { -32.099998474121094f };
static const f32 D_802481D8__rodata[] = { -0.6000000238418579f };
static const f32 D_802481DC__rodata[] = { 7.300000190734863f };
static const f32 D_802481E0__rodata[] = { 16.299999237060547f };
static const f32 D_802481E4__rodata[] = { 17.100000381469727f };
static const f32 D_802481E8__rodata[] = { 0.10000000149011612f };
static const f32 D_802481EC__rodata[] = { -0.4000000059604645f };
static const f32 D_802481F0__rodata[] = { 17.899999618530273f };
static const f32 D_802481F4__rodata[] = { 7.900000095367432f };
static const f32 D_802481F8__rodata[] = { 16.200000762939453f };
static const f32 D_802481FC__rodata[] = { 17.100000381469727f };
static const f32 D_80248200__rodata[] = { 3.0999999046325684f };
static const f32 D_80248204__rodata[] = { -17.399999618530273f };
static const f32 D_80248208__rodata[] = { 0.4000000059604645f };
static const f32 D_8024820C__rodata[] = { 14.899999618530273f };
static const f32 D_80248210__rodata[] = { -1.7000000476837158f };
static const f32 D_80248214__rodata[] = { 21.299999237060547f };
static const f32 D_80248218__rodata[] = { 16.200000762939453f };
static const f32 D_8024821C__rodata[] = { 17.100000381469727f };
static const f32 D_80248220__rodata[] = { 41.53900146484375f };
static const f32 D_80248224__rodata[] = { 0.1379999965429306f };
static const f32 D_80248228__rodata[] = { 13.300000190734863f };
static const f32 D_8024822C__rodata[] = { 8.199999809265137f };
static const f32 D_80248230__rodata[] = { 16.200000762939453f };
static const f32 D_80248234__rodata[] = { 17.100000381469727f };
static const f32 D_80248238__rodata[] = { 0.7620333433151245f };
static const f32 D_8024823C__rodata[] = { 64.4000015258789f };
static const f32 D_80248240__rodata[] = { 3.799999952316284f };
static const f32 D_80248244__rodata[] = { 7.300000190734863f };
static const f32 D_80248248__rodata[] = { -0.699999988079071f };
static const f32 D_8024824C__rodata[] = { 15.800000190734863f };
static const f32 D_80248250__rodata[] = { -31.799999237060547f };
/* hh-owned-pool obj165CamLine41E 80248254 80248280 */
/* hh-owned-pool obj165CamLine435 80248280 802482A0 */
/* hh-owned-pool obj165CamLine447 802482A0 802482D0 */
/* hh-owned-pool obj165CamLine459 802482D0 80248300 */
/* hh-owned-pool obj165CamLine46B 80248300 80248328 */
/* hh-owned-pool obj165CamLine47D 80248328 8024834C */
/* hh-owned-pool obj165CamLine48F 8024834C 80248378 */
/* hh-owned-pool obj165CamLine4A3 80248378 802483A0 */
/* hh-owned-pool obj165CamLine4C9Shake 802483A0 802483D8 */
/* hh-owned-pool obj165CamLine4F0 802483D8 8024841C */
/* hh-owned-pool obj165CamLine51A 80248420 80248460 */
/* hh-owned-pool obj165CamLine543 80248460 8024848C */
/* hh-owned-pool obj165CamLine596 80248490 802484EC */
/* hh-owned-pool obj165CamLine5C4 802484F0 8024853C */
/* hh-owned-pool obj165CamLine60E 80248540 80248584 */
/* hh-owned-pool obj165CamLine632 80248588 802485D8 */
/* hh-owned-pool obj165CamLine678 802485D8 80248638 */
/* hh-owned-pool obj165CamLine69E 80248638 8024866C */
/* hh-owned-pool obj165CamLine6DC 80248670 802486BC */
/* hh-owned-pool obj165CamLine72A 802486C0 802486EC */
/* hh-owned-pool obj165CamLine757 802486EC 80248704 */
/* hh-owned-pool obj165CamLine77C 80248704 80248718 */
/* hh-owned-pool obj165CamLine799 80248718 80248728 */
/* hh-owned-pool obj165CamLine7D2 80248728 80248750 */
/* hh-owned-pool obj165CamLine7F6 80248750 80248790 */
/* hh-owned-pool obj165CamLine83C 80248790 802487C8 */
/* hh-owned-pool obj165FadeChangeRoom 802487C8 80248800 */
