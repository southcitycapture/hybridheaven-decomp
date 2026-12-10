#include "common.h"
typedef struct func_801D3788_StructState {
    u8 pad[0x24];
    s32 flags;
    u8 pad28[8];
    s32 address;
    u8 pad34[0x14];
    u8 r, g, b, a;
} func_801D3788_StructState;
typedef struct func_801D3788_StructObject {
    u8 pad[0x2C];
    func_801D3788_StructState *state;
} func_801D3788_StructObject;
extern struct func_801D3788_StructObject *D_8008DA88[];
extern u8 D_801D9360[];
extern u8 D_801D93B8[];
extern s32 D_801DB388;
extern s32 D_801DB390;
extern s32 D_801E14A0;
extern f32 D_801E14C8[3];
extern s32 gobjCollectDobjs(void *);
typedef struct func_801D3788_StructList {
    u8 pad[4];
    s32 entries;
    u8 pad8[4];
    u16 count;
} func_801D3788_StructList;
typedef struct func_801D3788_StructRoot {
    u8 pad[0x5C];
    func_801D3788_StructList *list;
} func_801D3788_StructRoot;


typedef struct func_801D38B4_StructState {
    s32 pad0;
    f32 x, y, z;
    u16 rx, ry, rz;
    u8 pad16[2];
    f32 sx, sy, sz;
    s32 flags;
    u8 pad28[8];
    s32 address;
    u8 pad34[0x14];
    u8 r, g, b, a;
} func_801D38B4_StructState;

typedef struct func_801D38B4_StructObject {
    u8 pad[0x1C];
    void *matrix;
    u8 pad20[0xC];
    func_801D38B4_StructState *state;
} func_801D38B4_StructObject;

extern s32 D_801DB394[];
extern f32 D_801E14D8[][3];
extern void guMtxL2F(void *, void *);
struct func_801D4148_Struct;
extern void func_801D4148(f32 *, f32 *, f32 *, u16 *, u16 *, u16 *, f32 *, f32 *, f32 *, struct func_801D4148_Struct *);

#define OBJS ((func_801D38B4_StructObject **)D_8008DA88)
#define ROOT() ((func_801D3788_StructRoot *)D_801E14A0)

s32 func_801D38B4(void) {
    static s32 frameCounter;
    s32 m;
    s32 k;
    s32 i;
    s32 *entries;
    func_801D3788_StructList *list;
    f32 t;
    f32 matrix[4][4];
    f32 sp9C, sp98, sp94;
    f32 sp90, sp8C, sp88;
    u16 sp86, sp84, sp82;
    u32 color;
    s32 *p;
    f32 *pos;
    func_801D38B4_StructObject *obj;
    s32 *q;

    switch (D_801DB390) {
    case 0:
        D_801DB390++;
        frameCounter = 0;
        break;
    case 1:
        gobjCollectDobjs(D_801E14A0);
        list = ROOT()->list;
        entries = (s32 *)list->entries;
        for (i = 1; list->count > i; i++) {
            if (entries[i] < 0) {
            } else {
                OBJS[i]->state->flags |= 0x100;
                t = (f32)frameCounter / 120.0f;
                color = 255.0f * t;
                if ((OBJS[i]->state->flags & 0xFF) == 0x15) {
                    OBJS[i]->state->address = (s32)D_801D9360 | 0x40000000;
                } else {
                    OBJS[i]->state->address = (s32)D_801D93B8 | 0x40000000;
                }
                OBJS[i]->state->r = color;
                OBJS[i]->state->g = color;
                OBJS[i]->state->b = color;
                OBJS[i]->state->a = 255;
            }
        }
        frameCounter++;
        if (frameCounter >= 0x79) {
            D_801DB390++;
        }
        break;
    case 2:
#define p (D_801DB394 + i)
        D_801DB388 = 1;
        gobjCollectDobjs(D_801E14A0);
        for (i = 0; i != 24; i++) {
            if (OBJS[*p] != NULL) {
                if (OBJS[*p]->matrix != NULL) {
                    pos = D_801E14D8[i];
                    guMtxL2F(matrix, OBJS[*p]->matrix);
                    OBJS[*p]->state->flags &= 0xFFFF;
                    D_801E14D8[i][0] = OBJS[*p]->state->x = matrix[3][0];
                    D_801E14D8[i][1] = OBJS[*p]->state->y = matrix[3][1];
                    D_801E14D8[i][2] = OBJS[*p]->state->z = matrix[3][2];
                    OBJS[*p]->state->sx = 0.01f;
                    OBJS[*p]->state->sy = 0.01f;
                    OBJS[*p]->state->sz = 0.01f;
                    func_801D4148(&sp9C, &sp98, &sp94, &sp86, &sp84, &sp82, &sp90, &sp8C, &sp88, (struct func_801D4148_Struct *)matrix);
                    OBJS[*p]->state->rx = sp86;
                    OBJS[*p]->state->ry = sp84;
                    OBJS[*p]->state->rz = sp82;
                }
            }
        }
        D_801DB390++;
        frameCounter = 0;
        break;
    case 3:
#undef p
        t = (f32)frameCounter / 255.0f;
        gobjCollectDobjs(D_801E14A0);
        for (q = D_801DB394, k = 0; k != 24; q++, k++) {
            if (OBJS[*q] != NULL && OBJS[*q]->matrix != NULL) {
                pos = (f32 *)((u8 *)D_801E14D8 + (u32)k * 12);
                OBJS[*q]->state->x = pos[0] + (D_801E14C8[0] - pos[0]) * t;
                OBJS[*q]->state->y = pos[1] + (D_801E14C8[1] - pos[1]) * t;
                OBJS[*q]->state->z = pos[2] + (D_801E14C8[2] - pos[2]) * t;
            }
        }
        frameCounter++;
        if (frameCounter >= 0x100) {
            D_801DB390++;
            frameCounter = 0;
        }
        break;
    case 4:
        gobjCollectDobjs(D_801E14A0);
        for (m = 0; m != 24; m += 2) {
            if ((obj = OBJS[D_801DB394[m]]) != NULL && obj->matrix != NULL) {
                t = (f32)frameCounter / 30.0f;
                t = 0.01f + -0.01f * t;
                obj->state->sx = t;
                OBJS[D_801DB394[m]]->state->sy = t;
                OBJS[D_801DB394[m]]->state->sz = t;
            }
            if ((obj = OBJS[D_801DB394[m+1]]) != NULL && obj->matrix != NULL) {
                t = (f32)frameCounter / 30.0f;
                t = 0.01f + -0.01f * t;
                obj->state->sx = t;
                OBJS[D_801DB394[m+1]]->state->sy = t;
                OBJS[D_801DB394[m+1]]->state->sz = t;
            }
        }
        frameCounter++;
        if (frameCounter >= 0x1F) {
            D_801DB390++;
            frameCounter = 0;
        }
        break;
    case 5:
        return 1;
    }
    return 0;
}
