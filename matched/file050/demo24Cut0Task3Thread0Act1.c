#include "common.h"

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
