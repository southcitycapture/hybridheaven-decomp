#include "common.h"

extern void demoCamSetNear(f32);
extern void demoCamSetFov(f32);
extern void demoCamSetEye(f32, f32, f32);
extern void D_8038BD88(f32, f32, f32);

s32 demo24Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    if (demoTimeElapsed(0x53EC60) != 0) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye((-128.899994f), (-158.800003f), 45.4f);
        D_8038BD88(-143.0f, 14.5f, 0.0f);
        return 1;
    }
    demoCamSetFov(33.2999992f);
    demoCamSetEye(385.0f, 19.3999996f, 0.0f);
    D_8038BD88(182.0f, 20.0f, 0.0f);
    return 0;
}


extern void D_8038C158();

s32 demo24Cut0Task0Thread0Act1CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x90F560) != 0) {
        D_8038C158();
        return 2;
    }
    return 1;
}

#define D_8038C17C D_8038C17C__demo24Cut0Task0Thread0Act2Camera
#define demoSoundPlay demoSoundPlay__demo24Cut0Task0Thread0Act2Camera
extern void demoSoundPlay(s32 arg0);


extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

s32 demo24Cut0Task0Thread0Act2Camera(s32 arg0, s32 arg1) {
    f32 a;
    f32 b;
    f32 c;
    f32 d;
    d = 33.0f;
    c = 70.5f;
    a = 11.6000004f;

    b = 64.1999969f;

    if (D_8038C17C(0.0f, 3.0f, a, c, b, a, c, b, 93.0999985f, (-46.5999985f), 26.7000008f, 145.0f, 6.69999981f, 1.29999995f, d, d) != 0) {
        demoSoundPlay(0x635);
        return 3;
    }
    return 2;
}
#undef D_8038C17C
#undef demoSoundPlay


s32 demo24Cut0Task0Thread0Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


extern void demoRoomLightsClear(void);
extern s32 D_801CCF48(s32, void *);
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;

s32 demo24Cut0Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(gDemoTask1Obj, gDemoTask1ProcArg);
    return 1;
}


extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32, s32, s32);
extern void demoLightSetColor(s32, s32, s32, s32);
extern void demoLightSetDir(s32, s32, s32, s32);

s32 demo24Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0xB3, 0xB3, 0xB3);
    demoLightSetDir(0, -0x40, -0x40, 0x1A);
    demoLightSetColor(1, 0xB3, 0xB3, 0xB3);
    demoLightSetDir(1, 0x40, 0x40, -0x1A);
    demoLightSetAmbient(0x28, 0x28, 0x28);
    return 2;
}


s32 demo24Cut0Task1Thread0Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}

extern void D_8038BA70(void);
extern void demoMeshCountTex(void);
extern s32 demoLoadKindFiles(s32 arg0, void *arg1);
extern s32 demoAllocKindFile0(s32 arg0, void *arg1);
extern u8 gDemoMeshObjSlots[];
extern u8 D_8038DDA8[];
extern u8 D_8038DDC0[];
extern u8 gDemoMeshTexSlots[];

s32 demo24Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x463, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x464, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0x46E, D_8038DDC0);
    D_8038BA70();
    ((s32 *)gDemoMeshTexSlots)[1] = 0x2800;
    if (demoAllocKindFile0(0x46F, gDemoMeshTexSlots) != 0) {
        demoMeshCountTex();
    }
    return 1;
}

#define gDemoTexPrimAlphaXluDl gDemoTexPrimAlphaXluDl__demo24Cut0Task3Thread0Act1
#define gDemoTexCutoutDl gDemoTexCutoutDl__demo24Cut0Task3Thread0Act1
#define gDemoGlowXluDl gDemoGlowXluDl__demo24Cut0Task3Thread0Act1
#define gDemoTexDecalXluDl gDemoTexDecalXluDl__demo24Cut0Task3Thread0Act1
#define gDemoGlowDecalXluDl gDemoGlowDecalXluDl__demo24Cut0Task3Thread0Act1
#define D_801E39F4 D_801E39F4__demo24Cut0Task3Thread0Act1
#define D_801E3A04 D_801E3A04__demo24Cut0Task3Thread0Act1
#define D_801E3A14 D_801E3A14__demo24Cut0Task3Thread0Act1
#define D_801E3A24 D_801E3A24__demo24Cut0Task3Thread0Act1
#define D_801E3A34 D_801E3A34__demo24Cut0Task3Thread0Act1
#define D_801E3A44 D_801E3A44__demo24Cut0Task3Thread0Act1
#define D_801E3A54 D_801E3A54__demo24Cut0Task3Thread0Act1
#define D_801E3A64 D_801E3A64__demo24Cut0Task3Thread0Act1
#define gDemoMeshObj gDemoMeshObj__demo24Cut0Task3Thread0Act1
#define gDemoMeshDobjs gDemoMeshDobjs__demo24Cut0Task3Thread0Act1
#define dobjCreate dobjCreate__demo24Cut0Task3Thread0Act1
#define gobjCollectDobjs gobjCollectDobjs__demo24Cut0Task3Thread0Act1
#define objSetDobjKindModel objSetDobjKindModel__demo24Cut0Task3Thread0Act1
#define kindGetSegAddr kindGetSegAddr__demo24Cut0Task3Thread0Act1
#define func_801D9F00 func_801D9F00__demo24Cut0Task3Thread0Act1
extern s32 gDemoMeshObj;
extern u32 gDemoMeshDobjs;


typedef struct demo24Cut0Task3Thread0Act1_StructData { s32 x[4]; } demo24Cut0Task3Thread0Act1_StructData;
typedef struct demo24Cut0Task3Thread0Act1_StructNode {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u8 pad10[2]; s16 unk12;
    u8 pad14[4]; f32 unk18, unk1C, unk20;
    s32 unk24; u8 pad28[8]; s32 unk30;
    u8 pad34[0x14];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
} demo24Cut0Task3Thread0Act1_StructNode;
typedef struct demo24Cut0Task3Thread0Act1_StructItem {
    u8 pad0[0x22]; u8 unk22; u8 pad23[0xD];
    demo24Cut0Task3Thread0Act1_StructNode *unk30;
} demo24Cut0Task3Thread0Act1_StructItem;
typedef struct demo24Cut0Task3Thread0Act1_StructRoot {
    demo24Cut0Task3Thread0Act1_StructItem *items[22];
} demo24Cut0Task3Thread0Act1_StructRoot;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern u8 gDemoTexPrimAlphaXluDl[];
extern u8 gDemoTexCutoutDl[];
extern u8 gDemoGlowXluDl[];
extern u8 gDemoTexDecalXluDl[];
extern u8 gDemoGlowDecalXluDl[];
extern void func_801D9F00(void);
extern demo24Cut0Task3Thread0Act1_StructData D_801E39F4;
extern demo24Cut0Task3Thread0Act1_StructData D_801E3A04;
extern demo24Cut0Task3Thread0Act1_StructData D_801E3A14;
extern demo24Cut0Task3Thread0Act1_StructData D_801E3A24;
extern demo24Cut0Task3Thread0Act1_StructData D_801E3A34;
extern demo24Cut0Task3Thread0Act1_StructData D_801E3A44;
extern demo24Cut0Task3Thread0Act1_StructData D_801E3A54;
extern demo24Cut0Task3Thread0Act1_StructData D_801E3A64;
#define ROOT (*(demo24Cut0Task3Thread0Act1_StructRoot **)&gDemoMeshDobjs)
#define NODE(n) (ROOT->items[n]->unk30)
typedef struct demo24Cut0Task3Thread0Act1_StructLoopRoot {
    demo24Cut0Task3Thread0Act1_StructItem *first[8];
    demo24Cut0Task3Thread0Act1_StructItem *loopitems[14];
} demo24Cut0Task3Thread0Act1_StructLoopRoot;
#define LOOPITEM (ROOT->items[i + 8])

#undef gDemoTexPrimAlphaXluDl
#undef gDemoTexCutoutDl
#undef gDemoGlowXluDl
#undef gDemoTexDecalXluDl
#undef gDemoGlowDecalXluDl
#undef D_801E39F4
#undef D_801E3A04
#undef D_801E3A14
#undef D_801E3A24
#undef D_801E3A34
#undef D_801E3A44
#undef D_801E3A54
#undef D_801E3A64
#undef gDemoMeshObj
#undef gDemoMeshDobjs
#undef dobjCreate
#undef gobjCollectDobjs
#undef objSetDobjKindModel
#undef kindGetSegAddr
#undef func_801D9F00
#define gDemoTexPrimAlphaXluDl gDemoTexPrimAlphaXluDl__demo24Cut0Task3Thread0Act1_a3590742
#define gDemoTexCutoutDl gDemoTexCutoutDl__demo24Cut0Task3Thread0Act1_a3590742
#define gDemoGlowXluDl gDemoGlowXluDl__demo24Cut0Task3Thread0Act1_a3590742
#define gDemoTexDecalXluDl gDemoTexDecalXluDl__demo24Cut0Task3Thread0Act1_a3590742
#define gDemoGlowDecalXluDl gDemoGlowDecalXluDl__demo24Cut0Task3Thread0Act1_a3590742
#define D_801E39F4 D_801E39F4__demo24Cut0Task3Thread0Act1_a3590742
#define D_801E3A04 D_801E3A04__demo24Cut0Task3Thread0Act1_a3590742
#define D_801E3A14 D_801E3A14__demo24Cut0Task3Thread0Act1_a3590742
#define D_801E3A24 D_801E3A24__demo24Cut0Task3Thread0Act1_a3590742
#define D_801E3A34 D_801E3A34__demo24Cut0Task3Thread0Act1_a3590742
#define D_801E3A44 D_801E3A44__demo24Cut0Task3Thread0Act1_a3590742
#define D_801E3A54 D_801E3A54__demo24Cut0Task3Thread0Act1_a3590742
#define D_801E3A64 D_801E3A64__demo24Cut0Task3Thread0Act1_a3590742
#define gDemoMeshObj gDemoMeshObj__demo24Cut0Task3Thread0Act1_a3590742
#define gDemoMeshDobjs gDemoMeshDobjs__demo24Cut0Task3Thread0Act1_a3590742
#define dobjCreate dobjCreate__demo24Cut0Task3Thread0Act1_a3590742
#define gobjCollectDobjs gobjCollectDobjs__demo24Cut0Task3Thread0Act1_a3590742
#define objSetDobjKindModel objSetDobjKindModel__demo24Cut0Task3Thread0Act1_a3590742
#define kindGetSegAddr kindGetSegAddr__demo24Cut0Task3Thread0Act1_a3590742
#define func_801D9F00 func_801D9F00__demo24Cut0Task3Thread0Act1_a3590742
#define demo24Cut0Task3Thread0Act1_StructData demo24Cut0Task3Thread0Act1_StructData__demo24Cut0Task3Thread0Act1_a3590742
#define demo24Cut0Task3Thread0Act1_StructItem demo24Cut0Task3Thread0Act1_StructItem__demo24Cut0Task3Thread0Act1_a3590742
#define demo24Cut0Task3Thread0Act1_StructNode demo24Cut0Task3Thread0Act1_StructNode__demo24Cut0Task3Thread0Act1_a3590742
#define demo24Cut0Task3Thread0Act1_StructRoot demo24Cut0Task3Thread0Act1_StructRoot__demo24Cut0Task3Thread0Act1_a3590742

extern s32 gDemoMeshObj;
extern u32 gDemoMeshDobjs;
typedef struct demo24Cut0Task3Thread0Act1_StructData { s32 x[4]; } Data;
typedef struct demo24Cut0Task3Thread0Act1_StructNode {
    u8 pad0[4]; f32 x,y,z; u8 pad10[2]; s16 rot;
    u8 pad14[4]; f32 sx,sy,sz; s32 flags; u8 pad28[8]; s32 dl;
    u8 pad34[0xC]; u8 anim[8]; u8 color[8];
} Node;
typedef struct demo24Cut0Task3Thread0Act1_StructItem { u8 pad0[0x22]; u8 active; u8 pad23[13]; Node *node; } Item;
typedef struct demo24Cut0Task3Thread0Act1_StructRoot { Item *items[8]; Item *pool[14]; } Root;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32,s32,s32,s32);
extern void kindGetSegAddr(s32,s32,s32,s32);
extern u8 gDemoTexPrimAlphaXluDl[];
extern u8 gDemoTexCutoutDl[];
extern u8 gDemoGlowXluDl[];
extern u8 gDemoTexDecalXluDl[];
extern u8 gDemoGlowDecalXluDl[];
extern void func_801D9F00(void);
extern Data D_801E39F4;
extern Data D_801E3A04;
extern Data D_801E3A14;
extern Data D_801E3A24;
extern Data D_801E3A34;
extern Data D_801E3A44;
extern Data D_801E3A54;
extern Data D_801E3A64;
#define ITEM(n) (((Root *)gDemoMeshDobjs)->items[n])
#define N(n) (ITEM(n)->node)
#define POOL(n) (((Root *)gDemoMeshDobjs)->pool[n])
#define ORIGIN(node) ((node)->x=0.0f, (node)->y=0.0f, (node)->z=0.0f)
#define POS(n) ORIGIN(N(n))
#define SCALE(n) (N(n)->sx=1, N(n)->sy=1, N(n)->sz=1)
#define COLOR(n,k,r,g,b,a) (N(n)->color[k]=r, N(n)->color[(k)+1]=g, N(n)->color[(k)+2]=b, N(n)->color[(k)+3]=a)
#define DL(p) ((s32)(p)|segment)
#define LOAD_PAIR(n,hi,lo) do { presets[n][1]=hi; presets[n][0]=lo; } while (0)
#define ADD(v) dobjCreate(gDemoMeshObj,&v)
#define ADD_MANY(v,n) do { for (index=0;index<(n);index++) ADD(v); } while (0)
#define BIND(n,a,b) objSetDobjKindModel(gDemoMeshObj,n,a,b)
#define BIND_TRIO(n,id) do { BIND(n,id,2); BIND((n)+1,id,3); BIND((n)+2,id,4); } while (0)
s32 demo24Cut0Task3Thread0Act1(s32 index,s32 arg1) {
    Data presets[4][2];
    s32 addr;
    s32 segment=0x40000000;
    s32 shared;
    LOAD_PAIR(3,D_801E39F4,D_801E3A04); LOAD_PAIR(2,D_801E3A14,D_801E3A24);
    LOAD_PAIR(1,D_801E3A34,D_801E3A44); LOAD_PAIR(0,D_801E3A54,D_801E3A64);
    ADD(presets[3][0]); ADD(presets[3][0]);
    ADD_MANY(presets[1][0],2);
    ADD(presets[1][0]); ADD(presets[3][1]); ADD(presets[1][1]); ADD(presets[1][0]);
    ADD_MANY(presets[1][1],14);
    gobjCollectDobjs(gDemoMeshObj);
    BIND(0,0x463,0); BIND_TRIO(1,0x463); BIND(4,0x463,5);
    BIND_TRIO(5,0x464);
    index=0; do { BIND(index+8,0x46E,0); } while(++index<14);
    POS(0); N(0)->rot=0; SCALE(0);
    POS(1); N(1)->dl=DL(gDemoTexCutoutDl); N(1)->flags=0x100; COLOR(1,0,255,255,255,255); N(1)->rot=0; SCALE(1);
    POS(2); N(2)->rot=0; N(2)->dl=(shared=DL(gDemoGlowXluDl)); N(2)->flags=0x300;
    COLOR(2,0,0,255,255,127); COLOR(2,4,255,255,255,127);
    POS(3); N(3)->rot=0; N(3)->dl=shared; N(3)->flags=0x300; COLOR(3,0,255,0,0,127); COLOR(3,4,255,255,255,127);
    POS(4); N(4)->rot=0; N(4)->dl=DL(gDemoTexDecalXluDl); N(4)->flags=0x100; COLOR(4,0,255,255,255,127);
    POS(5); N(5)->rot=0; SCALE(5);
    POS(6); N(6)->rot=0; N(6)->dl=DL(gDemoTexPrimAlphaXluDl); N(6)->flags=0x100; COLOR(6,0,255,255,255,255);
    addr=DL(func_801D9F00);
    POS(7); N(7)->rot=0; N(7)->dl=DL(gDemoGlowDecalXluDl); N(7)->flags=0x300; COLOR(7,0,0,0,0,127);
    N(7)->color[4]=0x3F; N(7)->color[5]=0x5D; N(7)->color[6]=0x29; N(7)->color[7]=127;
    index=0;
    do {
        kindGetSegAddr(gDemoMeshObj,(s32)POOL(index)->node->anim,0x46F,0);
        POOL(index)->node->dl=addr; POOL(index)->node->flags=0x300; POOL(index)->node->color[0]=255; POOL(index)->node->color[1]=255; POOL(index)->node->color[2]=255; POOL(index)->node->color[3]=127; POOL(index)->node->color[4]=255; POOL(index)->node->color[5]=255; POOL(index)->node->color[6]=255; POOL(index)->node->color[7]=127; POOL(index)->active=0;
    } while (++index != 14);
    return 2;
}
#undef ITEM
#undef N
#undef POOL
#undef ORIGIN
#undef POS
#undef SCALE
#undef COLOR
#undef DL
#undef LOAD_PAIR
#undef ADD
#undef ADD_MANY
#undef BIND
#undef BIND_TRIO
#undef gDemoTexPrimAlphaXluDl
#undef gDemoTexCutoutDl
#undef gDemoGlowXluDl
#undef gDemoTexDecalXluDl
#undef gDemoGlowDecalXluDl
#undef D_801E39F4
#undef D_801E3A04
#undef D_801E3A14
#undef D_801E3A24
#undef D_801E3A34
#undef D_801E3A44
#undef D_801E3A54
#undef D_801E3A64
#undef gDemoMeshObj
#undef gDemoMeshDobjs
#undef dobjCreate
#undef gobjCollectDobjs
#undef objSetDobjKindModel
#undef kindGetSegAddr
#undef func_801D9F00
#undef demo24Cut0Task3Thread0Act1_StructData
#undef demo24Cut0Task3Thread0Act1_StructItem
#undef demo24Cut0Task3Thread0Act1_StructNode
#undef demo24Cut0Task3Thread0Act1_StructRoot
#define gDemoTexPrimAlphaXluDl gDemoTexPrimAlphaXluDl__demo24Cut0Task3Thread0Act1
#define gDemoTexCutoutDl gDemoTexCutoutDl__demo24Cut0Task3Thread0Act1
#define gDemoGlowXluDl gDemoGlowXluDl__demo24Cut0Task3Thread0Act1
#define gDemoTexDecalXluDl gDemoTexDecalXluDl__demo24Cut0Task3Thread0Act1
#define gDemoGlowDecalXluDl gDemoGlowDecalXluDl__demo24Cut0Task3Thread0Act1
#define D_801E39F4 D_801E39F4__demo24Cut0Task3Thread0Act1
#define D_801E3A04 D_801E3A04__demo24Cut0Task3Thread0Act1
#define D_801E3A14 D_801E3A14__demo24Cut0Task3Thread0Act1
#define D_801E3A24 D_801E3A24__demo24Cut0Task3Thread0Act1
#define D_801E3A34 D_801E3A34__demo24Cut0Task3Thread0Act1
#define D_801E3A44 D_801E3A44__demo24Cut0Task3Thread0Act1
#define D_801E3A54 D_801E3A54__demo24Cut0Task3Thread0Act1
#define D_801E3A64 D_801E3A64__demo24Cut0Task3Thread0Act1
#define gDemoMeshObj gDemoMeshObj__demo24Cut0Task3Thread0Act1
#define gDemoMeshDobjs gDemoMeshDobjs__demo24Cut0Task3Thread0Act1
#define dobjCreate dobjCreate__demo24Cut0Task3Thread0Act1
#define gobjCollectDobjs gobjCollectDobjs__demo24Cut0Task3Thread0Act1
#define objSetDobjKindModel objSetDobjKindModel__demo24Cut0Task3Thread0Act1
#define kindGetSegAddr kindGetSegAddr__demo24Cut0Task3Thread0Act1
#define func_801D9F00 func_801D9F00__demo24Cut0Task3Thread0Act1
#undef ROOT
#undef NODE
#undef LOOPITEM
#undef i
#undef gDemoTexPrimAlphaXluDl
#undef gDemoTexCutoutDl
#undef gDemoGlowXluDl
#undef gDemoTexDecalXluDl
#undef gDemoGlowDecalXluDl
#undef D_801E39F4
#undef D_801E3A04
#undef D_801E3A14
#undef D_801E3A24
#undef D_801E3A34
#undef D_801E3A44
#undef D_801E3A54
#undef D_801E3A64
#undef gDemoMeshObj
#undef gDemoMeshDobjs
#undef dobjCreate
#undef gobjCollectDobjs
#undef objSetDobjKindModel
#undef kindGetSegAddr
#undef func_801D9F00


extern u32 gDemoMeshDobjs;
extern s32 D_801E3A74;
extern s32 D_801E3A78;

s32 demo24Cut0Task3Thread0Act2(s32 arg0, s32 arg1) {
    *(u8 *)(*(u32 *)(*(u32 *)(gDemoMeshDobjs + 0x18) + 0x30) + 0x4B) = 0xFF;
    D_801E3A74 = 0;
    D_801E3A78 = 0;
    return 3;
}


typedef struct { u8 pad[0x4B]; u8 unk4B; } demo24Cut0Task3Thread0Act3_S3;
typedef struct { u8 pad[0x30]; demo24Cut0Task3Thread0Act3_S3 *unk30; } demo24Cut0Task3Thread0Act3_S2;
typedef struct { u8 pad[0x18]; demo24Cut0Task3Thread0Act3_S2 *unk18; } demo24Cut0Task3Thread0Act3_S1;

s32 demo24Cut0Task3Thread0Act3(s32 arg0, s32 arg1) {
    f32 t;
    f32 a;
    f32 b;
    f32 d;
    f32 c;

    t = (f32)D_801E3A74 / 30.0f;
    if (D_801E3A78 != 0) {
        a = 255.0f * t;
        b = 215.0f * t + 40.0f;
        d = -40.0f * t + 40.0f;
        c = d;
    } else {
        a = -255.0f * t + 255.0f;
        b = -100.0f * t + 140.0f;
        d = 40.0f * t;
        c = d;
    }
    ((demo24Cut0Task3Thread0Act3_S1 *)*(u32 *)&gDemoMeshDobjs)->unk18->unk30->unk4B = (u32)a;
    demoLightSetAmbient((u8)(u32)b, (u8)(u32)d, (u8)(u32)c);
    D_801E3A74++;
    if (D_801E3A74 >= 30) {
        if (D_801E3A78 != 0) {
            D_801E3A78 = 0;
        } else {
            D_801E3A78 = 1;
        }
        D_801E3A74 = 0;
    }
    return 3;
}


extern s32 demoCopyTask(s32, void *);
extern void demoSoundPlay(s32 arg0);

s32 demo24Cut0Task3Thread1Act0(s32 arg0, s32 arg1) {
    u8 sp18[0x1F8];

    demoCopyTask(3, sp18);
    if (*(s32 *)(sp18 + 0xC) >= 2) {
        demoSoundPlay(0x502);
        return 1;
    }
    return 0;
}

extern s32 D_801E3D90[];

typedef struct demo24AnimSlotsClear_Struct1 {
    u8 pad[0x22];
    u8 flag;
} demo24AnimSlotsClear_Struct1;
typedef struct demo24AnimSlotsClear_Struct0 {
    u8 pad[0x20];
    demo24AnimSlotsClear_Struct1 *items[14];
} demo24AnimSlotsClear_Struct0;
extern s32 D_801E3D94;
extern s32 D_801E3D98[];
extern s32 D_801E3DC8[];
extern s32 D_801E3DCC;
extern s32 D_801E3DD0[];
extern s32 D_801E3E00;

void demo24AnimSlotsClear(void) {
    s32 i;

    for (i = 0; i < 14; i++) {
        D_801E3D90[i] = 0;
        D_801E3DC8[i] = 0;
        ((demo24AnimSlotsClear_Struct0 *)gDemoMeshDobjs)->items[i]->flag = 0;
    }
}

#define gDemoMeshDobjs gDemoMeshDobjs__demo24AnimSlotSet

extern u8 *gDemoMeshDobjs;

void demo24AnimSlotSet(s32 arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    s32 temp_v0;

    temp_v0 = arg0 * 4;
    D_801E3D90[arg0] = arg1;
    if (arg1 != 0) {
        *(u8 *)(*(s32 *)(gDemoMeshDobjs + temp_v0 + 0x20) + 0x22) = 1;
    } else {
        *(u8 *)(*(s32 *)(gDemoMeshDobjs + temp_v0 + 0x20) + 0x22) = 0;
    }
    *(f32 *)(*(s32 *)(*(s32 *)(gDemoMeshDobjs + temp_v0 + 0x20) + 0x30) + 4) = arg2;
    *(f32 *)(*(s32 *)(*(s32 *)(gDemoMeshDobjs + temp_v0 + 0x20) + 0x30) + 8) = arg3;
    *(f32 *)(*(s32 *)(*(s32 *)(gDemoMeshDobjs + temp_v0 + 0x20) + 0x30) + 0xC) = arg4;
}
#undef gDemoMeshDobjs

extern s32 gDemoMeshObj;
extern s32 D_801E3A8C;
extern s32 D_801E3B00[];
extern void kindGetSegAddr(s32, s32, s32, s32);

s32 demo24AnimSlotStep(s32 arg0) {
    if (D_801E3D90[arg0] != 0) {
        kindGetSegAddr(gDemoMeshObj, *(s32 *)(((s32 *)gDemoMeshDobjs)[arg0 + 8] + 0x30) + 0x40, 0x46F, D_801E3B00[D_801E3DC8[arg0]]);
        D_801E3DC8[arg0] += 1;
        D_801E3DC8[arg0] %= D_801E3A8C;
    }
}

#define demo24AnimSlotsClear demo24AnimSlotsClear__demo24Cut0Task3Thread1Act1

typedef struct {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} demo24Cut0Task3Thread1Act1_Struct2;

typedef struct {
    u8 pad0[0x30];
    demo24Cut0Task3Thread1Act1_Struct2 *unk30;
} demo24Cut0Task3Thread1Act1_Struct1;

typedef struct {
    u8 pad0[0x20];
    demo24Cut0Task3Thread1Act1_Struct1 *unk20[14];
} demo24Cut0Task3Thread1Act1_Struct0;

extern void demo24AnimSlotsClear();

s32 demo24Cut0Task3Thread1Act1(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 6; i++) {
        ((demo24Cut0Task3Thread1Act1_Struct0 *)gDemoMeshDobjs)->unk20[i]->unk30->unk10 = 0;
        ((demo24Cut0Task3Thread1Act1_Struct0 *)gDemoMeshDobjs)->unk20[i]->unk30->unk12 = 0;
        ((demo24Cut0Task3Thread1Act1_Struct0 *)gDemoMeshDobjs)->unk20[i]->unk30->unk14 = 0;
        ((demo24Cut0Task3Thread1Act1_Struct0 *)gDemoMeshDobjs)->unk20[i]->unk30->unk18 = 1.0f;
        ((demo24Cut0Task3Thread1Act1_Struct0 *)gDemoMeshDobjs)->unk20[i]->unk30->unk1C = 1.0f;
        ((demo24Cut0Task3Thread1Act1_Struct0 *)gDemoMeshDobjs)->unk20[i]->unk30->unk20 = 1.0f;
    }
    for (i = 6; i < 14; i++) {
        ((demo24Cut0Task3Thread1Act1_Struct0 *)gDemoMeshDobjs)->unk20[i]->unk30->unk10 = 0;
        ((demo24Cut0Task3Thread1Act1_Struct0 *)gDemoMeshDobjs)->unk20[i]->unk30->unk12 = 0;
        ((demo24Cut0Task3Thread1Act1_Struct0 *)gDemoMeshDobjs)->unk20[i]->unk30->unk14 = 0x1800;
        ((demo24Cut0Task3Thread1Act1_Struct0 *)gDemoMeshDobjs)->unk20[i]->unk30->unk18 = 0.5f;
        ((demo24Cut0Task3Thread1Act1_Struct0 *)gDemoMeshDobjs)->unk20[i]->unk30->unk1C = 0.5f;
        ((demo24Cut0Task3Thread1Act1_Struct0 *)gDemoMeshDobjs)->unk20[i]->unk30->unk20 = 1.0f;
    }
    demo24AnimSlotsClear();
    return 2;
}
#undef demo24AnimSlotsClear

extern void demoFrameTimerStart(s32 a0, s32 a1);

s32 demo24Cut0Task3Thread1Act2(s32 arg0, s32 arg1) {
    demoFrameTimerStart(3, 1);
    return 3;
}

#define demoFrameTimerStop demoFrameTimerStop__demo24Cut0Task3Thread1Act3
#define demoFrameTimerGet demoFrameTimerGet__demo24Cut0Task3Thread1Act3
#define demo24AnimSlotSet demo24AnimSlotSet__demo24Cut0Task3Thread1Act3
#define demo24AnimSlotStep demo24AnimSlotStep__demo24Cut0Task3Thread1Act3
#define demoSoundPlay demoSoundPlay__demo24Cut0Task3Thread1Act3
extern u32 demoFrameTimerGet(s32, s32);
extern void demoFrameTimerStop(s32, s32);
extern void demo24AnimSlotSet(s32, s32, f32, f32, f32);
extern s32 demo24AnimSlotStep(s32);
extern void demoSoundPlay(s32);

s32 demo24Cut0Task3Thread1Act3(s32 arg0, s32 arg1) {
    u32 var_v0;
    s32 var_s0;

    var_v0 = demoFrameTimerGet(3, 1);
    switch (var_v0) {
    case 0x1E:
        demo24AnimSlotSet(0, 1, 230.0f, 20.0f, 5.0f);
        demoSoundPlay(0x503);
        break;
    case 0x3C:
        demo24AnimSlotSet(1, 1, 170.0f, 20.0f, 10.0f);
        demoSoundPlay(0x504);
        break;
    case 0x46:
        demo24AnimSlotSet(2, 1, 210.0f, 20.0f, -14.0f);
        demoSoundPlay(0x504);
        break;
    case 0x5A:
        demo24AnimSlotSet(3, 1, 250.0f, 20.0f, -9.0f);
        demoSoundPlay(0x504);
        break;
    case 0x5F:
        demo24AnimSlotSet(4, 1, 260.0f, 20.0f, -9.0f);
        demoSoundPlay(0x504);
        break;
    case 0x6E:
        demo24AnimSlotSet(5, 1, 187.0f, 20.0f, -3.0f);
        demoSoundPlay(0x504);
        break;
    case 0x79:
        demo24AnimSlotSet(6, 1, -130.0f, -59.0f, 33.0f);
        demoSoundPlay(0x504);
        break;
    case 0x82:
        demo24AnimSlotSet(7, 1, -130.0f, -55.0f, -16.0f);
        demoSoundPlay(0x504);
        break;
    case 0x87:
        demo24AnimSlotSet(8, 1, -130.0f, -14.0f, -22.0f);
        demoSoundPlay(0x504);
        break;
    case 0xAA:
        demo24AnimSlotSet(9, 1, -130.0f, -35.0f, 4.0f);
        demoSoundPlay(0x504);
        break;
    case 0xBE:
        demo24AnimSlotSet(0xA, 1, -130.0f, -101.0f, 32.0f);
        demoSoundPlay(0x504);
        break;
    case 0xC3:
        demo24AnimSlotSet(0xB, 1, -130.0f, -36.0f, 25.0f);
        demoSoundPlay(0x504);
        break;
    case 0xD2:
        demo24AnimSlotSet(0xC, 1, -130.0f, -72.0f, 47.0f);
        demoSoundPlay(0x504);
        break;
    case 0xE6:
        demo24AnimSlotSet(0xD, 1, -130.0f, -70.0f, 11.0f);
        demoSoundPlay(0x504);
        break;
    case 0xEB:
        demoFrameTimerStop(3, 1);
        return 4;
    }
    var_s0 = 0;
    do {
        demo24AnimSlotStep(var_s0);
        var_s0++;
    } while (var_s0 != 0xE);
    return 3;
}
#undef demoFrameTimerStop
#undef demoFrameTimerGet
#undef demo24AnimSlotSet
#undef demo24AnimSlotStep
#undef demoSoundPlay

#define demo24AnimSlotStep demo24AnimSlotStep__demo24Cut0Task3Thread1Act4

extern s32 demo24AnimSlotStep(s32);

s32 demo24Cut0Task3Thread1Act4(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i != 0xE; i++) {
        demo24AnimSlotStep(i);
    }
    return 4;
}
#undef demo24AnimSlotStep

s32 demoTimeElapsed(u64 time);

extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);
extern s16 D_80089354;
extern u8 D_801BBD54;
extern s32 gDemoObj;

s32 demo24Cut0Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    if (demoTimeElapsed(0x7A120) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 2);
        return 1;
    }
    return 0;
}



s32 demo24Cut0Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo24Cut0Task6Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}

#define D_8038C97C D_8038C97C__demo24Cut0Task6Thread0Act3Wait

extern void D_8038C97C();

s32 demo24Cut0Task6Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 3;
    }
    if (demoTimeElapsed(0xCDFE60) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0x3C, 0, 1);
        return 4;
    }
    return 3;
}
#undef D_8038C97C



s32 demo24Cut0Task6Thread0Act4(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 4;
    }
    return 5;
}


s32 demo24Cut0Task6Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}
