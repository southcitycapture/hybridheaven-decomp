#include "common.h"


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
