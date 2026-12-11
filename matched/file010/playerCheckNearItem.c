#include "common.h"
extern u8 D_801BBBF0[];
struct obj054Kind06Step_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
};
struct obj054Kind06Step_StructPlayer {
    u8 pad0[0x2C];
    struct obj054Kind06Step_StructInner *inner;
};
extern struct obj054Kind06Step_StructPlayer *D_801BBCD0;
extern s16 func_8001EF38(f32, f32);


struct playerCheckNearItem_Struct2 {
    u8 pad0[0x244];
    u16 unk244;
};
extern s32 itemGetCount(u8);
extern s32 itemObjGetKind(u16);
extern s32 func_8014B4A0(u16, void *);
extern s32 itemObjFindNear(f32, f32, f32, f32);
extern s32 itemObjIsBox(u16);
extern s32 itemObjBoxIsMoving(u16);
extern s32 itemObjBoxGetStyle(u16);

#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
#define ABS(x) ((x) < 0 ? -(x) : (x))

s32 playerCheckNearItem(void) {
    u16 h;
    s32 v;
    f32 pos[3];
    struct obj054Kind06Step_StructInner *o;
    s16 ang;
    s16 farDistance;
    u8 farKind;
    u8 farType;
    u8 k;
    s16 r;
    s16 d;

    o = D_801BBCD0->inner;
    v = itemObjFindNear(o->x, o->y, o->z, 5.0f);
    h = v;
    if (v != 0) {
        ((struct playerCheckNearItem_Struct2 *)D_801BBBF0)->unk244 = h;
        k = itemObjGetKind(((struct playerCheckNearItem_Struct2 *)D_801BBBF0)->unk244);
        if (k != 0) {
        func_8014B4A0(h, pos);
        o = D_801BBCD0->inner;
        r = ABS(o->y - pos[1]);
        if (r < 3.0) {
            ang = (s16)(0x1800 - func_8001EF38(o->z - pos[2], o->x - pos[0])) & 0x1FFF;
            o = D_801BBCD0->inner;
            o->angle = o->angle & 0x1FFF;
            if (itemObjIsBox(h) != 0) {
                if (itemObjBoxIsMoving(h) == 0) {
                o = D_801BBCD0->inner;
                d = ABS(WRAP((s16)(o->angle - ang)));
                if (d < 0x401) {
                    o->angle = ang;
                    if ((u8)itemObjBoxGetStyle(h) == 2) {
                        return 2;
                    }
                    return 1;
                }
                }
            } else {
                if (itemGetCount(k) < 0x63) {
                    D_801BBCD0->inner->angle = ang;
                    return 1;
                }
                return 0;
            }
        }
        }
    } else {
    o = D_801BBCD0->inner;
    v = itemObjFindNear(o->x, o->y, o->z, 8.0f);
    h = v;
    if (v != 0) {
        *(u16 *)(D_801BBBF0 + 0x244) = h;
        farKind = itemObjGetKind(*(u16 *)(D_801BBBF0 + 0x244));
        if ((farKind & 0xFF) != 0) {
            if (itemObjIsBox(h) != 0) {
                farType = itemObjBoxGetStyle(h);
                if (farType == 2) {
                    if (itemObjBoxIsMoving(h) == 0) {
        func_8014B4A0(h, pos);
        o = D_801BBCD0->inner;
        farDistance = ABS(o->y - pos[1]);
        if (farDistance < 3.0) {
            ang = (s16)(0x1800 - func_8001EF38(o->z - pos[2], o->x - pos[0]));
            ang = ang & 0x1FFF;
            o = D_801BBCD0->inner;
            o->angle = o->angle & 0x1FFF;
            o = D_801BBCD0->inner;
            d = ABS(WRAP((s16)(o->angle - ang)));
            if (d < 0x401) {
                o->angle = ang;
                return 2;
            }
        }
                    }
                }
            }
        }
    }
    }
    return 0;
}
