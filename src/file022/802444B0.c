#include "common.h"


extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 randInt(s32);
extern f64 D_80252770;
extern f64 D_80252778;
extern f64 D_80252780;
extern f64 D_80252788;
extern f64 D_80252790;
extern f64 D_80252798;
extern f64 D_802527A0;
extern f64 D_802527A8;
extern f64 D_802527B0;
extern f64 D_802527B8;
extern f64 D_802527C0;
extern f64 D_802527C8;
extern f64 D_802527D0;
extern f64 D_802527D8;
extern f64 D_802527E0;
extern f64 D_802527E8;
extern f64 D_802527F0;
extern f64 D_802527F8;
extern f64 D_80252800;
extern f64 D_80252808;
extern f64 D_80252810;
extern f64 D_80252818;
extern f64 D_80252820;
extern f32 D_80252828;
extern f32 D_8025282C;
extern f32 D_80252830;
extern f64 D_80252838;
extern f32 D_80252840;
extern f64 D_80252848;
extern f64 D_80252850;
extern f64 D_80252858;
extern f32 D_80252860;
extern f64 D_80252868;



void obj153SpawnParticles(u16 temp_a0) {
    s32 size_random;
    s32 sp90;
    s32 sp8C;
    s32 sp88;
    s32 temp_s0;
    s32 sp80;

    if ((temp_a0 >= 0x3C1) && !(temp_a0 & 3)) {
        sp88 = randInt(0x3E8);
        sp8C = randInt(0x3E8);
        sp90 = randInt(0x3E8);
        size_random = randInt(0x14);
        fxSpawnParticle((f32) (((f64) (sp88 - 0x1F4) / 10.0) + 70.0), (f32) (((f64) (sp8C - 0x1F4) / 50.0) + (-770.0) + ((f64) (temp_a0 - 0x294) / 5.0)), (f32) (((f64) (sp90 - 0x1F4) / 10.0) + 245.0), 0.0f, 0.0f, 0.0f, 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0xDC, -4, (f32) (((f64) size_random / 100.0) + 2.0), 0xA, 0);
        sp88 = randInt(0x3E8);
        sp8C = randInt(0x3E8);
        sp90 = randInt(0x3E8);
        fxSpawnParticle((f32) (((f64) (sp88 - 0x1F4) / 10.0) + 50.0f), (f32) (((f64) (sp8C - 0x1F4) / 50.0) + (-775.0) + ((f64) (temp_a0 - 0x294) / 5.0)), (f32) (((f64) (sp90 - 0x1F4) / 10.0) + 200.0), 0.0f, 2.0f, 0.0f, 0.0f, 0xFF, 0xE6, 0, 0xFF, 0, 0, 0xE6, -4, (f32) (((f64) randInt(0x14) / 100.0) + 1.0), 9, 0);
        sp88 = randInt(0x3E8);
        sp8C = randInt(0x3E8);
        sp90 = randInt(0x3E8);
        fxSpawnParticle((f32) ((f64) (sp88 - 0x1F4) / 10.0), (f32) (((f64) (sp8C - 0x1F4) / 50.0) + (-770.0) + ((f64) (temp_a0 - 0x294) / 5.0)), (f32) (((f64) (sp90 - 0x1F4) / 10.0) + 250.0), 0.0f, 2.0f, 0.0f, 0.0f, 0xFF, 0xE6, 0, 0xFF, 0, 0, 0xE6, -4, (f32) (((f64) randInt(0x14) / 100.0) + 1.0), 0, 0);
    }
    if ((temp_a0 < 0x3C0) && (temp_a0 >= 0x385) && !(temp_a0 & 3)) {
        sp88 = randInt(0x3E8);
        sp8C = randInt(0x3E8);
        sp90 = randInt(0x3E8);
        fxSpawnParticle((f32) (((f64) (sp88 - 0x1F4) / 10.0) + 125.0), (f32) (((f64) (sp8C - 0x1F4) / 50.0) + (-900.0) + ((f64) (temp_a0 - 0x348) / 5.0)), (f32) (((f64) (sp90 - 0x1F4) / 10.0) + 230.0), 0.0f, 2.0f, 0.0f, 0.0f, 0xFF, 0xE6, 0, 0xFF, 0, 0, 0xE6, -4, (f32) (((f64) randInt(0x14) / 100.0) + 1.0), 9, 0);
    }
    if ((temp_a0 >= 0x371) && !(temp_a0 & 1)) {
        sp88 = randInt(0x3E8);
        sp8C = randInt(0x3E8);
        sp90 = randInt(0x3E8);
        fxSpawnParticle((f32) (((f64) (sp88 - 0x1F4) / 10.0) + 125.0), (f32) (((f64) (sp8C - 0x1F4) / 50.0) + (-770.0) + ((f64) (temp_a0 - 0x2E4) / 20.0)), (f32) (((f64) (sp90 - 0x1F4) / 10.0) + 230.0), 0.0f, 0.0f, 0.0f, 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0xA0, -4, (f32) (((f64) randInt(0x14) / 100.0) + 1.0), 9, 0);
    }
    if ((temp_a0 >= 0x213) && !(temp_a0 & 1)) {
        sp88 = randInt(0x3E8);
        sp8C = randInt(0x3E8);
        sp90 = randInt(0x3E8);
        fxSpawnParticle((f32) (((f64) (sp88 - 0x1F4) / 5.0) + (-245.0)), (f32) (((f64) (sp8C - 0x1F4) / 50.0) + (-730.0)), (f32) (((f64) (sp90 - 0x1F4) / 5.0) + 84.0), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xE6, 0, 0xFF, 0, 0, 0xE6, 0, (f32) (((f64) randInt(0x14) / 100.0) + 0.5), 8, 0);
        sp88 = randInt(0x3E8);
        sp8C = randInt(0x3E8);
        sp90 = randInt(0x3E8);
        fxSpawnParticle((f32) (((f64) (sp88 - 0x1F4) / 5.0) + (-245.0)), (f32) (((f64) (sp8C - 0x1F4) / 50.0) + (-720.0)), (f32) (((f64) (sp90 - 0x1F4) / 5.0) + 84.0), 0.0f, 0.0f, 0.0f, 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0xA0, -2, (f32) (((f64) randInt(0x14) / 100.0) + 0.3), 0xA, 0);
    }
    if ((temp_a0 >= 0x97) && !(temp_a0 & 3)) {
        sp88 = randInt(0x3E8);
        sp8C = randInt(0x3E8);
        sp90 = randInt(0x3E8);
        fxSpawnParticle((f32) (((f64) (sp88 - 0x1F4) / 10.0) + (-105.0)), (f32) (((f64) (sp8C - 0x1F4) / 50.0) + (-730.0)), (f32) (((f64) (sp90 - 0x1F4) / 10.0) + (-186.0)), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xE6, 0, 0xFF, 0, 0, 0xE6, 0, (f32) (((f64) randInt(0x14) / 100.0) + 0.5), 8, 0);
        sp88 = randInt(0x3E8);
        sp8C = randInt(0x3E8);
        sp90 = randInt(0x3E8);
        fxSpawnParticle((f32) (((f64) (sp88 - 0x1F4) / 10.0) + -32.0), (f32) (((f64) (sp8C - 0x1F4) / 50.0) + (-740.0)), (f32) (((f64) (sp90 - 0x1F4) / 10.0) + (-225.0)), 0.0f, 0.0f, 0.0f, 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0xA0, -2, (f32) (((f64) randInt(0x14) / 100.0) + 0.3), 0xA, 0);
    }
    if ((temp_a0 >= 0x213) && (temp_a0 < 0x33E)) {
        if (!((temp_a0 + 0x28) & 0x40) && !(temp_a0 & 3)) {
            fxSpawnParticle((-151.5f), (-750.0f), 98.0f, -6.0f, 1.0f, 1.0f, 0.0f, 0xFF, 0xE6, 0, 0xFF, 0, 0, 0xE6, 0, (f32) (((f64) randInt(0x14) / 100.0) + 0.5), 0xB, 0);
        }
        if (!(temp_a0 & 0x40) && !(temp_a0 & 3)) {
            fxSpawnParticle(-181.0f, -700.0f, 0.0f, -6.0f, 1.0f, 0.0f, 0.0f, 0xFF, 0xE6, 0, 0xFF, 0, 0, 0xE6, 0, (f32) (((f64) randInt(0x14) / 100.0) + 0.5), 0xB, 0);
        }
    }
    if (temp_a0 >= 0x1F5) {
        if ((temp_a0 & 0x40) && !(temp_a0 & 3)) {
            fxSpawnParticle(-185.0f, -740.0f, -106.0f, -8.0f, 1.0f, -8.0f, 0.0f, 0xFF, 0xE6, 0, 0xFF, 0, 0, 0xE6, 0, (f32) (((f64) randInt(0x14) / 100.0) + 0.5), 0xB, 0);
        }
    } else if ((temp_a0 >= 0x12D) && (temp_a0 < 0x1F4)) {
        if ((temp_a0 & 0x40) && !(temp_a0 & 3)) {
            fxSpawnParticle(-185.0f, (-750.0f), -106.0f, -8.0f, 1.0f, -8.0f, 0.0f, 0xFF, 0xE6, 0, 0xFF, 0, 0, 0xE6, 0, (f32) (((f64) randInt(0x14) / 100.0) + (0.8)), 3, 0);
        }
    } else if ((temp_a0 >= 0x97) && (temp_a0 < 0xF0)) {
        if (!(temp_a0 & 3)) {
            fxSpawnParticle(-185.0f, (-7.3e+02f), -106.0f, -8.0f, 1.0f, -8.0f, 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0xE6, 0, (f32) (((f64) randInt(0x14) / 100.0) + 0.5), 0xB, 0);
            sp80 = randInt(0x3E8);
            temp_s0 = randInt(0x3E8);
            sp88 = randInt(0x3E8);
            sp8C = randInt(0x14);
            sp90 = randInt(0x28);
            fxSpawnParticle((f32) (((f64) (sp80 - 0x1F4) / 50.0) + -52.0), (f32) (((f64) (temp_s0 - 0x1F4) / 50.0) + (-740.0)), (f32) (((f64) (sp88 - 0x1F4) / 50.0) + (-245.0)), 0.0f, 0.0f, 0.0f, 0.0f, sp8C + 0xEB, sp90 + 0xC8, 0, 0xFF, 0, 0, 0xC8, -2, (f32) (((f64) randInt(0x14) / 100.0) + 0.3), 9, 0);
        }
        if (!(temp_a0 & 1)) {
            fxSpawnParticle(-185.0f, (-7.5e+02f), -106.0f, -8.0f, 1.0f, -8.0f, 0.0f, 0xFF, 0xE6, 0, 0xFF, 0, 0, 0xE6, 0, (f32) (((f64) randInt(0x14) / 100.0) + (0.8)), 3, 0);
        }
    }
}

#define gSdataModelDobjDesc gSdataModelDobjDesc__obj153Init
#define gModelSetupDlTexEdge gModelSetupDlTexEdge__obj153Init
#define gRenderSilhouetteFogXluDl gRenderSilhouetteFogXluDl__obj153Init
#define gGameWork gGameWork__obj153Init
#define D_80250454 D_80250454__obj153Init
#define D_802528D0 D_802528D0__obj153Init
#define D_802528E8 D_802528E8__obj153Init
#define D_80252914 D_80252914__obj153Init
#define D_80252915 D_80252915__obj153Init
#define D_80252916 D_80252916__obj153Init
#define D_80252917 D_80252917__obj153Init
#define D_80252918 D_80252918__obj153Init
#define D_80252919 D_80252919__obj153Init
#define D_8025291A D_8025291A__obj153Init
#define D_8025291B D_8025291B__obj153Init
#define D_8025291C D_8025291C__obj153Init
#define gobjSetMidProc gobjSetMidProc__obj153Init
#define dobjCreate dobjCreate__obj153Init
#define gobjCollectDobjs gobjCollectDobjs__obj153Init
#define dobjFlagsToDisplayList dobjFlagsToDisplayList__obj153Init
#define objSetDobjOwnKindModel objSetDobjOwnKindModel__obj153Init
#define obj153Main obj153Main__obj153Init


typedef struct obj153Init_StructConfig {
    u32 a;
    u32 b;
    u32 c;
    u32 d;
} obj153Init_StructConfig;

typedef struct obj153Init_StructEntry {
    u8 type;
    u8 id;
    u8 mode;
    u8 scale;
    u8 color1;
    u8 color2;
    s8 value;
} obj153Init_StructEntry;

typedef struct obj153Init_StructObject {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[2];
    s16 angle;
    u8 pad14[4];
    f32 sx;
    f32 sy;
    f32 sz;
    u32 flags;
    u8 pad28[8];
    u32 model;
    u8 pad34[0x14];
    u8 color0;
    u8 color1;
    u8 color2;
    u8 color3;
    u8 env0;
    u8 env1;
    u8 env2;
    u8 env3;
} obj153Init_StructObject;

typedef struct obj153Init_StructNode {
    u8 pad0[0x30];
    obj153Init_StructObject *object;
} obj153Init_StructNode;

typedef struct obj153Init_StructGlobal {
    u8 pad0[0xF20];
    u8 color0;
    u8 color1;
    u8 color2;
    u8 color3;
    u8 color4;
    u8 color5;
    s8 color6;
    s8 color7;
    s8 color8;
    u8 padF29[9];
    u8 env0;
    u8 env1;
    u8 env2;
    u8 env3;
} obj153Init_StructGlobal;

extern obj153Init_StructConfig gSdataModelDobjDesc;
extern obj153Init_StructEntry D_80250454[];
extern obj153Init_StructGlobal gGameWork;
extern u8 gRenderSilhouetteFogXluDl[];
extern u8 gModelSetupDlTexEdge[];
extern s16 D_802528D0[];
extern f32 D_802528E8[];
extern u8 D_80252914;
extern u8 D_80252915;
extern u8 D_80252916;
extern u8 D_80252917;
extern u8 D_80252918;
extern u8 D_80252919;
extern s8 D_8025291A;
extern s8 D_8025291B;
extern s8 D_8025291C;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(s32);
extern u32 dobjFlagsToDisplayList(obj153Init_StructNode *);
extern void objSetDobjOwnKindModel(s32, s32, u8);
extern void obj153Main(s32, void *);
extern void gobjSetMidProc(s32, void (*)(void));

void obj153Init(s32 arg0, obj153Init_StructNode **arg1) {
    obj153Init_StructConfig configs[11];
    obj153Init_StructEntry *entry;
    u8 i;
#define DPRINT(args) ((void)(args))

    for (i = 0; i < 11; i++) {
        configs[i] = gSdataModelDobjDesc;
        D_802528D0[i] = 0;
        entry = &D_80250454[i];
        D_802528E8[i] = (f32)entry->value;
        switch (entry->type) {
        case 3:
            configs[i].b = 0x80000400;
            dobjCreate(arg0, &configs[i]);
            gobjCollectDobjs(arg0);
            arg1[i]->object->x = arg1[i]->object->y = arg1[i]->object->z = 0.0f;
            arg1[i]->object->angle = 0;
            arg1[i]->object->flags |= 0x100;
            arg1[i]->object->model = (u32)gRenderSilhouetteFogXluDl | 0x40000000;
            arg1[i]->object->color3 = entry->mode;
            arg1[i]->object->color0 = entry->scale;
            arg1[i]->object->color1 = entry->color1;
            arg1[i]->object->color2 = entry->color2;
            arg1[i]->object->flags |= 0x400;
            arg1[i]->object->env0 = gGameWork.env0;
            arg1[i]->object->env1 = gGameWork.env1;
            arg1[i]->object->env2 = gGameWork.env2;
            arg1[i]->object->env3 = gGameWork.env3;
            objSetDobjOwnKindModel(arg0, i, entry->id);
            break;
        case 7:
            configs[i].b = 0x80000C00;
            dobjCreate(arg0, &configs[i]);
            gobjCollectDobjs(arg0);
            arg1[i]->object->x = arg1[i]->object->y = arg1[i]->object->z = 0.0f;
            arg1[i]->object->angle = 0;
            arg1[i]->object->model = (u32)gModelSetupDlTexEdge;
            if (entry->mode == 1) {
                arg1[i]->object->flags = 0x13;
                arg1[i]->object->model = dobjFlagsToDisplayList(*arg1);
                arg1[i]->object->env0 = gGameWork.env0;
                arg1[i]->object->env1 = gGameWork.env1;
                arg1[i]->object->env2 = gGameWork.env2;
                arg1[i]->object->env3 = gGameWork.env3;
            } else {
                DPRINT((entry->mode));
            }
            objSetDobjOwnKindModel(arg0, i, entry->id);
            if (entry->scale == 0) {
                arg1[i]->object->sx = arg1[i]->object->sy = arg1[i]->object->sz = 1.0f;
            } else {
                arg1[i]->object->sx = arg1[i]->object->sy = arg1[i]->object->sz =
                    (f32)((f64)(f32)(u32)entry->scale / 100.0);
            }
            break;
        }
    }
#undef DPRINT
    D_80252914 = gGameWork.color0;
    D_80252915 = gGameWork.color1;
    D_80252916 = gGameWork.color2;
    D_80252917 = gGameWork.color3;
    D_80252918 = gGameWork.color4;
    D_80252919 = gGameWork.color5;
    D_8025291A = gGameWork.color6;
    D_8025291B = gGameWork.color7;
    D_8025291C = gGameWork.color8;
    gobjSetMidProc(arg0, obj153Main);
}
#undef gSdataModelDobjDesc
#undef gModelSetupDlTexEdge
#undef gRenderSilhouetteFogXluDl
#undef gGameWork
#undef D_80250454
#undef D_802528D0
#undef D_802528E8
#undef D_80252914
#undef D_80252915
#undef D_80252916
#undef D_80252917
#undef D_80252918
#undef D_80252919
#undef D_8025291A
#undef D_8025291B
#undef D_8025291C
#undef gobjSetMidProc
#undef dobjCreate
#undef gobjCollectDobjs
#undef dobjFlagsToDisplayList
#undef objSetDobjOwnKindModel
#undef obj153Main

#define gGameWork gGameWork__obj153Main
#define D_801BCAE0 D_801BCAE0__obj153Main
#define D_801BCB0E D_801BCB0E__obj153Main
#define D_801BCB0F D_801BCB0F__obj153Main
#define D_801BCB10 D_801BCB10__obj153Main
#define D_801BCB11 D_801BCB11__obj153Main
#define D_801BCB12 D_801BCB12__obj153Main
#define D_8025272C D_8025272C__obj153Main
#define D_80252870 D_80252870__obj153Main
#define D_80252874 D_80252874__obj153Main
#define D_80252878 D_80252878__obj153Main
#define D_8025287C D_8025287C__obj153Main
#define D_80252880 D_80252880__obj153Main
#define D_80252884 D_80252884__obj153Main
#define D_80252888 D_80252888__obj153Main
#define D_8025288C D_8025288C__obj153Main
#define D_80252890 D_80252890__obj153Main
#define D_80252894 D_80252894__obj153Main
#define D_80252898 D_80252898__obj153Main
#define D_802528D0 D_802528D0__obj153Main
#define D_802528E8 D_802528E8__obj153Main
#define D_80252914 D_80252914__obj153Main
#define D_80252915 D_80252915__obj153Main
#define D_80252916 D_80252916__obj153Main
#define sndPlay sndPlay__obj153Main
#define camera_changeEX camera_changeEX__obj153Main
#define roomRequestChange roomRequestChange__obj153Main
#define gfxIsHiRes gfxIsHiRes__obj153Main
#define gfxIsHiResVariant0 gfxIsHiResVariant0__obj153Main
#define rumblePlay rumblePlay__obj153Main
#define func_801C3B10 func_801C3B10__obj153Main
#define func_801C3B2C func_801C3B2C__obj153Main
#define hudHpHide hudHpHide__obj153Main
#define a10FallSpeedStep a10FallSpeedStep__obj153Main
#define a10SinOffset a10SinOffset__obj153Main
#define a10FlashPattern a10FlashPattern__obj153Main
#define a10RumblePattern a10RumblePattern__obj153Main
extern obj153Init_StructGlobal gGameWork;
extern s16 D_802528D0[];
extern f32 D_802528E8[];
extern u8 D_80252914;
extern u8 D_80252915;
extern u8 D_80252916;

typedef struct obj153Main_StructInner {
    u8 pad0[0x22];
    u8 b22;
} obj153Main_StructInner;

typedef struct obj153Main_StructMid {
    u8 pad0[0x24];
    obj153Main_StructInner *p24;
} obj153Main_StructMid;

typedef struct obj153Main_StructG {
    u8 pad0[2];
    s16 h2;
    u8 pad4[0xD8];
    obj153Main_StructMid *pDC;
    u8 padE0[0x15];
    u8 bF5;
} obj153Main_StructG;

extern u16 D_801BCAE0;
extern const char D_8025272C[];
extern f32 D_80252870;
extern f32 D_80252874;
extern f32 D_80252878;
extern f32 D_8025287C;
extern f32 D_80252880;
extern f32 D_80252884;
extern f32 D_80252888;
extern f32 D_8025288C;
extern f32 D_80252890;
extern f32 D_80252894;
extern f32 D_80252898;
extern u8 D_801BCB10;
extern u8 D_801BCB11;
extern u8 D_801BCB12;
extern u8 D_801BCB0E[];
extern u8 D_801BCB0F[];

#define D_802528E6 (((u16 *)D_802528D0)[11])
extern void sndPlay(s32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern s32 gfxIsHiRes();
extern s32 gfxIsHiResVariant0();
extern s32 rumblePlay(u8, u8, s32);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern void hudHpHide();
extern f32 a10FallSpeedStep(f32);
extern f32 a10SinOffset(f32, u16, f32, u16);
extern s32 a10FlashPattern(u16);
extern s32 a10RumblePattern(u16);

#undef gGameWork
#undef D_801BCAE0
#undef D_801BCB0E
#undef D_801BCB0F
#undef D_801BCB10
#undef D_801BCB11
#undef D_801BCB12
#undef D_8025272C
#undef D_802528D0
#undef D_802528E6
#undef D_802528E8
#undef D_80252914
#undef D_80252915
#undef D_80252916
#undef sndPlay
#undef camera_changeEX
#undef roomRequestChange
#undef gfxIsHiRes
#undef gfxIsHiResVariant0
#undef rumblePlay
#undef func_801C3B10
#undef func_801C3B2C
#undef hudHpHide
#undef a10FallSpeedStep
#undef a10SinOffset
#undef a10FlashPattern
#undef a10RumblePattern
#define gGameWork gGameWork__obj153Main_4e33b63d
#define D_801BCAE0 D_801BCAE0__obj153Main_4e33b63d
#define D_801BCB0E D_801BCB0E__obj153Main_4e33b63d
#define D_801BCB0F D_801BCB0F__obj153Main_4e33b63d
#define D_801BCB10 D_801BCB10__obj153Main_4e33b63d
#define D_801BCB11 D_801BCB11__obj153Main_4e33b63d
#define D_801BCB12 D_801BCB12__obj153Main_4e33b63d
#define D_8025272C D_8025272C__obj153Main_4e33b63d
#define D_802528D0 D_802528D0__obj153Main_4e33b63d
#define D_802528E8 D_802528E8__obj153Main_4e33b63d
#define D_80252914 D_80252914__obj153Main_4e33b63d
#define D_80252915 D_80252915__obj153Main_4e33b63d
#define D_80252916 D_80252916__obj153Main_4e33b63d
#define sndPlay sndPlay__obj153Main_4e33b63d
#define camera_changeEX camera_changeEX__obj153Main_4e33b63d
#define roomRequestChange roomRequestChange__obj153Main_4e33b63d
#define gfxIsHiRes gfxIsHiRes__obj153Main_4e33b63d
#define gfxIsHiResVariant0 gfxIsHiResVariant0__obj153Main_4e33b63d
#define rumblePlay rumblePlay__obj153Main_4e33b63d
#define func_801C3B10 func_801C3B10__obj153Main_4e33b63d
#define func_801C3B2C func_801C3B2C__obj153Main_4e33b63d
#define hudHpHide hudHpHide__obj153Main_4e33b63d
#define a10FallSpeedStep a10FallSpeedStep__obj153Main_4e33b63d
#define a10SinOffset a10SinOffset__obj153Main_4e33b63d
#define a10FlashPattern a10FlashPattern__obj153Main_4e33b63d
#define a10RumblePattern a10RumblePattern__obj153Main_4e33b63d
#define obj153Main_StructG obj153Main_StructG__obj153Main_4e33b63d
#define obj153Main_StructInner obj153Main_StructInner__obj153Main_4e33b63d
#define obj153Main_StructMid obj153Main_StructMid__obj153Main_4e33b63d
extern obj153Init_StructGlobal gGameWork;
extern s16 D_802528D0[];
extern f32 D_802528E8[];
extern u8 D_80252914;
extern u8 D_80252915;
extern u8 D_80252916;

typedef struct obj153Main_StructInner {
    u8 pad0[0x22];
    u8 b22;
} obj153Main_StructInner;

typedef struct obj153Main_StructMid {
    u8 pad0[0x24];
    obj153Main_StructInner *p24;
} obj153Main_StructMid;

typedef struct obj153Main_StructG {
    u8 pad0[2];
    s16 h2;
    u8 pad4[0xD8];
    obj153Main_StructMid *pDC;
    u8 padE0[0x15];
    u8 bF5;
} obj153Main_StructG;

extern u16 D_801BCAE0;
extern const char D_8025272C[];
extern u8 D_801BCB10;
extern u8 D_801BCB11;
extern u8 D_801BCB12;
extern u8 D_801BCB0E[];
extern u8 D_801BCB0F[];

#define D_802528E6 (((u16 *)D_802528D0)[11])
extern void sndPlay(s32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern s32 gfxIsHiRes();
extern s32 gfxIsHiResVariant0();
extern s32 rumblePlay(u8, u8, s32);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern void hudHpHide();
extern f32 a10FallSpeedStep(f32);
extern f32 a10SinOffset(f32, u16, f32, u16);
extern s32 a10FlashPattern(u16);
extern s32 a10RumblePattern(u16);

void obj153Main(s32 arg0, obj153Init_StructNode **arg1) {
    s32 v;
    f32 sp80;
    f32 sp7C;
    f32 sp78;
    f32 sp74;
    f32 fv1;
    f32 sp6C;
    u16 sp6A;

    if (((obj153Main_StructG *)&gGameWork)->pDC != NULL) {
        if (((obj153Main_StructG *)&gGameWork)->pDC->p24 != NULL) {
            if (((obj153Main_StructG *)&gGameWork)->bF5 != 0) {
                u8 i;
                ((obj153Main_StructG *)&gGameWork)->pDC->p24->b22 = 0;
                hudHpHide();
                D_801BCAE0 = 0x10;
                func_801C3B2C(0);
                func_801C3B10(0);
                switch ((s32)D_802528E6) {
                case 0x5A:
                    sndPlay(0x271);
                    break;
                case 0x96:
                    sndPlay(0x272);
                    break;
                case 0xBE:
                    D_802528D0[2] = 1;
                    break;
                case 0x12C:
                    D_802528D0[3] = 1;
                    break;
                case 0x136:
                    D_802528D0[9] = 1;
                    break;
                case 0x140:
                    sndPlay(0x272);
                    break;
                case 0x154:
                    D_802528D0[0] = 1;
                    D_802528D0[7] = 1;
                    break;
                case 0x1C0:
                    sndPlay(0x272);
                    break;
                case 0x212:
                    D_802528D0[1] = 1;
                    D_802528D0[8] = 1;
                    break;
                case 0x23A:
                    D_802528D0[4] = 1;
                    break;
                case 0x28A:
                    D_802528D0[10] = 1;
                    break;
                case 0x348:
                    D_802528D0[6] = 1;
                    break;
                case 0x370:
                    D_802528D0[5] = 1;
                    break;
                case 0x398:
                    sndPlay(0x273);
                    break;
                case 0x3C0:
                    sndPlay(0x273);
                    break;
                }
                if (D_802528E6 < 0x1F4) {
                    if ((D_802528E6 >= 0x12D && (D_802528E6 & 0x40)) || (D_802528E6 >= 0x97 && D_802528E6 < 0xF0)) {
                        D_801BCB0E[2] = 0xFF;
                        D_801BCB11 = 0x64;
                        D_801BCB12 = 0x64;
                    } else {
                        D_801BCB0E[2] = D_80252914;
                        D_801BCB11 = D_80252915;
                        D_801BCB12 = D_80252916;
                    }
                } else if (D_802528E6 > 0x1F4) {
                    if (a10FlashPattern(D_802528E6) != 0) {
                        gGameWork.color0 = (u32)gGameWork.color0 + (0xFF - gGameWork.color0) * 0.25;
                        gGameWork.color1 = (u32)gGameWork.color1 + (0x64 - gGameWork.color1) * 0.25;
                        gGameWork.color2 = (u32)gGameWork.color2 + (0x64 - gGameWork.color2) * 0.25;
                    } else {
                        gGameWork.color0 = (u32)gGameWork.color0 + (D_80252914 - gGameWork.color0) * 0.25;
                        gGameWork.color1 = (u32)gGameWork.color1 + (D_80252915 - gGameWork.color1) * 0.25;
                        gGameWork.color2 = (u32)gGameWork.color2 + (D_80252916 - gGameWork.color2) * 0.25;
                    }
                }
                i = 0;
                do {
                    if ((v = ((u16 *)D_802528D0)[i]) >= 0x51) {
                        D_802528E8[i] = a10FallSpeedStep(D_802528E8[i]);
                        arg1[i]->object->y += D_802528E8[i];
                        ((u16 *)D_802528D0)[i] += 1;
                    } else if (v >= 0x15) {
                        arg1[i]->object->y = a10SinOffset(arg1[i]->object->y, v - 0x14, 1.0f, 0x800);
                        ((u16 *)D_802528D0)[i] += 1;
                    } else if (v > 0) {
                        ((u16 *)D_802528D0)[i] = ((u16 *)D_802528D0)[i] + 1;
                    }
                    i++;
                } while (i < 11);
                obj153SpawnParticles(D_802528E6);
                if (D_802528E6 == 0x5A) {
                    rumblePlay(0, 0, 0x3C);
                }
                if (D_802528E6 == 0x96) {
                    rumblePlay(0, 3, 0x5A);
                }
                if (D_802528E6 == 0xFA) {
                    rumblePlay(0, 1, 0x32);
                }
                if (D_802528E6 == 0x12C) {
                    rumblePlay(0, 3, 0xC8);
                }
                if (D_802528E6 == 0x1F4) {
                    rumblePlay(0, 1, 0x1E);
                }
                if (D_802528E6 >= 0x212 && D_802528E6 < 0x33E) {
                    if (a10RumblePattern(D_802528E6) != 0) {
                        rumblePlay(0, 7, 0xA);
                    } else {
                        rumblePlay(0, 0, 0xA);
                    }
                }
                if (D_802528E6 == 0x33E) {
                    rumblePlay(0, 0, 0x32);
                }
                if (D_802528E6 == 0x370) {
                    rumblePlay(0, 1, 0x14);
                }
                if (D_802528E6 == 0x384) {
                    rumblePlay(0, 2, 0x3C);
                }
                if (D_802528E6 >= 0x3C0) {
                    if (a10RumblePattern(D_802528E6) != 0) {
                        rumblePlay(0, 7, 0xA);
                    } else {
                        rumblePlay(0, 0, 0xA);
                    }
                }
                if (gfxIsHiRes() != 0) {
                    if (gfxIsHiResVariant0() != 0) {
                        sp6A = 0x900;
                    } else {
                        sp6A = 0x700;
                    }
                } else {
                    sp6A = 0x800;
                }
                if (D_802528E6 >= 0x33F) {
                    sp7C = a10SinOffset((-534.0f), D_802528E6, 3.0f, sp6A);
                    fv1 = a10SinOffset((-6.3e+02f), D_802528E6, 3.0f, sp6A);
                    sp80 = -78.0f;
                    sp78 = (267.0f);
                    sp74 = -24.0f;
                    sp6C = 262.0f;
                } else if (D_802528E6 >= 0x1F5) {
                    sp7C = a10SinOffset((-686.0f), D_802528E6, 3.0f, sp6A);
                    fv1 = a10SinOffset((-766.0f), D_802528E6, 3.0f, sp6A);
                    sp80 = (-437.0f);
                    sp78 = 320.0f;
                    sp74 = -160.0f;
                    sp6C = -124.0f;
                } else {
                    sp80 = (-287.0f);
                    sp78 = -106.0f;
                    sp74 = -141.0f;
                    sp6C = -196.0f;
                    if (D_802528E6 >= 0x12D) {
                        sp7C = a10SinOffset(-736.0f, D_802528E6, 3.0f, sp6A);
                        fv1 = a10SinOffset((-758.0f), D_802528E6, 3.0f, sp6A);
                    } else if (D_802528E6 >= 0x97) {
                        sp7C = a10SinOffset(-736.0f, D_802528E6, 2.0f, sp6A);
                        fv1 = a10SinOffset((-758.0f), D_802528E6, 2.0f, sp6A);
                    } else if (D_802528E6 >= 0x5B) {
                        sp7C = a10SinOffset(-736.0f, D_802528E6, (D_802528E6 - 0x5A) / 60.0, sp6A);
                        fv1 = a10SinOffset((-758.0f), D_802528E6, (D_802528E6 - 0x5A) / 60.0, sp6A);
                    } else {
                        sp7C = -736.0f;
                        fv1 = (-758.0f);
                    }
                }
                camera_changeEX(D_8025272C, 0x243, arg0, 0, 1, 10.0f, sp80, sp7C, sp78, 10.0f, sp74, fv1, sp6C, 0.0f, 35.0f, -1, -1);
                if (D_802528E6++ == 0x3FC) {
                    sndPlay(0x6BF);
                    ((obj153Main_StructG *)&gGameWork)->h2 = 4;
                    roomRequestChange(0xF, 0x5D, 2, 2, 2);
                }
            }
        }
    }
}
#undef D_802528E6
#undef gGameWork
#undef D_801BCAE0
#undef D_801BCB0E
#undef D_801BCB0F
#undef D_801BCB10
#undef D_801BCB11
#undef D_801BCB12
#undef D_8025272C
#undef D_802528D0
#undef D_802528E8
#undef D_80252914
#undef D_80252915
#undef D_80252916
#undef sndPlay
#undef camera_changeEX
#undef roomRequestChange
#undef gfxIsHiRes
#undef gfxIsHiResVariant0
#undef rumblePlay
#undef func_801C3B10
#undef func_801C3B2C
#undef hudHpHide
#undef a10FallSpeedStep
#undef a10SinOffset
#undef a10FlashPattern
#undef a10RumblePattern
#undef obj153Main_StructG
#undef obj153Main_StructInner
#undef obj153Main_StructMid
#define gGameWork gGameWork__obj153Main
#define D_801BCAE0 D_801BCAE0__obj153Main
#define D_801BCB0E D_801BCB0E__obj153Main
#define D_801BCB0F D_801BCB0F__obj153Main
#define D_801BCB10 D_801BCB10__obj153Main
#define D_801BCB11 D_801BCB11__obj153Main
#define D_801BCB12 D_801BCB12__obj153Main
#define D_8025272C D_8025272C__obj153Main
#define D_802528D0 D_802528D0__obj153Main
#define D_802528E6 (((u16 *)D_802528D0)[11])
#define D_802528E8 D_802528E8__obj153Main
#define D_80252914 D_80252914__obj153Main
#define D_80252915 D_80252915__obj153Main
#define D_80252916 D_80252916__obj153Main
#define sndPlay sndPlay__obj153Main
#define camera_changeEX camera_changeEX__obj153Main
#define roomRequestChange roomRequestChange__obj153Main
#define gfxIsHiRes gfxIsHiRes__obj153Main
#define gfxIsHiResVariant0 gfxIsHiResVariant0__obj153Main
#define rumblePlay rumblePlay__obj153Main
#define func_801C3B10 func_801C3B10__obj153Main
#define func_801C3B2C func_801C3B2C__obj153Main
#define hudHpHide hudHpHide__obj153Main
#define a10FallSpeedStep a10FallSpeedStep__obj153Main
#define a10SinOffset a10SinOffset__obj153Main
#define a10FlashPattern a10FlashPattern__obj153Main
#define a10RumblePattern a10RumblePattern__obj153Main
#undef D_802528E6
#undef gGameWork
#undef D_801BCAE0
#undef D_801BCB0E
#undef D_801BCB0F
#undef D_801BCB10
#undef D_801BCB11
#undef D_801BCB12
#undef D_8025272C
#undef D_80252870
#undef D_80252874
#undef D_80252878
#undef D_8025287C
#undef D_80252880
#undef D_80252884
#undef D_80252888
#undef D_8025288C
#undef D_80252890
#undef D_80252894
#undef D_80252898
#undef D_802528D0
#undef D_802528E8
#undef D_80252914
#undef D_80252915
#undef D_80252916
#undef sndPlay
#undef camera_changeEX
#undef roomRequestChange
#undef gfxIsHiRes
#undef gfxIsHiResVariant0
#undef rumblePlay
#undef func_801C3B10
#undef func_801C3B2C
#undef hudHpHide
#undef a10FallSpeedStep
#undef a10SinOffset
#undef a10FlashPattern
#undef a10RumblePattern



/* Readonly diagnostics, formerly D_802526D0.s. */
const u8 D_802526D0[0x5C] =
    "%d \270\304\314\334\244\316\245\252\245\326\245\270\245\247\272\356\300\256\n\000\000"
    "timer %d\n\000\000\000"
    "\245\317\245\244\245\354\245\276\244\307\244\271\241\243\n\000"
    "\245\267\245\315\245\271\245\263\244\316\245\317\245\244\245\354\245\276\244\307\244\271\241\243\n\000\000\000"
    "\311\270\275\340\244\307\244\271\241\243\n";

/* Readonly diagnostics, formerly frozen rodata_802444B0. */
const char D_8025272C[0x44] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a10_s03_explodedemo.c\000"
    "\000\000\000";
/* hh-owned-pool obj153SpawnParticles 80252770 80252870 */
/* hh-owned-pool obj153Main 80252870 8025289C */
