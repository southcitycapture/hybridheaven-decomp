#include "context.h"

typedef struct obj082CamLine214_StructCmd {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj082CamLine214_StructCmd;

typedef struct obj082CamLine214_StructSub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x14];
    s32 unk24;
    u8 pad2[0x8];
    s32 unk30;
    u8 pad3[0xC];
    u8 unk40[8];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj082CamLine214_StructSub;

typedef struct obj082CamLine214_StructNode {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0xD];
    obj082CamLine214_StructSub *unk30;
} obj082CamLine214_StructNode;

typedef struct obj082CamLine214_StructSelf {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0xC];
    s16 unk3C;
    u8 pad2[0x36];
    s32 unk74;
    u8 pad3[0x18];
    s16 unk90;
    u8 pad4[0x6];
    u8 unk98;
} obj082CamLine214_StructSelf;

typedef struct obj082CamLine214_StructCam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} obj082CamLine214_StructCam;

typedef struct obj082CamLine214_StructCamOwner {
    u8 pad0[0x2C];
    obj082CamLine214_StructCam *unk2C;
} obj082CamLine214_StructCamOwner;

extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void kindGetSegAddr(void *, void *, s32, s32);
extern void hudHpHide(void);
extern void sndPlay(s32);
extern void objSetDobjKindModel(void *, s32, s32, s32);
void obj082LightsReset(void);
extern struct obj082LightsReset_Struct gGameWork;
extern u8 gModelSetupDlOpa[];
extern void obj082PlayerAct4();
extern u8 gRenderFogOpaDl[];
extern u8 gRenderSilhouetteXluDl[];
extern u8 gObj082CamLine214Gfx[];
extern u8 D_80258688[];
extern const u8 D_8025C324[];
extern f32 D_8025C6BC;
extern f32 D_8025C6C0;
extern f32 D_8025C6C4;
extern f32 D_8025C6C8;
extern f32 D_8025C6CC;
extern f32 D_8025C6D0;
extern f32 D_8025C6D4;
extern f32 D_8025C6D8;
extern f32 D_8025C6DC;
extern f32 D_8025C6E0;
extern f32 D_8025DDA0;
extern f32 D_8025DDA4;
extern f32 D_8025DDA8;

#define GB(off) (((u8 *)&gGameWork)[off])
#define CAM (((obj082CamLine214_StructCamOwner **)((u8 *)&gGameWork + 0xE0))[0]->unk2C)

extern void func_801C3B2C(u16);
extern void func_801C3B10(s32);
void obj082CamLine214(obj082CamLine214_StructSelf *arg0, obj082CamLine214_StructNode **arg1) {
    obj082CamLine214_StructCmd sp70;

    sp70 = *(obj082CamLine214_StructCmd *)gSdataModelDobjDesc;
    sp70.unk4 = 0x80000900;
    dobjCreate(arg0, &sp70);
    sp70.unk4 = 0x80000900;
    dobjCreate(arg0, &sp70);
    sp70.unk4 = 0x80000900;
    dobjCreate(arg0, &sp70);
    sp70.unk4 = 0x80000900;
    dobjCreate(arg0, &sp70);
    sp70.unk4 = 0x80000300;
    dobjCreate(arg0, &sp70);
    sp70.unk4 = 0x80000900;
    dobjCreate(arg0, &sp70);
    sp70.unk4 = 0x80000900;
    dobjCreate(arg0, &sp70);
    sp70.unk4 = 0x80000600;
    dobjCreate(arg0, &sp70);
    gobjCollectDobjs(arg0);

    objSetDobjKindModel(arg0, 0, 0x303, 0);
    arg1[0]->unk30->unk24 |= 0x400;
    arg1[0]->unk30->unk30 = (s32)gRenderFogOpaDl | 0x40000000;
    arg1[0]->unk30->unk4 = 0.0f;
    arg1[0]->unk30->unk8 = (-2382.0f);
    arg1[0]->unk30->unkC = 0.0f;
    arg1[0]->unk30->unk4C = GB(0xF32);
    arg1[0]->unk30->unk4D = GB(0xF33);
    arg1[0]->unk30->unk4E = GB(0xF34);
    arg1[0]->unk30->unk4F = GB(0xF35);

    objSetDobjKindModel(arg0, 1, 0x303, 1);
    arg1[1]->unk30->unk30 = (s32)gRenderFogOpaDl | 0x40000000;
    arg1[1]->unk30->unk24 |= 0x400;
    arg1[1]->unk30->unk4 = 0.0f;
    arg1[1]->unk30->unk8 = (-2382.0f);
    arg1[1]->unk30->unkC = 0.0f;
    arg1[1]->unk30->unk4C = GB(0xF32);
    arg1[1]->unk30->unk4D = GB(0xF33);
    arg1[1]->unk30->unk4E = GB(0xF34);
    arg1[1]->unk30->unk4F = GB(0xF35);

    objSetDobjKindModel(arg0, 2, 0x303, 3);
    arg1[2]->unk30->unk30 = (s32)gRenderFogOpaDl | 0x40000000;
    arg1[2]->unk30->unk24 |= 0x400;
    arg1[2]->unk30->unk4 = 0.0f;
    arg1[2]->unk30->unk8 = (-2382.0f);
    arg1[2]->unk30->unkC = 0.0f;
    arg1[2]->unk30->unk4C = GB(0xF32);
    arg1[2]->unk30->unk4D = GB(0xF33);
    arg1[2]->unk30->unk4E = GB(0xF34);
    arg1[2]->unk30->unk4F = GB(0xF35);

    objSetDobjKindModel(arg0, 3, 0x303, 4);
    kindGetSegAddr(arg0, arg1[3]->unk30->unk40, 0x2F8, 0xF);
    arg1[3]->unk30->unk24 |= 0x4000;
    arg1[3]->unk30->unk30 = (s32)gObj082CamLine214Gfx | 0x40000000;
    arg1[3]->unk30->unk4 = 0.0f;
    arg1[3]->unk30->unk8 = (-2382.0f);
    arg1[3]->unk30->unkC = 0.0f;
    arg1[3]->unk30->unk4C = 0;
    arg1[3]->unk30->unk4D = 0;
    arg1[3]->unk30->unk4E = 0xFF;
    arg1[3]->unk30->unk4F = 0xFF;

    objSetDobjKindModel(arg0, 4, 0x304, 0);
    kindGetSegAddr(arg0, arg1[4]->unk30->unk40, 0x2F8, 0x12);
    arg1[4]->unk30->unk24 |= 0x4100;
    arg1[4]->unk30->unk30 = (s32)D_80258688 | 0x40000000;
    arg1[4]->unk30->unk4 = 0.0f;
    arg1[4]->unk30->unk8 = (-2382.0f);
    arg1[4]->unk30->unkC = 0.0f;
    arg1[4]->unk30->unk48 = 0xFF;
    arg1[4]->unk30->unk49 = 0xFF;
    arg1[4]->unk30->unk4A = 0xFF;
    arg1[4]->unk30->unk4B = 0x9A;
    arg1[4]->unk30->unk4C = 0;
    arg1[4]->unk30->unk4D = 0;
    arg1[4]->unk30->unk4E = 0xFF;
    arg1[4]->unk30->unk4F = 0xFF;

    objSetDobjKindModel(arg0, 5, 0x2FA, 0xD);
    arg1[5]->unk30->unk30 = (s32)gModelSetupDlOpa | 0x40000000;
    arg1[5]->unk30->unk24 |= 0x400;
    arg1[5]->unk30->unk4 = 0.0f;
    arg1[5]->unk30->unk8 = (-1582.0f);
    arg1[5]->unk30->unkC = 0.0f;
    arg1[5]->unk30->unk4C = GB(0xF32);
    arg1[5]->unk30->unk4D = GB(0xF33);
    arg1[5]->unk30->unk4E = GB(0xF34);
    arg1[5]->unk30->unk4F = GB(0xF35);

    objSetDobjKindModel(arg0, 6, 0x2FA, 9);
    arg1[6]->unk30->unk30 = (s32)gModelSetupDlOpa | 0x40000000;
    arg1[6]->unk30->unk24 |= 0x400;
    arg1[6]->unk30->unk4C = GB(0xF32);
    arg1[6]->unk30->unk4D = GB(0xF33);
    arg1[6]->unk30->unk4E = GB(0xF34);
    arg1[6]->unk30->unk4F = GB(0xF35);
    arg1[6]->unk22 = 0;

    objSetDobjKindModel(arg0, 7, 0x2FA, 0xB);
    arg1[7]->unk30->unk24 |= 0x100;
    arg1[7]->unk30->unk30 = (s32)gRenderSilhouetteXluDl | 0x40000000;
    arg1[7]->unk30->unk4 = 162.0f;
    arg1[7]->unk30->unk8 = -1.0f;
    arg1[7]->unk30->unkC = 0.0f;
    arg1[7]->unk30->unk48 = 0xFF;
    arg1[7]->unk30->unk49 = 0xAF;
    arg1[7]->unk30->unk4A = 0;
    arg1[7]->unk30->unk4B = 0x80;
    arg1[7]->unk22 = 0;

    D_8025DDA0 = 0.0f;
    D_8025DDA4 = (-2382.0f);
    D_8025DDA8 = 0.0f;
    arg0->unk2C = 0xC00;
    arg0->unk74 = kindGetAddr(0x303, 2);
    CAM->unk4 = -76.0f;
    CAM->unk8 = (-2382.0f);
    CAM->unkC = 0.0f;
    CAM->unk12 = 0x800;
    arg0->unk3C = 0;
    arg0->unk90 = 0;
    arg0->unk98 = 0;
    func_801C3B2C(2);
    func_801C3B10(1);
    camera_changeEX(D_8025C324, 0x214, arg0, 0, 1, 0.0f, -65.0f, (-2361.0f), 15.0f, 0.0f, -76.0f, (-2370.0f), 0.0f, 0.0f, 35.0f, -1, -1);
    obj082LightsReset();
    hudHpHide();
    sndPlay(0x194);
    sndPlay(0x6C6);
    gobjSetMidProc(arg0, obj082PlayerAct4);
}
