#include "common.h"

typedef struct battleModelBuildDrawOrder_StructData {
    u8 pad[0xC];
    u16 count;
} battleModelBuildDrawOrder_StructData;
typedef struct battleModelBuildDrawOrder_StructNode {
    struct battleModelBuildDrawOrder_StructNode *left;
    u8 pad[4];
    struct battleModelBuildDrawOrder_StructNode *right;
} battleModelBuildDrawOrder_StructNode;
typedef struct battleModelBuildDrawOrder_Struct {
    u8 pad[0x24];
    battleModelBuildDrawOrder_StructNode *root;
    u8 pad2[0x34];
    battleModelBuildDrawOrder_StructData *data;
} battleModelBuildDrawOrder_Struct;

extern u8 D_8038CCE0[];
extern battleModelBuildDrawOrder_StructNode *D_8038CD00[];

void battleModelBuildDrawOrder(battleModelBuildDrawOrder_Struct *arg0, battleModelBuildDrawOrder_StructNode **arg1) {
    s32 i;
    u8 depth;
    s32 j;
    battleModelBuildDrawOrder_StructNode *left;
    battleModelBuildDrawOrder_StructData *data;
    battleModelBuildDrawOrder_StructNode *node;

    data = arg0->data;
    depth = 0;
    node = arg0->root;
    for (i = 0; i < data->count; i++) {
            for (j = 0; j < data->count; j++) {
                if (node == arg1[j]) {
                    break;
                }
            }
            D_8038CCE0[i] = j;
            left = node->left;
            if (node->right != NULL) {
                if (left != NULL) {
                    D_8038CD00[depth] = left;
                    depth = (depth + 1) & 0xFF;
                }
                node = node->right;
            } else {
                node = left;
                if ((left == NULL) && (depth != 0)) {
                    node = D_8038CD00[--depth];
                } else {
                    node = left;
                }
            }
    }
}


typedef struct battleModelFindDrawSlot_StructInner {
    u8 pad[0xC];
    u16 count;
} battleModelFindDrawSlot_StructInner;

typedef struct battleModelFindDrawSlot_Struct {
    u8 pad[0x5C];
    battleModelFindDrawSlot_StructInner *data;
} battleModelFindDrawSlot_Struct;


s32 battleModelFindDrawSlot(arg0, arg1)
    u8 *arg0;
    u8 arg1;
{
    s32 i;
    battleModelFindDrawSlot_StructInner *inner;

    inner = ((battleModelFindDrawSlot_Struct *)arg0)->data;
    for (i = 0, arg0 = D_8038CCE0; i < inner->count; i++) {
        if (arg1 == *arg0) {
            return i & 0xFF;
        }
        arg0++;
    }
    return 0xFF;
}

#define battleModelFindDrawSlot battleModelFindDrawSlot__battleModelSetLightRange

typedef struct battleModelSetLightRange_StructData {
    u8 pad[0xC];
    u16 count;
} battleModelSetLightRange_StructData;

typedef struct battleModelSetLightRange_Struct {
    u8 pad[0x5C];
    battleModelSetLightRange_StructData *data;
} battleModelSetLightRange_Struct;

extern s32 battleModelFindDrawSlot(void *, s32);
extern u8 D_8038CCC0[];

void battleModelSetLightRange(battleModelSetLightRange_Struct *arg0, u8 arg1, u16 arg2, u16 arg3)
{
  s32 limit;
  battleModelSetLightRange_StructData *new_var;
  s32 i;
  new_var = arg0->data;
  limit = new_var->count - 1;
  if (limit < arg2)
  {
    arg2 = limit;
  }
  i = (limit + 1) <= arg3;
  if (i)
  {
    arg3 = limit;
  }
  for (i = arg2; i <= arg3; i++)
  {
    D_8038CCC0[battleModelFindDrawSlot(arg0, i & 0xFF)] = arg1;
  }

}
#undef battleModelFindDrawSlot


typedef struct battleStatusLightCreate_Struct {
    u8 pad[0x2C];
    void *unk2C;
    u8 unk30;
    u8 unk31;
} battleStatusLightCreate_Struct;
extern battleStatusLightCreate_Struct *gobjCreateChild(void *, void *);
extern void *D_801BBCCC;
extern u8 D_803883E0[];
extern s32 gobjClearDobjLights(void *);

#define gobjCreateChild gobjCreateChild__battleStatusLightCreate
#define battleModelSetLightRange_Struct battleModelSetLightRange_Struct__battleStatusLightCreate
#define battleModelSetLightRange_StructData battleModelSetLightRange_StructData__battleStatusLightCreate
#define battleStatusLightCreate_Struct battleStatusLightCreate_Struct__battleStatusLightCreate
typedef struct battleModelSetLightRange_StructData {
    u8 pad[0xC];
    u16 count;
} battleModelSetLightRange_StructData;
typedef struct battleModelSetLightRange_Struct {
    u8 pad[0x5C];
    battleModelSetLightRange_StructData *data;
} battleModelSetLightRange_Struct;


typedef struct battleStatusLightCreate_Struct {
    u8 pad[0x2C];
    void *unk2C;
    u8 unk30;
    u8 unk31;
} battleStatusLightCreate_Struct;
extern battleStatusLightCreate_Struct *gobjCreateChild(void *, void *);

void battleStatusLightCreate(battleModelSetLightRange_Struct *arg0, s32 arg1) {
    battleStatusLightCreate_Struct *t;
    battleModelSetLightRange_StructData *data;
    u8 *def;
    u8 visible;

    data = arg0->data;
    if ((void *)arg0 == D_801BBCCC) {
        visible = 0;
    } else {
        visible = 1;
    }
    gobjClearDobjLights(arg0);
    def = D_803883E0;
    t = gobjCreateChild(arg0, def);
    t->unk30 = visible;
    t->unk2C = arg0;
    t->unk31 = data->count;
}
#undef gobjCreateChild
#undef battleModelSetLightRange_Struct
#undef battleModelSetLightRange_StructData
#undef battleStatusLightCreate_Struct

#define battleStatusLightMain battleStatusLightMain__battleStatusLightInit

extern void gobjSetMidProc(void *, void *);
extern void battleStatusLightMain();

typedef struct battleStatusLightInit_Struct {
    u8 pad[0x33];
    u8 unk33;
    u8 unk34;
    u8 pad2[0x3];
    u8 unk38;
} battleStatusLightInit_Struct;

void battleStatusLightInit(battleStatusLightInit_Struct *arg0, s32 arg1) {
    arg0->unk34 = 0;
    arg0->unk33 = 0;
    arg0->unk38 = 0;
    gobjSetMidProc(arg0, battleStatusLightMain);
}
#undef battleStatusLightMain


u8 battleStatusLightBlend(u8 arg0, u8 arg1, f32 arg2) {
    return (f32)(u8)((arg0 + arg1) / 2) + (f32)(s8)((arg0 - arg1) / 2) * arg2;
}

/* Readonly diagnostics, formerly D_8038B480.s. */
const u8 D_8038B480[0xA0] =
    "====== motion camera data  ====== anime_no %d  frame %f\n\000\000\000\000"
    "trans  x:%f y;%f z:%f\n\000\000"
    "lookat x:%f y;%f z:%f\n\000\000"
    "forvy:%f roll:%04x\n\000"
    "\244\271\244\307\244\313\265\273\245\253\245\341\245\351\244\254\302\270\272\337\244\267\244\306\244\244\244\336\244\271\n";

/* Readonly diagnostics, formerly D_8038B520.s. */
const u8 D_8038B520[0x7C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/player/battle_motion_camera.c\000"
    "cmt_set.anime_no %d max_suu %d\n\000"
    "\300\357\306\256\245\253\245\341\245\351\244\313\314\341\244\353\n\000\000";

/* Readonly diagnostics, formerly D_8038B59C.s. */
const u8 D_8038B59C[0x68] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/player/battle_motion_camera.c\000"
    "\245\342\241\274\245\267\245\347\245\363 \245\253\245\341\245\351\244\362\262\362\312\374\244\267\244\336\244\271\n\000";

/* Readonly diagnostics, formerly D_8038B604.s. */
const u8 D_8038B604[0x234] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/player/battle_motion_camera.c\000"
    "\265\273 %d \244\316\245\253\245\341\245\351\244\254\270\253\244\304\244\253\244\352\244\336\244\273\244\363\241\243\265\273\245\253\245\341\245\351\244\317\273\310\315\321\244\267\244\336\244\273\244\363\241\243\n\000\000\000"
    "\245\320\245\310\245\353\245\253\245\341\245\351\244\254OFF\244\312\244\277\244\341\265\273\245\253\245\341\245\351\244\362\274\302\271\324\244\267\244\336\244\273\244\363\n\000\000"
    "\244\271\244\307\244\313\265\273\245\253\245\341\245\351\244\254\302\270\272\337\244\267\244\306\244\244\244\336\244\271\n\000"
    "cam check0 \265\273\244\344\244\351\244\354\245\253\245\341\245\351\n\000\000"
    "\312\311\244\242\244\277\244\352\244\307\265\273\244\344\244\351\244\354\245\253\245\341\245\351\244\254\273\310\244\250\244\336\244\273\244\363\n\000\000\000"
    "cam check1\n\000"
    "cam check2\n\000"
    "cam check3\n\000"
    "\312\311\244\242\244\277\244\352\244\307\265\273\245\253\245\341\245\351\244\254\273\310\244\250\244\336\244\273\244\363\n\000"
    "\265\273\245\253\245\341\245\351\244\316\260\334\306\260\300\350\244\313\312\311\244\254\244\242\244\353\244\316\244\307\273\310\315\321\244\267\244\336\244\273\244\363\n\000"
    "\000\000\000\000"
    "battle_model_dobj_links[%d] = %d\n\000\000\000"
    "Error!! checck_model_dobj_draw_links  no = %d\n\000\000"
    "battle_model_light_kind[%d] = %d\n\000\000\000"
    "colkind[%d][0] = %d, [1] = %d\n\000\000"
    "pt_end = %d\n\000\000\000";

#define battleModelBuildDrawOrder battleModelBuildDrawOrder__battleStatusLightMain
#define battleModelBuildDrawOrder_Struct battleModelBuildDrawOrder_Struct__battleStatusLightMain
#define battleModelBuildDrawOrder_StructData battleModelBuildDrawOrder_StructData__battleStatusLightMain
#define battleModelBuildDrawOrder_StructNode battleModelBuildDrawOrder_StructNode__battleStatusLightMain
#define battleModelSetLightRange battleModelSetLightRange__battleStatusLightMain
#define battleModelSetLightRange_Struct battleModelSetLightRange_Struct__battleStatusLightMain
#define battleModelSetLightRange_StructData battleModelSetLightRange_StructData__battleStatusLightMain
#define battleStatusLightBlend battleStatusLightBlend__battleStatusLightMain
#define battleStatusLightDestroy battleStatusLightDestroy__battleStatusLightMain
typedef struct battleModelBuildDrawOrder_StructData {
    u8 pad[0xC];
    u16 count;
} battleModelBuildDrawOrder_StructData;
typedef struct battleModelBuildDrawOrder_StructNode {
    struct battleModelBuildDrawOrder_StructNode *left;
    u8 pad[4];
    struct battleModelBuildDrawOrder_StructNode *right;
} battleModelBuildDrawOrder_StructNode;
typedef struct battleModelBuildDrawOrder_Struct {
    u8 pad[0x24];
    battleModelBuildDrawOrder_StructNode *root;
    u8 pad2[0x34];
    battleModelBuildDrawOrder_StructData *data;
} battleModelBuildDrawOrder_Struct;
void battleModelBuildDrawOrder(battleModelBuildDrawOrder_Struct *arg0, battleModelBuildDrawOrder_StructNode **arg1);
typedef struct battleModelSetLightRange_StructData {
    u8 pad[0xC];
    u16 count;
} battleModelSetLightRange_StructData;
typedef struct battleModelSetLightRange_Struct {
    u8 pad[0x5C];
    battleModelSetLightRange_StructData *data;
} battleModelSetLightRange_Struct;
void battleModelSetLightRange(battleModelSetLightRange_Struct *arg0, u8 arg1, u16 arg2, u16 arg3);
u8 battleStatusLightBlend(u8 arg0, u8 arg1, f32 arg2);
typedef struct battleStatusLightDestroy_Struct {
    u8 pad[0x2C];
    s32 unk2C;
} battleStatusLightDestroy_Struct;
void battleStatusLightDestroy(battleStatusLightDestroy_Struct *arg0, s32 arg1);


typedef struct battleStatusLightMain_StructMaterial { u8 pad[0x34]; s32 unk34; } battleStatusLightMain_StructMaterial;
typedef struct battleStatusLightMain_StructNode { u8 pad[0x2C]; battleStatusLightMain_StructMaterial *unk2C; } battleStatusLightMain_StructNode;
typedef struct battleStatusLightMain_StructActor {
    u8 pad[0x24]; battleStatusLightMain_StructNode *unk24; u8 pad28[0xE]; u16 unk36;
    u8 pad38[0x24]; battleModelBuildDrawOrder_StructData *unk5C;
} battleStatusLightMain_StructActor;
typedef struct battleStatusLightMain_Struct {
    u8 pad[0x2C]; battleStatusLightMain_StructActor *unk2C;
    u8 unk30, unk31, unk32, unk33, unk34, unk35, unk36, unk37;
    u8 unk38, unk39, unk3A, unk3B, unk3C, unk3D, unk3E, unk3F;
} battleStatusLightMain_Struct;
typedef struct battleStatusLightMain_StructState {
    u8 pad[0x30]; u32 unk30; u8 pad34[0x6A]; u16 unk9E;
    u8 padA0[6]; u8 unkA6; u8 padA7[0x211];
    s16 unk2B8, unk2BA, unk2BC, unk2BE, unk2C0, unk2C2;
    u8 pad2C4[0xD2]; u8 unk396;
} battleStatusLightMain_StructState;
typedef struct battleStatusLightMain_StructGlobal {
    u8 pad[0x1C]; u8 unk1C; u8 pad1D[0x13]; u16 unk30;
    u8 pad32[0xAA]; battleStatusLightMain_StructActor *unkDC;
    u8 padE0[0xE40]; u8 unkF20, unkF21, unkF22, unkF23, unkF24, unkF25;
    s8 unkF26, unkF27, unkF28; u8 padF29[0x108]; u8 unk1031;
} battleStatusLightMain_StructGlobal;
typedef struct battleStatusLightMain_StructRun { u8 color; u8 start; } battleStatusLightMain_StructRun;
extern battleStatusLightMain_StructGlobal gGameWork;
extern battleStatusLightMain_StructGlobal gGameWork__a;
extern battleStatusLightMain_StructGlobal gGameWork__b;
extern battleStatusLightMain_StructGlobal gGameWork__c;
extern battleStatusLightMain_StructState D_801BC03C;
extern battleStatusLightMain_StructState D_801BC3D8;
extern battleStatusLightMain_StructNode *gProcDobjs[];
extern u8 gRoomLightsDl[];
extern u8 gItemUseLightDL[];
extern u8 gBattleFighter0LightDl[];
extern u8 gBattleFighter1LightDl[];
extern s8 D_801BCAE0[];
extern s8 D_801BCAE0__a[];
extern s8 D_801BCAE0__b[];
extern s8 D_801BCAE0__c[];
extern u8 D_8038CCC1[];
extern u8 D_801BCC21;
extern s32 gobjCollectDobjs(void *);
extern f32 mathSinTbl13(s16);
extern s32 gobjSetDobjLights(void *, u8, u8, u8);
extern void lightSetAmbient(u8, u8, u8, s32);
extern void lightSetColor(u8, u8, u8, u8);
extern void lightSetDir(u8, s8, s8, s8);

#undef battleModelBuildDrawOrder
#undef battleModelBuildDrawOrder_Struct
#undef battleModelBuildDrawOrder_StructData
#undef battleModelBuildDrawOrder_StructNode
#undef battleModelSetLightRange
#undef battleModelSetLightRange_Struct
#undef battleModelSetLightRange_StructData
#undef battleStatusLightBlend
#undef battleStatusLightDestroy
#define gProcDobjs gProcDobjs__battleStatusLightMain_877eba0b
#define gGameWork gGameWork__battleStatusLightMain_877eba0b
#define gGameWork__a gGameWork__a__battleStatusLightMain_877eba0b
#define gGameWork__b gGameWork__b__battleStatusLightMain_877eba0b
#define gGameWork__c gGameWork__c__battleStatusLightMain_877eba0b
#define D_801BC03C D_801BC03C__battleStatusLightMain_877eba0b
#define D_801BC3D8 D_801BC3D8__battleStatusLightMain_877eba0b
#define battleModelBuildDrawOrder battleModelBuildDrawOrder__battleStatusLightMain_877eba0b
#define battleModelBuildDrawOrder_Struct battleModelBuildDrawOrder_Struct__battleStatusLightMain_877eba0b
#define battleModelBuildDrawOrder_StructData battleModelBuildDrawOrder_StructData__battleStatusLightMain_877eba0b
#define battleModelBuildDrawOrder_StructNode battleModelBuildDrawOrder_StructNode__battleStatusLightMain_877eba0b
#define battleModelSetLightRange battleModelSetLightRange__battleStatusLightMain_877eba0b
#define battleModelSetLightRange_Struct battleModelSetLightRange_Struct__battleStatusLightMain_877eba0b
#define battleModelSetLightRange_StructData battleModelSetLightRange_StructData__battleStatusLightMain_877eba0b
#define battleStatusLightBlend battleStatusLightBlend__battleStatusLightMain_877eba0b
#define battleStatusLightMain_Struct battleStatusLightMain_Struct__battleStatusLightMain_877eba0b
#define battleStatusLightMain_StructActor battleStatusLightMain_StructActor__battleStatusLightMain_877eba0b
#define battleStatusLightMain_StructGlobal battleStatusLightMain_StructGlobal__battleStatusLightMain_877eba0b
#define battleStatusLightMain_StructMaterial battleStatusLightMain_StructMaterial__battleStatusLightMain_877eba0b
#define battleStatusLightMain_StructNode battleStatusLightMain_StructNode__battleStatusLightMain_877eba0b
#define battleStatusLightMain_StructRun battleStatusLightMain_StructRun__battleStatusLightMain_877eba0b
#define battleStatusLightMain_StructState battleStatusLightMain_StructState__battleStatusLightMain_877eba0b
#define battleStatusLightDestroy battleStatusLightDestroy__battleStatusLightMain_877eba0b
#define battleStatusLightDestroy_Struct battleStatusLightDestroy_Struct__battleStatusLightMain_877eba0b
typedef struct battleModelBuildDrawOrder_StructData {
    u8 pad[0xC];
    u16 count;
} battleModelBuildDrawOrder_StructData;
typedef struct battleModelBuildDrawOrder_StructNode {
    struct battleModelBuildDrawOrder_StructNode *left;
    u8 pad[4];
    struct battleModelBuildDrawOrder_StructNode *right;
} battleModelBuildDrawOrder_StructNode;
typedef struct battleModelBuildDrawOrder_Struct {
    u8 pad[0x24];
    battleModelBuildDrawOrder_StructNode *root;
    u8 pad2[0x34];
    battleModelBuildDrawOrder_StructData *data;
} battleModelBuildDrawOrder_Struct;
void battleModelBuildDrawOrder(battleModelBuildDrawOrder_Struct *arg0, battleModelBuildDrawOrder_StructNode **arg1);
typedef struct battleModelSetLightRange_StructData {
    u8 pad[0xC];
    u16 count;
} battleModelSetLightRange_StructData;
typedef struct battleModelSetLightRange_Struct {
    u8 pad[0x5C];
    battleModelSetLightRange_StructData *data;
} battleModelSetLightRange_Struct;
void battleModelSetLightRange(battleModelSetLightRange_Struct *arg0, u8 arg1, u16 arg2, u16 arg3);
u8 battleStatusLightBlend(u8 arg0, u8 arg1, f32 arg2);
typedef struct battleStatusLightDestroy_Struct {
    u8 pad[0x2C];
    s32 unk2C;
} battleStatusLightDestroy_Struct;
void battleStatusLightDestroy(battleStatusLightDestroy_Struct *arg0, s32 arg1);

#define DPRINT(args)


typedef struct battleStatusLightMain_StructMaterial { u8 pad[0x34]; s32 unk34; } battleStatusLightMain_StructMaterial;
typedef struct battleStatusLightMain_StructNode { u8 pad[0x2C]; battleStatusLightMain_StructMaterial *unk2C; } battleStatusLightMain_StructNode;
typedef struct battleStatusLightMain_StructActor {
    u8 pad[0x24]; battleStatusLightMain_StructNode *unk24; u8 pad28[0xE]; u16 unk36;
    u8 pad38[0x24]; battleModelBuildDrawOrder_StructData *unk5C;
} battleStatusLightMain_StructActor;
typedef struct battleStatusLightMain_Struct {
    u8 pad[0x2C]; battleStatusLightMain_StructActor *unk2C;
    u8 unk30, unk31, unk32, unk33, unk34, unk35, unk36, unk37;
    u8 unk38, unk39, unk3A, unk3B, unk3C, unk3D, unk3E, unk3F;
} battleStatusLightMain_Struct;
typedef struct battleStatusLightMain_StructState {
    u8 pad[0x30]; u32 unk30; u8 pad34[0x6A]; u16 unk9E;
    u8 padA0[6]; u8 unkA6; u8 padA7[0x211];
    s16 unk2B8, unk2BA, unk2BC, unk2BE, unk2C0, unk2C2;
    u8 pad2C4[0xD2]; u8 unk396;
} battleStatusLightMain_StructState;
typedef struct battleStatusLightMain_StructGlobal {
    u8 pad[0x1C]; u8 unk1C; u8 pad1D[0x13]; u16 unk30;
    u8 pad32[0xAA]; battleStatusLightMain_StructActor *unkDC;
    u8 padE0[0xE40]; u8 unkF20, unkF21, unkF22, unkF23, unkF24, unkF25;
    s8 unkF26, unkF27, unkF28; u8 padF29[0x108]; u8 unk1031;
} battleStatusLightMain_StructGlobal;
typedef struct battleStatusLightMain_StructRun { u8 color; u8 start; } battleStatusLightMain_StructRun;
extern battleStatusLightMain_StructGlobal gGameWork;
extern battleStatusLightMain_StructGlobal gGameWork__a;
extern battleStatusLightMain_StructGlobal gGameWork__b;
extern battleStatusLightMain_StructGlobal gGameWork__c;
extern battleStatusLightMain_StructState D_801BC03C;
extern battleStatusLightMain_StructState D_801BC3D8;
extern battleStatusLightMain_StructNode *gProcDobjs[];

void battleStatusLightMain(battleStatusLightMain_Struct *arg0, s32 arg1) {
    battleStatusLightMain_StructState *v;
    s32 i;
    u8 r, g, b, r2, g2, b2;
    u16 sp78;
    s16 angle;
    u16 sp74;
    f32 f;
    battleModelBuildDrawOrder_StructData *data;
    battleStatusLightMain_StructRun runs[25];
    u8 index;
    u8 flags;
    u8 count;

    if (arg0->unk2C == gGameWork.unkDC) v = &D_801BC03C;
    else v = &D_801BC3D8;
    data = arg0->unk2C->unk5C;
    sp78 = arg0->unk2C->unk36;
    if (gGameWork.unk1031 == 0xF) return;
    arg0->unk31 = data->count;
    gobjCollectDobjs(arg0->unk2C);
    battleModelBuildDrawOrder((battleModelBuildDrawOrder_Struct *)arg0->unk2C, (battleModelBuildDrawOrder_StructNode **)gProcDobjs);
    if (arg0->unk2C->unk24->unk2C->unk34 == (s32)gItemUseLightDL || arg0->unk2C->unk24->unk2C->unk34 == (s32)gBattleFighter0LightDl || arg0->unk2C->unk24->unk2C->unk34 == (s32)gBattleFighter1LightDl) {
        flags = D_8038CCE0[arg0->unk31 - 1];
        for (i = 1; i < arg0->unk31; i++) {
            gProcDobjs[i]->unk2C->unk34 = 0;
        }
        gProcDobjs[flags]->unk2C->unk34 = (s32)gRoomLightsDl | 0x40000000;
        gobjCollectDobjs(arg0);
        return;
    }
    gobjCollectDobjs(arg0);
    gobjClearDobjLights((s32)arg0->unk2C);
    for (i = 0; i < arg0->unk31; i++) {
        D_8038CCC0[i] = 0xFF;
    }
    arg0->unk38 = 0;
    arg0->unk3C = 0;
    if (v->unk396 != 0 || (v->unk30 << 3 >> 28) == 4) arg0->unk38 |= 1;
    if (v->unk9E != 0) arg0->unk38 |= 2;
    if (gGameWork.unk1C != 0) {
        if (v->unkA6 & 0x40) arg0->unk38 |= 4;
        if (v->unkA6 & 0x80) arg0->unk38 |= 8;
        if (v->unk2B8 < 0) arg0->unk3C |= 1;
        if (v->unk2BA < 0) arg0->unk3C |= 2;
        if (v->unk2BC < 0) arg0->unk3C |= 4;
        if (v->unk2BE < 0) arg0->unk3C |= 8;
        if (v->unk2C0 < 0) arg0->unk3C |= 0x10;
        if (v->unk2C2 < 0) arg0->unk3C |= 0x20;
    }
    if (arg0->unk38 & 0x1F) {
        for (i = 0; i < arg0->unk31; i++) {
            D_8038CCC0[i] = arg0->unk30;
        }
        angle = (s16)(s32)(((f64)(u32)gGameWork.unk30 / 47.0) * 8192.0) & 0x1FFF;
        if (gGameWork.unkDC == arg0->unk2C) angle += 0xAAA;
        f = mathSinTbl13(angle);
        flags = arg0->unk38;
        r = r2 = gGameWork.unkF20;
        g = g2 = gGameWork.unkF21;
        b = b2 = gGameWork.unkF22;
        if (flags & 1) {
            arg0->unk33 = 1;
            r2 = 0; r = 0; g2 = 0xC0; g = 0xC0; b2 = 0xC0; b = 0xC0;
        } else if (flags & 2) {
            arg0->unk33 = 2; r = 0xC0; g = 0; b = 0xFF;
        } else if ((flags & 4) && (flags & 8)) {
            arg0->unk33 = 0xC; r = 0; g = 0xFF; b = 0; r2 = 0xC0; g2 = 0x40; b2 = 0;
        } else if (flags & 4) {
            arg0->unk33 = 4; r = 0x40; g = 0xFF; b = 0;
        } else if (flags & 8) {
            arg0->unk33 = 8; r = 0xC0; g = 0x80; b = 0;
        } else if (flags & 0x10) {
            arg0->unk33 = 0x10; r = 0x30; g = 0x20; b = 0xFF;
        }
        arg0->unk39 = battleStatusLightBlend(r, r2, f);
        arg0->unk3A = battleStatusLightBlend(g, g2, f);
        arg0->unk3B = battleStatusLightBlend(b, b2, f);
        lightSetAmbient(arg0->unk30, arg0->unk39, arg0->unk3A, arg0->unk3B);
        lightSetColor(arg0->unk30, gGameWork.unkF23, gGameWork.unkF24, gGameWork.unkF25);
        if (gGameWork.unkDC) { DPRINT((gGameWork.unkDC)); }
        lightSetDir(arg0->unk30, gGameWork.unkF26, gGameWork.unkF27, gGameWork.unkF28);
    }
    if (arg0->unk3C != 0) {
        if (arg0->unk38 & 0x1F) {
            r2 = arg0->unk39; g2 = arg0->unk3A; b2 = arg0->unk3B;
        } else {
            r2 = gGameWork.unkF20; g2 = gGameWork.unkF21; b2 = gGameWork.unkF22;
        }
        angle = (s16)(s32)(((f64)(u32)gGameWork.unk30 / 47.0) * 8192.0) & 0x1FFF;
        if (gGameWork.unkDC == arg0->unk2C) angle += 0xAAA;
        f = mathSinTbl13(angle);
        arg0->unk3D = battleStatusLightBlend(0xFF, r2, f);
        arg0->unk3E = battleStatusLightBlend(0x40, g2, f);
        arg0->unk3F = battleStatusLightBlend(0x40, b2, f);
        lightSetAmbient(arg0->unk30 + 2, arg0->unk3D, arg0->unk3E, arg0->unk3F);
        if (gGameWork.unkF23) { DPRINT((gGameWork.unkF23)); }
        lightSetColor(arg0->unk30 + 2, gGameWork__b.unkF23, gGameWork__b.unkF24, gGameWork__b.unkF25);
        lightSetDir(arg0->unk30 + 2, D_801BCAE0__a[0x36], D_801BCAE0__b[0x37], D_801BCAE0__c[0x38]);
        if (arg0->unk3C & 1) {
            if (sp78 == 0x56 || sp78 == 0xF6 || sp78 == 0x5A || sp78 == 0x5B) sp74 = 3;
            else sp74 = 6;
            battleModelSetLightRange((battleModelSetLightRange_Struct *)arg0->unk2C, arg0->unk30 + 2, sp74, sp74);
            if (arg0->unk31 == 0x14) battleModelSetLightRange((battleModelSetLightRange_Struct *)arg0->unk2C, arg0->unk30 + 2, 0x13, 0x13);
            else if (arg0->unk31 >= 0x15) battleModelSetLightRange((battleModelSetLightRange_Struct *)arg0->unk2C, arg0->unk30 + 2, 0x13, 0x15);
        }
        if (arg0->unk3C & 2) {
            if (sp78 == 0x56 || sp78 == 0xF6 || sp78 == 0x5A || sp78 == 0x5B) sp74 = 2;
            else sp74 = 3;
            battleModelSetLightRange((battleModelSetLightRange_Struct *)arg0->unk2C, arg0->unk30 + 2, 1, sp74);
        }
        if (arg0->unk3C & 4) battleModelSetLightRange((battleModelSetLightRange_Struct *)arg0->unk2C, arg0->unk30 + 2, 0xA, 0xC);
        if (arg0->unk3C & 8) battleModelSetLightRange((battleModelSetLightRange_Struct *)arg0->unk2C, arg0->unk30 + 2, 7, 9);
        if (arg0->unk3C & 0x10) battleModelSetLightRange((battleModelSetLightRange_Struct *)arg0->unk2C, arg0->unk30 + 2, 0x10, 0x12);
        if (arg0->unk3C & 0x20) battleModelSetLightRange((battleModelSetLightRange_Struct *)arg0->unk2C, arg0->unk30 + 2, 0xD, 0xF);
    }
    for (i = 0; i < 25; i++) {
        runs[i].color = 0xFF;
        runs[i].start = 0;
    }
    runs[0].start = 0;
    runs[0].color = D_8038CCC0[1];
    index = 0;
    for (i = 1; i < arg0->unk31; i++) {
        if (runs[index].color != D_8038CCC0[i]) {
            index++;
            runs[index].color = D_8038CCC0[i];
            runs[index].start = i - 1;
        }
    }
    gobjCollectDobjs(arg0->unk2C);
    for (i = 0; i <= index; i++) {
        count = D_8038CCE0[runs[i].start];
        if (runs[i].color == 0xFF) {
            gProcDobjs[count]->unk2C->unk34 = (s32)gRoomLightsDl | 0x40000000;
        } else {
            gobjSetDobjLights(arg0->unk2C, runs[i].color, count, D_8038CCE0[arg0->unk31 - 1]);
        }
    }
    gobjCollectDobjs(arg0);
    arg0->unk34 = arg0->unk38;
    arg0->unk35 = arg0->unk39;
    if (gGameWork.unkDC) { DPRINT((gGameWork.unkDC)); }
    arg0->unk36 = arg0->unk3A;
    arg0->unk37 = arg0->unk3B;
    flags = D_801BCC21;
    if (flags >= 0xA && flags != 0xF) gobjSetMidProc(arg0, battleStatusLightDestroy);
}
#undef DPRINT
#undef gProcDobjs
#undef gGameWork
#undef gGameWork__a
#undef gGameWork__b
#undef gGameWork__c
#undef D_801BC03C
#undef D_801BC3D8
#undef battleModelBuildDrawOrder
#undef battleModelBuildDrawOrder_Struct
#undef battleModelBuildDrawOrder_StructData
#undef battleModelBuildDrawOrder_StructNode
#undef battleModelSetLightRange
#undef battleModelSetLightRange_Struct
#undef battleModelSetLightRange_StructData
#undef battleStatusLightBlend
#undef battleStatusLightMain_Struct
#undef battleStatusLightMain_StructActor
#undef battleStatusLightMain_StructGlobal
#undef battleStatusLightMain_StructMaterial
#undef battleStatusLightMain_StructNode
#undef battleStatusLightMain_StructRun
#undef battleStatusLightMain_StructState
#undef battleStatusLightDestroy
#undef battleStatusLightDestroy_Struct
#define battleModelBuildDrawOrder battleModelBuildDrawOrder__battleStatusLightMain
#define battleModelBuildDrawOrder_Struct battleModelBuildDrawOrder_Struct__battleStatusLightMain
#define battleModelBuildDrawOrder_StructData battleModelBuildDrawOrder_StructData__battleStatusLightMain
#define battleModelBuildDrawOrder_StructNode battleModelBuildDrawOrder_StructNode__battleStatusLightMain
#define battleModelSetLightRange battleModelSetLightRange__battleStatusLightMain
#define battleModelSetLightRange_Struct battleModelSetLightRange_Struct__battleStatusLightMain
#define battleModelSetLightRange_StructData battleModelSetLightRange_StructData__battleStatusLightMain
#define battleStatusLightBlend battleStatusLightBlend__battleStatusLightMain
#define battleStatusLightDestroy battleStatusLightDestroy__battleStatusLightMain
#undef battleModelBuildDrawOrder
#undef battleModelBuildDrawOrder_Struct
#undef battleModelBuildDrawOrder_StructData
#undef battleModelBuildDrawOrder_StructNode
#undef battleModelSetLightRange
#undef battleModelSetLightRange_Struct
#undef battleModelSetLightRange_StructData
#undef battleStatusLightBlend
#undef battleStatusLightDestroy

#define battleStatusLightDestroy_Struct battleStatusLightDestroy_Struct__battleStatusLightDestroy

extern void gobjDestroy(void *);

typedef struct battleStatusLightDestroy_Struct {
    u8 pad[0x2C];
    s32 unk2C;
} battleStatusLightDestroy_Struct;

void battleStatusLightDestroy(battleStatusLightDestroy_Struct *arg0, s32 arg1) {
    gobjClearDobjLights(arg0->unk2C);
    gobjDestroy(arg0);
}
#undef battleStatusLightDestroy_Struct

