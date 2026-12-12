#include "common.h"


struct dobjDrawAll_StructNode {
    struct dobjDrawAll_StructNode *unk0;
    u8 pad4[0x20];
    u32 unk24;
    u16 unk28;
    u16 unk2A;
};

struct dobjDrawAll_StructHeader {
    u32 unk0;
    u32 unk4;
};

struct dobjDrawAll_StructState {
    u8 pad0[0x9E];
    s16 unk9E;
    s16 unkA0;
    s16 unkA2;
    s16 unkA4;
    u8 pad_A6[0x17C - 0xA6];
    struct dobjDrawAll_StructNode *unk17C;
};

extern struct dobjDrawAll_StructState gMainWork;
extern struct dobjDrawAll_StructHeader *gDisplayListHead;

#define dobjDrawTree dobjDrawTree__decl
void dobjDrawTree(s32, void *);
s32 dobjIsShown(void *);
void gfxSetColorImage(void);
extern void gfxFillScreen();
extern void gfxClearZBuffer();

void dobjDrawAll(void) {
    s32 var_s2;
    u32 var_s1;
    struct dobjDrawAll_StructNode *var_s0;

    {
        struct dobjDrawAll_StructHeader *temp_v1;

        temp_v1 = gDisplayListHead++;
        temp_v1->unk0 = 0xDB060000;
        temp_v1->unk4 = 0;
    }
    if (gMainWork.unk9E == 0) {
        gfxClearZBuffer(&gDisplayListHead);
    }
    gfxSetColorImage();
    if (gMainWork.unkA0 == 0) {
        gfxFillScreen();
    }
    var_s1 = 0x8000;
    var_s2 = 0;
    if (gMainWork.unkA4 == 0) {
        do {
            var_s0 = gMainWork.unk17C;
            if ((var_s0 != NULL) && (var_s0->unk24 >= 0xFFFFFFFEU)) {
loop_7:
                if (((s32) var_s0->unk2A < 6) && (var_s0->unk28 & var_s1) && (dobjIsShown(var_s0) != 0)) {
                    dobjDrawTree(var_s1 & 0xFFFF, var_s0);
                } else {
                    var_s0 = var_s0->unk0;
                    if ((var_s0 != NULL) && (var_s0->unk24 >= 0xFFFFFFFEU)) {
                        goto loop_7;
                    }
                }
            }
            var_s2 = (var_s2 + 1) & 0xFFFF;
            var_s1 = (var_s1 >> 1) & 0xFFFF;
        } while (var_s2 < 0x10);
    }
}

#undef dobjDrawTree
#define D_8008D548 D_8008D548__dobjDrawTree
#define gTreeWalkStack gTreeWalkStack__dobjDrawTree
#define dobjDrawKind dobjDrawKind__dobjDrawTree
#define dobjIsShown dobjIsShown__dobjDrawTree
s32 dobjIsShown(void *);


struct dobjDrawTree_StructNode {
    struct dobjDrawTree_StructNode *unk0;
    u8 pad4[4];
    struct dobjDrawTree_StructNode *unk8;
    u8 padC[0x1C];
    u16 unk28;
};
extern void dobjDrawKind(void *);
extern s32 D_8008D548;
extern struct dobjDrawTree_StructNode *gTreeWalkStack[];

void dobjDrawTree(u16 arg0, struct dobjDrawTree_StructNode *arg1) {
    s32 temp_v0;
    s32 var_s2;
    struct dobjDrawTree_StructNode *temp_s1;

    var_s2 = 0;
    D_8008D548 = 0;
    while (arg1 != NULL) {
        temp_s1 = arg1->unk0;
        if ((arg1->unk28 & arg0) && (dobjIsShown(arg1) != 0)) {
            dobjDrawKind(arg1);
        }
        if (arg1->unk8 != NULL) {
            if (temp_s1 != NULL) {
                gTreeWalkStack[var_s2] = temp_s1;
                var_s2 += 1;
            }
            arg1 = arg1->unk8;
        } else {
            if (temp_s1 == NULL && (temp_v0 = var_s2 - 1, var_s2 != 0)) {
                arg1 = gTreeWalkStack[temp_v0];
                var_s2 = temp_v0;
            } else {
                arg1 = temp_s1;
            }
        }
    }
}
#undef D_8008D548
#undef gTreeWalkStack
#undef dobjDrawKind
#undef dobjIsShown
#define dobjDrawTree dobjDrawTree__decl

#define dobjCamPerspLookAtDraw dobjCamPerspLookAtDraw__dobjDrawKind
#define dobjCamPerspAnglesDraw dobjCamPerspAnglesDraw__dobjDrawKind
#define dobjCamFrustumLookAtDraw dobjCamFrustumLookAtDraw__dobjDrawKind
#define dobjCamFrustumAnglesDraw dobjCamFrustumAnglesDraw__dobjDrawKind
#define dobjCamScreenDraw dobjCamScreenDraw__dobjDrawKind
#define dobjTextLineDraw dobjTextLineDraw__dobjDrawKind
#define dobjFontTextDraw dobjFontTextDraw__dobjDrawKind
#define dobjBoxDraw dobjBoxDraw__dobjDrawKind
#define dobjDraw dobjDraw__dobjDrawKind
#define dobjSprite2DDraw dobjSprite2DDraw__dobjDrawKind
#define dobjScreenRectDraw dobjScreenRectDraw__dobjDrawKind
#define dobjTileMapDraw dobjTileMapDraw__dobjDrawKind
extern void dobjCamPerspLookAtDraw(void *);
extern void dobjCamPerspAnglesDraw(void *);
extern void dobjCamFrustumLookAtDraw(void *);
extern void dobjCamFrustumAnglesDraw(void *);
extern void dobjCamScreenDraw(void *);
extern void dobjTextLineDraw(void *);
extern void dobjFontTextDraw(void *);
extern void dobjBoxDraw(void *);
extern void dobjDraw(void *);
extern void dobjSprite2DDraw(void *);
extern void dobjScreenRectDraw(void *);
extern void dobjTileMapDraw(void *);
struct dobjDrawKind_Struct {
    u8 pad[0x1C];
    s32 unk1C;
    u8 pad2[0xA];
    u16 unk2A;
};
void dobjDrawKind(struct dobjDrawKind_Struct *arg0) {
    arg0->unk1C = 0;
    switch (arg0->unk2A) {
    case 1: dobjCamPerspLookAtDraw(arg0); break;
    case 2: dobjCamPerspAnglesDraw(arg0); break;
    case 3: dobjCamFrustumLookAtDraw(arg0); break;
    case 4: dobjCamFrustumAnglesDraw(arg0); break;
    case 5: dobjCamScreenDraw(arg0); break;
    case 6: dobjDraw(arg0); break;
    case 12: dobjDraw(arg0); break;
    case 7: dobjSprite2DDraw(arg0); break;
    case 13: dobjScreenRectDraw(arg0); break;
    case 8: dobjBoxDraw(arg0); break;
    case 9: dobjTextLineDraw(arg0); break;
    case 10: dobjFontTextDraw(arg0); break;
    case 11: dobjTileMapDraw(arg0); break;
    }
}
#undef dobjCamPerspLookAtDraw
#undef dobjCamPerspAnglesDraw
#undef dobjCamFrustumLookAtDraw
#undef dobjCamFrustumAnglesDraw
#undef dobjCamScreenDraw
#undef dobjTextLineDraw
#undef dobjFontTextDraw
#undef dobjBoxDraw
#undef dobjDraw
#undef dobjSprite2DDraw
#undef dobjScreenRectDraw
#undef dobjTileMapDraw


struct dobjIsShown_StructNode {
    u8 pad0[0xC];
    struct dobjIsShown_StructNode *next;
    u8 pad10[0x12];
    u8 flag;
};

#define dobjIsShown_StructNode dobjIsShown_StructNode__dobjIsShown


struct dobjIsShown_StructNode {
    u8 pad0[0xC];
    const struct dobjIsShown_StructNode *next;
    u8 pad10[0x12];
    u8 flag;
};

s32 dobjIsShown(void *arg0) {
    s32 value;
    const struct dobjIsShown_StructNode *node = arg0;
    value = node->flag;
    while (value != 0 && node->next != NULL) {
        node = node->next;
        value = node->flag;
    }
    return value;
}
#undef dobjIsShown_StructNode

