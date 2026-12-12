#include "common.h"
/* Readonly diagnostics (unread debug strings of this file's functions), formerly _ro_regular_d1e5c6f8d3e9fcef_hi.s. */
const u8 D_8021AF80[0x30] =
    "\245\242\245\244\245\306\245\340\245\334\245\303\245\257\245\271\241\252\n\000"
    "\245\273\241\274\245\326\241\252\241\252\n\000"
    "\300\270\245\242\245\244\245\306\245\340\241\252\n\000\000";
/* Declarations shared with file010/80212A50. */
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind30Step_444f7f5d
#define obj054Kind30Step_Inner obj054Kind30Step_Inner__obj054Kind30Step_444f7f5d
#define obj054Kind30Step_Outer obj054Kind30Step_Outer__obj054Kind30Step_444f7f5d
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
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x44 - 0x3E];
    f32 unk44;
    u8 pad48[0x74 - 0x48];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x90 - 0x8A];
    u8 unk90;
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} obj054Kind24Step_Struct;
typedef struct {
    u8 pad0[8];
    f32 unk8;
    u8 padC[0x18 - 0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x4B - 0x24];
    u8 unk4B;
} obj054Kind30Step_Inner;
typedef struct {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    obj054Kind30Step_Inner *unk30;
} obj054Kind30Step_Outer;
extern s32 gobjCollectDobjs(void *);
extern s16 mathAtan2Tbl13(f32, f32);
extern u8 dobjCreateCount(s32, void *, s32, s16);
extern u8 gGameWork[];
extern void *gKindTable[];

#undef obj054Kind24Step_Struct
#undef obj054Kind30Step_Inner
#undef obj054Kind30Step_Outer
#define obj054Kind30Step_Inner obj054Kind30Step_Inner__obj054Kind30Step
#define obj054Kind30Step_Outer obj054Kind30Step_Outer__obj054Kind30Step
#undef obj054Kind30Step_Inner
#undef obj054Kind30Step_Outer

#define D_801BBCD0 D_801BBCD0__playerCheckNearItem
#define itemGetCount itemGetCount__playerCheckNearItem
#define itemObjGetKind itemObjGetKind__playerCheckNearItem
#define itemObjGetPos itemObjGetPos__playerCheckNearItem
#define itemObjFindNear itemObjFindNear__playerCheckNearItem
#define itemObjIsBox itemObjIsBox__playerCheckNearItem
#define itemObjBoxIsMoving itemObjBoxIsMoving__playerCheckNearItem
#define itemObjBoxGetStyle itemObjBoxGetStyle__playerCheckNearItem
#define obj054Kind06Step_StructInner obj054Kind06Step_StructInner__playerCheckNearItem
#define obj054Kind06Step_StructPlayer obj054Kind06Step_StructPlayer__playerCheckNearItem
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


struct playerCheckNearItem_Struct2 {
    u8 pad0[0x244];
    u16 unk244;
};
extern s32 itemObjGetKind(u16);
extern s32 itemObjGetPos(u16, void *);
extern s32 itemObjFindNear(f32, f32, f32, f32);
extern s32 itemObjIsBox(u16);
extern s32 itemObjBoxIsMoving(u16);
extern s32 itemObjBoxGetStyle(u16);

#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
#define ABS(x) ((x) < 0 ? -(x) : (x))

#undef ABS
#undef D_801BBCD0
#undef WRAP
#undef itemGetCount
#undef itemObjGetKind
#undef itemObjGetPos
#undef itemObjFindNear
#undef itemObjIsBox
#undef itemObjBoxIsMoving
#undef itemObjBoxGetStyle
#undef obj054Kind06Step_StructInner
#undef obj054Kind06Step_StructPlayer
#define D_801BBCD0 D_801BBCD0__playerCheckNearItem_b7bfe0b5
#define itemGetCount itemGetCount__playerCheckNearItem_b7bfe0b5
#define itemObjGetKind itemObjGetKind__playerCheckNearItem_b7bfe0b5
#define itemObjGetPos itemObjGetPos__playerCheckNearItem_b7bfe0b5
#define itemObjFindNear itemObjFindNear__playerCheckNearItem_b7bfe0b5
#define itemObjIsBox itemObjIsBox__playerCheckNearItem_b7bfe0b5
#define itemObjBoxIsMoving itemObjBoxIsMoving__playerCheckNearItem_b7bfe0b5
#define itemObjBoxGetStyle itemObjBoxGetStyle__playerCheckNearItem_b7bfe0b5
#define obj054Kind06Step_StructInner obj054Kind06Step_StructInner__playerCheckNearItem_b7bfe0b5
#define obj054Kind06Step_StructPlayer obj054Kind06Step_StructPlayer__playerCheckNearItem_b7bfe0b5
#define playerCheckNearItem_Struct2 playerCheckNearItem_Struct2__playerCheckNearItem_b7bfe0b5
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


struct playerCheckNearItem_Struct2 {
    u8 pad0[0x244];
    u16 unk244;
};
extern s32 itemGetCount(u8);
extern s32 itemObjGetKind(u16);
extern s32 itemObjGetPos(u16, void *);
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
        ((struct playerCheckNearItem_Struct2 *)gGameWork)->unk244 = h;
        k = itemObjGetKind(((struct playerCheckNearItem_Struct2 *)gGameWork)->unk244);
        if (k != 0) {
        itemObjGetPos(h, pos);
        o = D_801BBCD0->inner;
        r = ABS(o->y - pos[1]);
        if (r < 3.0) {
            ang = (s16)(0x1800 - mathAtan2Tbl13(o->z - pos[2], o->x - pos[0])) & 0x1FFF;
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
        *(u16 *)(gGameWork + 0x244) = h;
        farKind = itemObjGetKind(*(u16 *)(gGameWork + 0x244));
        if ((farKind & 0xFF) != 0) {
            if (itemObjIsBox(h) != 0) {
                farType = itemObjBoxGetStyle(h);
                if (farType == 2) {
                    if (itemObjBoxIsMoving(h) == 0) {
        itemObjGetPos(h, pos);
        o = D_801BBCD0->inner;
        farDistance = ABS(o->y - pos[1]);
        if (farDistance < 3.0) {
            ang = (s16)(0x1800 - mathAtan2Tbl13(o->z - pos[2], o->x - pos[0]));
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
#undef WRAP
#undef ABS
#undef D_801BBCD0
#undef itemGetCount
#undef itemObjGetKind
#undef itemObjGetPos
#undef itemObjFindNear
#undef itemObjIsBox
#undef itemObjBoxIsMoving
#undef itemObjBoxGetStyle
#undef obj054Kind06Step_StructInner
#undef obj054Kind06Step_StructPlayer
#undef playerCheckNearItem_Struct2
#define ABS(x) ((x) < 0 ? -(x) : (x))
#define D_801BBCD0 D_801BBCD0__playerCheckNearItem
#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
#define itemGetCount itemGetCount__playerCheckNearItem
#define itemObjGetKind itemObjGetKind__playerCheckNearItem
#define itemObjGetPos itemObjGetPos__playerCheckNearItem
#define itemObjFindNear itemObjFindNear__playerCheckNearItem
#define itemObjIsBox itemObjIsBox__playerCheckNearItem
#define itemObjBoxIsMoving itemObjBoxIsMoving__playerCheckNearItem
#define itemObjBoxGetStyle itemObjBoxGetStyle__playerCheckNearItem
#define obj054Kind06Step_StructInner obj054Kind06Step_StructInner__playerCheckNearItem
#define obj054Kind06Step_StructPlayer obj054Kind06Step_StructPlayer__playerCheckNearItem
#undef WRAP
#undef ABS
#undef D_801BBCD0
#undef itemGetCount
#undef itemObjGetKind
#undef itemObjGetPos
#undef itemObjFindNear
#undef itemObjIsBox
#undef itemObjBoxIsMoving
#undef itemObjBoxGetStyle
#undef obj054Kind06Step_StructInner
#undef obj054Kind06Step_StructPlayer


extern struct { u8 pad[0xC]; void *p; } gSpriteDobjDesc;

typedef struct dobjCreateSpriteLocal_Struct {
    s16 f0, f2, f4, f6;
    u8 r, g, b, a;
    u8 padC[4];
    s16 f10, f12;
    u8 pad14[4];
    u16 f18;
    u8 pad1A[2];
    s32 f1C;
    u8 pad20[8];
    s16 f28, f2A;
    u16 f2C, f2E;
    s16 f30, f32;
} dobjCreateSpriteLocal_Struct;

#define dobjCreateSpriteLocal_Struct dobjCreateSpriteLocal_Struct__dobjCreateSpriteLocal

typedef struct dobjCreateSpriteLocal_Struct {
    s16 f0, f2, f4, f6;
    u8 r, g, b, a;
    u8 padC[4];
    s16 f10, f12;
    u8 pad14[4];
    u16 f18;
    u8 pad1A[2];
    s32 f1C;
    u8 pad20[8];
    s16 f28, f2A;
    u16 f2C, f2E;
    s16 f30, f32;
    u8 unk34[8];
} dobjCreateSpriteLocal_Struct;

u8 dobjCreateSpriteLocal(s32 arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, u16 arg7, u16 arg8, u8 arg9, u16 arg10, u16 arg11) {
    dobjCreateSpriteLocal_Struct s;
    u8 sp2B;
    u8 *t;
    s32 id;

    id = arg10;
    *(s32 *)((u8 *)&s + (0x70 - 0x2C)) = arg2;
    s.f0 = arg3;
    s.f2 = arg4;
    s.f4 = arg5;
    s.f30 = arg5;
    s.f6 = arg6;
    s.f32 = arg6;
    s.r = s.g = s.b = 0xFF;
    s.a = arg9;
    s.f10 = arg2 | 4;
    s.f12 = 0;
    t = gKindTable[id];
    s.f18 = **(u16 **)t;
    s.f1C = ((s32 *)((void **)t)[1])[arg11];
    s.f28 = arg5;
    s.f2A = arg6;
    if (id == 0x209) {
        switch (arg11) {
        case 2:
            s.f2A = s.f28 = 0x20;
            break;
        case 0:
            s.f2A = s.f28 = 0x20;
            break;
        case 3:
            s.f2A = (s.f28 = 0x58) - 0x50;
            break;
        }
    } else if (id == 0x21C) {
        switch (arg11) {
        case 0:
            s.f2A = s.f28 = 0x20;
            break;
        case 6:
            s.f2A = (s.f28 = 0x38) - 0x31;
            break;
        }
    } else if (id == 0xCB) {
        s.f2A = (s.f28 = 0x10) + 0x10;
    }
    s.f2E = arg7;
    s.f2C = arg8;
    sp2B = dobjCreateCount(arg0, (gSpriteDobjDesc.p = &s, &gSpriteDobjDesc), arg1, arg3);
    gobjCollectDobjs((void *)arg0);
    return sp2B;
}
