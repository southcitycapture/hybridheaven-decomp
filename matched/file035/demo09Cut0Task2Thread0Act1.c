#include "common.h"

typedef struct { s32 words[4]; } demo09Cut0Task2Thread0Act1_Config;
typedef struct {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
    u8 pad14[4];
    f32 scaleX, scaleY, scaleZ;
    u8 pad24[0xC];
    void *resource;
} demo09Cut0Task2Thread0Act1_Transform;
typedef struct { u8 pad0[0x2C]; demo09Cut0Task2Thread0Act1_Transform *transform; } demo09Cut0Task2Thread0Act1_Model;
extern demo09Cut0Task2Thread0Act1_Config D_801E8460;
extern u8 gModelSetupDlTexEdge[];
extern s32 gDemoGroundObj;
extern demo09Cut0Task2Thread0Act1_Model **gDemoGroundDobjs;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);

s32 demo09Cut0Task2Thread0Act1(s32 arg0, s32 arg1) {
    demo09Cut0Task2Thread0Act1_Config config = D_801E8460;

    dobjCreate(gDemoGroundObj, &config);
    gobjCollectDobjs(gDemoGroundObj);
    objSetDobjKindModel(gDemoGroundObj, 0, 0x43E, 0);
    (*gDemoGroundDobjs)->transform->x = 0.0f;
    (*gDemoGroundDobjs)->transform->y = 0.0f;
    (*gDemoGroundDobjs)->transform->z = 0.0f;
    (*gDemoGroundDobjs)->transform->scaleX = 0.05f;
    (*gDemoGroundDobjs)->transform->scaleY = 0.05f;
    (*gDemoGroundDobjs)->transform->scaleZ = 0.05f;
    (*gDemoGroundDobjs)->transform->angle = 0;
    (*gDemoGroundDobjs)->transform->resource = gModelSetupDlTexEdge;
    return 2;
}
