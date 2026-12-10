#include "common.h"

typedef struct func_80375560_StructData {
    u8 pad[0xC];
    u16 count;
} func_80375560_StructData;
typedef struct func_80375560_StructNode {
    struct func_80375560_StructNode *left;
    u8 pad[4];
    struct func_80375560_StructNode *right;
} func_80375560_StructNode;
typedef struct func_80375560_Struct {
    u8 pad[0x24];
    func_80375560_StructNode *root;
    u8 pad2[0x34];
    func_80375560_StructData *data;
} func_80375560_Struct;

extern u8 D_8038CCE0[];
extern func_80375560_StructNode *D_8038CD00[];

void func_80375560(func_80375560_Struct *arg0, func_80375560_StructNode **arg1) {
    s32 i;
    u8 depth;
    s32 j;
    func_80375560_StructNode *left;
    func_80375560_StructData *data;
    func_80375560_StructNode *node;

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


typedef struct func_80375634_StructInner {
    u8 pad[0xC];
    u16 count;
} func_80375634_StructInner;

typedef struct func_80375634_Struct {
    u8 pad[0x5C];
    func_80375634_StructInner *data;
} func_80375634_Struct;


s32 func_80375634(arg0, arg1)
    u8 *arg0;
    u8 arg1;
{
    s32 i;
    func_80375634_StructInner *inner;

    inner = ((func_80375634_Struct *)arg0)->data;
    for (i = 0, arg0 = D_8038CCE0; i < inner->count; i++) {
        if (arg1 == *arg0) {
            return i & 0xFF;
        }
        arg0++;
    }
    return 0xFF;
}

#define func_80375634 func_80375634__func_80375688

typedef struct func_80375688_StructData {
    u8 pad[0xC];
    u16 count;
} func_80375688_StructData;

typedef struct func_80375688_Struct {
    u8 pad[0x5C];
    func_80375688_StructData *data;
} func_80375688_Struct;

extern s32 func_80375634(void *, s32);
extern u8 D_8038CCC0[];

void func_80375688(func_80375688_Struct *arg0, u8 arg1, u16 arg2, u16 arg3)
{
  s32 limit;
  func_80375688_StructData *new_var;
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
    D_8038CCC0[func_80375634(arg0, i & 0xFF)] = arg1;
  }

}
#undef func_80375634


typedef struct func_8037573C_Struct {
    u8 pad[0x2C];
    void *unk2C;
    u8 unk30;
    u8 unk31;
} func_8037573C_Struct;
extern func_8037573C_Struct *gobjCreateChild(void *, void *);
extern void *D_801BBCCC;
extern u8 D_803883E0[];
extern s32 gobjClearDobjLights(void *);

#define gobjCreateChild gobjCreateChild__func_8037573C
#define func_80375688_Struct func_80375688_Struct__func_8037573C
#define func_80375688_StructData func_80375688_StructData__func_8037573C
#define func_8037573C_Struct func_8037573C_Struct__func_8037573C
typedef struct func_80375688_StructData {
    u8 pad[0xC];
    u16 count;
} func_80375688_StructData;
typedef struct func_80375688_Struct {
    u8 pad[0x5C];
    func_80375688_StructData *data;
} func_80375688_Struct;


typedef struct func_8037573C_Struct {
    u8 pad[0x2C];
    void *unk2C;
    u8 unk30;
    u8 unk31;
} func_8037573C_Struct;
extern func_8037573C_Struct *gobjCreateChild(void *, void *);

void func_8037573C(func_80375688_Struct *arg0, s32 arg1) {
    func_8037573C_Struct *t;
    func_80375688_StructData *data;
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
#undef func_80375688_Struct
#undef func_80375688_StructData
#undef func_8037573C_Struct

#define func_803758FC func_803758FC__func_803757B0

extern void gobjSetMidProc(void *, void *);
extern void func_803758FC();

typedef struct func_803757B0_Struct {
    u8 pad[0x33];
    u8 unk33;
    u8 unk34;
    u8 pad2[0x3];
    u8 unk38;
} func_803757B0_Struct;

void func_803757B0(func_803757B0_Struct *arg0, s32 arg1) {
    arg0->unk34 = 0;
    arg0->unk33 = 0;
    arg0->unk38 = 0;
    gobjSetMidProc(arg0, func_803758FC);
}
#undef func_803758FC


u8 func_803757E4(u8 arg0, u8 arg1, f32 arg2) {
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

#define func_80375560 func_80375560__func_803758FC
#define func_80375560_Struct func_80375560_Struct__func_803758FC
#define func_80375560_StructData func_80375560_StructData__func_803758FC
#define func_80375560_StructNode func_80375560_StructNode__func_803758FC
#define func_80375688 func_80375688__func_803758FC
#define func_80375688_Struct func_80375688_Struct__func_803758FC
#define func_80375688_StructData func_80375688_StructData__func_803758FC
#define func_803757E4 func_803757E4__func_803758FC
#define func_803762CC func_803762CC__func_803758FC
typedef struct func_80375560_StructData {
    u8 pad[0xC];
    u16 count;
} func_80375560_StructData;
typedef struct func_80375560_StructNode {
    struct func_80375560_StructNode *left;
    u8 pad[4];
    struct func_80375560_StructNode *right;
} func_80375560_StructNode;
typedef struct func_80375560_Struct {
    u8 pad[0x24];
    func_80375560_StructNode *root;
    u8 pad2[0x34];
    func_80375560_StructData *data;
} func_80375560_Struct;
void func_80375560(func_80375560_Struct *arg0, func_80375560_StructNode **arg1);
typedef struct func_80375688_StructData {
    u8 pad[0xC];
    u16 count;
} func_80375688_StructData;
typedef struct func_80375688_Struct {
    u8 pad[0x5C];
    func_80375688_StructData *data;
} func_80375688_Struct;
void func_80375688(func_80375688_Struct *arg0, u8 arg1, u16 arg2, u16 arg3);
u8 func_803757E4(u8 arg0, u8 arg1, f32 arg2);
typedef struct func_803762CC_Struct {
    u8 pad[0x2C];
    s32 unk2C;
} func_803762CC_Struct;
void func_803762CC(func_803762CC_Struct *arg0, s32 arg1);


typedef struct func_803758FC_StructMaterial { u8 pad[0x34]; s32 unk34; } func_803758FC_StructMaterial;
typedef struct func_803758FC_StructNode { u8 pad[0x2C]; func_803758FC_StructMaterial *unk2C; } func_803758FC_StructNode;
typedef struct func_803758FC_StructActor {
    u8 pad[0x24]; func_803758FC_StructNode *unk24; u8 pad28[0xE]; u16 unk36;
    u8 pad38[0x24]; func_80375560_StructData *unk5C;
} func_803758FC_StructActor;
typedef struct func_803758FC_Struct {
    u8 pad[0x2C]; func_803758FC_StructActor *unk2C;
    u8 unk30, unk31, unk32, unk33, unk34, unk35, unk36, unk37;
    u8 unk38, unk39, unk3A, unk3B, unk3C, unk3D, unk3E, unk3F;
} func_803758FC_Struct;
typedef struct func_803758FC_StructState {
    u8 pad[0x30]; u32 unk30; u8 pad34[0x6A]; u16 unk9E;
    u8 padA0[6]; u8 unkA6; u8 padA7[0x211];
    s16 unk2B8, unk2BA, unk2BC, unk2BE, unk2C0, unk2C2;
    u8 pad2C4[0xD2]; u8 unk396;
} func_803758FC_StructState;
typedef struct func_803758FC_StructGlobal {
    u8 pad[0x1C]; u8 unk1C; u8 pad1D[0x13]; u16 unk30;
    u8 pad32[0xAA]; func_803758FC_StructActor *unkDC;
    u8 padE0[0xE40]; u8 unkF20, unkF21, unkF22, unkF23, unkF24, unkF25;
    s8 unkF26, unkF27, unkF28; u8 padF29[0x108]; u8 unk1031;
} func_803758FC_StructGlobal;
typedef struct func_803758FC_StructRun { u8 color; u8 start; } func_803758FC_StructRun;
extern func_803758FC_StructGlobal D_801BBBF0;
extern func_803758FC_StructGlobal D_801BBBF0__a;
extern func_803758FC_StructGlobal D_801BBBF0__b;
extern func_803758FC_StructGlobal D_801BBBF0__c;
extern func_803758FC_StructState D_801BC03C;
extern func_803758FC_StructState D_801BC3D8;
extern func_803758FC_StructNode *D_8008DA88[];
extern u8 D_8017B768[];
extern u8 D_801E0CB8[];
extern u8 D_803854D0[];
extern u8 D_80385508[];
extern s8 D_801BCAE0[];
extern s8 D_801BCAE0__a[];
extern s8 D_801BCAE0__b[];
extern s8 D_801BCAE0__c[];
extern u8 D_8038CCC1[];
extern u8 D_801BCC21;
extern s32 gobjCollectDobjs(void *);
extern f32 func_8001EAD0(s16);
extern s32 gobjSetDobjLights(void *, u8, u8, u8);
extern void lightSetAmbient(u8, u8, u8, s32);
extern void lightSetColor(u8, u8, u8, u8);
extern void lightSetDir(u8, s8, s8, s8);

#undef func_80375560
#undef func_80375560_Struct
#undef func_80375560_StructData
#undef func_80375560_StructNode
#undef func_80375688
#undef func_80375688_Struct
#undef func_80375688_StructData
#undef func_803757E4
#undef func_803762CC
#define D_8008DA88 D_8008DA88__func_803758FC_877eba0b
#define D_801BBBF0 D_801BBBF0__func_803758FC_877eba0b
#define D_801BBBF0__a D_801BBBF0__a__func_803758FC_877eba0b
#define D_801BBBF0__b D_801BBBF0__b__func_803758FC_877eba0b
#define D_801BBBF0__c D_801BBBF0__c__func_803758FC_877eba0b
#define D_801BC03C D_801BC03C__func_803758FC_877eba0b
#define D_801BC3D8 D_801BC3D8__func_803758FC_877eba0b
#define func_80375560 func_80375560__func_803758FC_877eba0b
#define func_80375560_Struct func_80375560_Struct__func_803758FC_877eba0b
#define func_80375560_StructData func_80375560_StructData__func_803758FC_877eba0b
#define func_80375560_StructNode func_80375560_StructNode__func_803758FC_877eba0b
#define func_80375688 func_80375688__func_803758FC_877eba0b
#define func_80375688_Struct func_80375688_Struct__func_803758FC_877eba0b
#define func_80375688_StructData func_80375688_StructData__func_803758FC_877eba0b
#define func_803757E4 func_803757E4__func_803758FC_877eba0b
#define func_803758FC_Struct func_803758FC_Struct__func_803758FC_877eba0b
#define func_803758FC_StructActor func_803758FC_StructActor__func_803758FC_877eba0b
#define func_803758FC_StructGlobal func_803758FC_StructGlobal__func_803758FC_877eba0b
#define func_803758FC_StructMaterial func_803758FC_StructMaterial__func_803758FC_877eba0b
#define func_803758FC_StructNode func_803758FC_StructNode__func_803758FC_877eba0b
#define func_803758FC_StructRun func_803758FC_StructRun__func_803758FC_877eba0b
#define func_803758FC_StructState func_803758FC_StructState__func_803758FC_877eba0b
#define func_803762CC func_803762CC__func_803758FC_877eba0b
#define func_803762CC_Struct func_803762CC_Struct__func_803758FC_877eba0b
typedef struct func_80375560_StructData {
    u8 pad[0xC];
    u16 count;
} func_80375560_StructData;
typedef struct func_80375560_StructNode {
    struct func_80375560_StructNode *left;
    u8 pad[4];
    struct func_80375560_StructNode *right;
} func_80375560_StructNode;
typedef struct func_80375560_Struct {
    u8 pad[0x24];
    func_80375560_StructNode *root;
    u8 pad2[0x34];
    func_80375560_StructData *data;
} func_80375560_Struct;
void func_80375560(func_80375560_Struct *arg0, func_80375560_StructNode **arg1);
typedef struct func_80375688_StructData {
    u8 pad[0xC];
    u16 count;
} func_80375688_StructData;
typedef struct func_80375688_Struct {
    u8 pad[0x5C];
    func_80375688_StructData *data;
} func_80375688_Struct;
void func_80375688(func_80375688_Struct *arg0, u8 arg1, u16 arg2, u16 arg3);
u8 func_803757E4(u8 arg0, u8 arg1, f32 arg2);
typedef struct func_803762CC_Struct {
    u8 pad[0x2C];
    s32 unk2C;
} func_803762CC_Struct;
void func_803762CC(func_803762CC_Struct *arg0, s32 arg1);

#define DPRINT(args)


typedef struct func_803758FC_StructMaterial { u8 pad[0x34]; s32 unk34; } func_803758FC_StructMaterial;
typedef struct func_803758FC_StructNode { u8 pad[0x2C]; func_803758FC_StructMaterial *unk2C; } func_803758FC_StructNode;
typedef struct func_803758FC_StructActor {
    u8 pad[0x24]; func_803758FC_StructNode *unk24; u8 pad28[0xE]; u16 unk36;
    u8 pad38[0x24]; func_80375560_StructData *unk5C;
} func_803758FC_StructActor;
typedef struct func_803758FC_Struct {
    u8 pad[0x2C]; func_803758FC_StructActor *unk2C;
    u8 unk30, unk31, unk32, unk33, unk34, unk35, unk36, unk37;
    u8 unk38, unk39, unk3A, unk3B, unk3C, unk3D, unk3E, unk3F;
} func_803758FC_Struct;
typedef struct func_803758FC_StructState {
    u8 pad[0x30]; u32 unk30; u8 pad34[0x6A]; u16 unk9E;
    u8 padA0[6]; u8 unkA6; u8 padA7[0x211];
    s16 unk2B8, unk2BA, unk2BC, unk2BE, unk2C0, unk2C2;
    u8 pad2C4[0xD2]; u8 unk396;
} func_803758FC_StructState;
typedef struct func_803758FC_StructGlobal {
    u8 pad[0x1C]; u8 unk1C; u8 pad1D[0x13]; u16 unk30;
    u8 pad32[0xAA]; func_803758FC_StructActor *unkDC;
    u8 padE0[0xE40]; u8 unkF20, unkF21, unkF22, unkF23, unkF24, unkF25;
    s8 unkF26, unkF27, unkF28; u8 padF29[0x108]; u8 unk1031;
} func_803758FC_StructGlobal;
typedef struct func_803758FC_StructRun { u8 color; u8 start; } func_803758FC_StructRun;
extern func_803758FC_StructGlobal D_801BBBF0;
extern func_803758FC_StructGlobal D_801BBBF0__a;
extern func_803758FC_StructGlobal D_801BBBF0__b;
extern func_803758FC_StructGlobal D_801BBBF0__c;
extern func_803758FC_StructState D_801BC03C;
extern func_803758FC_StructState D_801BC3D8;
extern func_803758FC_StructNode *D_8008DA88[];

void func_803758FC(func_803758FC_Struct *arg0, s32 arg1) {
    func_803758FC_StructState *v;
    s32 i;
    u8 r, g, b, r2, g2, b2;
    u16 sp78;
    s16 angle;
    u16 sp74;
    f32 f;
    func_80375560_StructData *data;
    func_803758FC_StructRun runs[25];
    u8 index;
    u8 flags;
    u8 count;

    if (arg0->unk2C == D_801BBBF0.unkDC) v = &D_801BC03C;
    else v = &D_801BC3D8;
    data = arg0->unk2C->unk5C;
    sp78 = arg0->unk2C->unk36;
    if (D_801BBBF0.unk1031 == 0xF) return;
    arg0->unk31 = data->count;
    gobjCollectDobjs(arg0->unk2C);
    func_80375560((func_80375560_Struct *)arg0->unk2C, (func_80375560_StructNode **)D_8008DA88);
    if (arg0->unk2C->unk24->unk2C->unk34 == (s32)D_801E0CB8 || arg0->unk2C->unk24->unk2C->unk34 == (s32)D_803854D0 || arg0->unk2C->unk24->unk2C->unk34 == (s32)D_80385508) {
        flags = D_8038CCE0[arg0->unk31 - 1];
        for (i = 1; i < arg0->unk31; i++) {
            D_8008DA88[i]->unk2C->unk34 = 0;
        }
        D_8008DA88[flags]->unk2C->unk34 = (s32)D_8017B768 | 0x40000000;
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
    if (D_801BBBF0.unk1C != 0) {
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
        angle = (s16)(s32)(((f64)(u32)D_801BBBF0.unk30 / 47.0) * 8192.0) & 0x1FFF;
        if (D_801BBBF0.unkDC == arg0->unk2C) angle += 0xAAA;
        f = func_8001EAD0(angle);
        flags = arg0->unk38;
        r = r2 = D_801BBBF0.unkF20;
        g = g2 = D_801BBBF0.unkF21;
        b = b2 = D_801BBBF0.unkF22;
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
        arg0->unk39 = func_803757E4(r, r2, f);
        arg0->unk3A = func_803757E4(g, g2, f);
        arg0->unk3B = func_803757E4(b, b2, f);
        lightSetAmbient(arg0->unk30, arg0->unk39, arg0->unk3A, arg0->unk3B);
        lightSetColor(arg0->unk30, D_801BBBF0.unkF23, D_801BBBF0.unkF24, D_801BBBF0.unkF25);
        if (D_801BBBF0.unkDC) { DPRINT((D_801BBBF0.unkDC)); }
        lightSetDir(arg0->unk30, D_801BBBF0.unkF26, D_801BBBF0.unkF27, D_801BBBF0.unkF28);
    }
    if (arg0->unk3C != 0) {
        if (arg0->unk38 & 0x1F) {
            r2 = arg0->unk39; g2 = arg0->unk3A; b2 = arg0->unk3B;
        } else {
            r2 = D_801BBBF0.unkF20; g2 = D_801BBBF0.unkF21; b2 = D_801BBBF0.unkF22;
        }
        angle = (s16)(s32)(((f64)(u32)D_801BBBF0.unk30 / 47.0) * 8192.0) & 0x1FFF;
        if (D_801BBBF0.unkDC == arg0->unk2C) angle += 0xAAA;
        f = func_8001EAD0(angle);
        arg0->unk3D = func_803757E4(0xFF, r2, f);
        arg0->unk3E = func_803757E4(0x40, g2, f);
        arg0->unk3F = func_803757E4(0x40, b2, f);
        lightSetAmbient(arg0->unk30 + 2, arg0->unk3D, arg0->unk3E, arg0->unk3F);
        if (D_801BBBF0.unkF23) { DPRINT((D_801BBBF0.unkF23)); }
        lightSetColor(arg0->unk30 + 2, D_801BBBF0__b.unkF23, D_801BBBF0__b.unkF24, D_801BBBF0__b.unkF25);
        lightSetDir(arg0->unk30 + 2, D_801BCAE0__a[0x36], D_801BCAE0__b[0x37], D_801BCAE0__c[0x38]);
        if (arg0->unk3C & 1) {
            if (sp78 == 0x56 || sp78 == 0xF6 || sp78 == 0x5A || sp78 == 0x5B) sp74 = 3;
            else sp74 = 6;
            func_80375688((func_80375688_Struct *)arg0->unk2C, arg0->unk30 + 2, sp74, sp74);
            if (arg0->unk31 == 0x14) func_80375688((func_80375688_Struct *)arg0->unk2C, arg0->unk30 + 2, 0x13, 0x13);
            else if (arg0->unk31 >= 0x15) func_80375688((func_80375688_Struct *)arg0->unk2C, arg0->unk30 + 2, 0x13, 0x15);
        }
        if (arg0->unk3C & 2) {
            if (sp78 == 0x56 || sp78 == 0xF6 || sp78 == 0x5A || sp78 == 0x5B) sp74 = 2;
            else sp74 = 3;
            func_80375688((func_80375688_Struct *)arg0->unk2C, arg0->unk30 + 2, 1, sp74);
        }
        if (arg0->unk3C & 4) func_80375688((func_80375688_Struct *)arg0->unk2C, arg0->unk30 + 2, 0xA, 0xC);
        if (arg0->unk3C & 8) func_80375688((func_80375688_Struct *)arg0->unk2C, arg0->unk30 + 2, 7, 9);
        if (arg0->unk3C & 0x10) func_80375688((func_80375688_Struct *)arg0->unk2C, arg0->unk30 + 2, 0x10, 0x12);
        if (arg0->unk3C & 0x20) func_80375688((func_80375688_Struct *)arg0->unk2C, arg0->unk30 + 2, 0xD, 0xF);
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
            D_8008DA88[count]->unk2C->unk34 = (s32)D_8017B768 | 0x40000000;
        } else {
            gobjSetDobjLights(arg0->unk2C, runs[i].color, count, D_8038CCE0[arg0->unk31 - 1]);
        }
    }
    gobjCollectDobjs(arg0);
    arg0->unk34 = arg0->unk38;
    arg0->unk35 = arg0->unk39;
    if (D_801BBBF0.unkDC) { DPRINT((D_801BBBF0.unkDC)); }
    arg0->unk36 = arg0->unk3A;
    arg0->unk37 = arg0->unk3B;
    flags = D_801BCC21;
    if (flags >= 0xA && flags != 0xF) gobjSetMidProc(arg0, func_803762CC);
}
#undef DPRINT
#undef D_8008DA88
#undef D_801BBBF0
#undef D_801BBBF0__a
#undef D_801BBBF0__b
#undef D_801BBBF0__c
#undef D_801BC03C
#undef D_801BC3D8
#undef func_80375560
#undef func_80375560_Struct
#undef func_80375560_StructData
#undef func_80375560_StructNode
#undef func_80375688
#undef func_80375688_Struct
#undef func_80375688_StructData
#undef func_803757E4
#undef func_803758FC_Struct
#undef func_803758FC_StructActor
#undef func_803758FC_StructGlobal
#undef func_803758FC_StructMaterial
#undef func_803758FC_StructNode
#undef func_803758FC_StructRun
#undef func_803758FC_StructState
#undef func_803762CC
#undef func_803762CC_Struct
#define func_80375560 func_80375560__func_803758FC
#define func_80375560_Struct func_80375560_Struct__func_803758FC
#define func_80375560_StructData func_80375560_StructData__func_803758FC
#define func_80375560_StructNode func_80375560_StructNode__func_803758FC
#define func_80375688 func_80375688__func_803758FC
#define func_80375688_Struct func_80375688_Struct__func_803758FC
#define func_80375688_StructData func_80375688_StructData__func_803758FC
#define func_803757E4 func_803757E4__func_803758FC
#define func_803762CC func_803762CC__func_803758FC
#undef func_80375560
#undef func_80375560_Struct
#undef func_80375560_StructData
#undef func_80375560_StructNode
#undef func_80375688
#undef func_80375688_Struct
#undef func_80375688_StructData
#undef func_803757E4
#undef func_803762CC

#define func_803762CC_Struct func_803762CC_Struct__func_803762CC

extern void gobjDestroy(void *);

typedef struct func_803762CC_Struct {
    u8 pad[0x2C];
    s32 unk2C;
} func_803762CC_Struct;

void func_803762CC(func_803762CC_Struct *arg0, s32 arg1) {
    gobjClearDobjLights(arg0->unk2C);
    gobjDestroy(arg0);
}
#undef func_803762CC_Struct

