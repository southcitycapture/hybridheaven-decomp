#include "common.h"
extern void gobjSetMidProc(void *, void *);
extern void sndPlay(s32);
extern s32 func_801518D4(u8, u8, s32);
extern struct liftMoveAttached_Base D_801BBBF0;
struct liftMoveAttached_Node {
    u8 pad0[0x8];
    f32 unk8;
};
struct liftMoveAttached_Mid {
    u8 pad0[0x2C];
    struct liftMoveAttached_Node *unk2C;
};
struct liftMoveAttached_Hi {
    u8 pad0[0x30];
    struct liftMoveAttached_Node *unk30;
};
struct liftMoveAttached_Lo {
    u8 pad0[0x24];
    struct liftMoveAttached_Hi *unk24;
};
struct liftMoveAttached_Obj {
    u8 pad0[0x64];
    struct liftMoveAttached_Lo *unk64;
};
struct liftMoveAttached_Base {
    u8 pad0[0xDC];
    struct liftMoveAttached_Obj *unkDC;
    struct liftMoveAttached_Mid *unkE0;
};

typedef struct {
    u8 pad0[8];
    f32 unk8;
} obj012Main_StructF;

typedef struct {
    u8 pad0[0x2C];
    obj012Main_StructF *unk2C;
} obj012Main_StructE0;

typedef struct {
    u8 pad0[0x24];
    void *unk24;
    u8 unk28;
    u8 pad29[0xB7];
    obj012Main_StructE0 *unkE0;
} obj012Main_StructG;

typedef struct {
    u8 pad0[0x30];
    obj012Main_StructF *unk30;
} obj012Main_Struct24;

typedef struct {
    u8 pad0[8];
    s16 unk8;
    u8 padA[6];
    u32 unk10;
    u32 unk14;
    u32 unk18;
} obj012Main_Struct38;

typedef struct {
    u8 pad0[0x24];
    obj012Main_Struct24 *unk24;
    u8 pad28[0x10];
    obj012Main_Struct38 *unk38;
    u8 pad3C[0x54];
    s16 unk90;
} obj012Main_Arg0;

extern void obj012RideToEnd();
extern void obj012RideToStart();
extern void obj012MoveToEnd();
extern void obj012MoveToStart();

#define GG ((obj012Main_StructG *)&D_801BBBF0)

void obj012Main(obj012Main_Arg0 *arg0, s32 arg1) {
    obj012Main_Struct38 *p;
    f64 cur;
    s32 kind;

    GG->unk28 = GG->unk28 & ~(u8)((arg0->unk38->unk14 >> 16) >> 12);
    p = arg0->unk38;
    cur = arg0->unk24->unk30->unk8;
    if (cur == (f32)p->unk8 / 10.0 + 0.5) {
        if ((f32)arg0->unk90 < GG->unkE0->unk2C->unk8) {
            gobjSetMidProc((s32)arg0, obj012MoveToEnd);
            return;
        }
        if (arg0 == GG->unk24) {
            kind = p->unk18 & 0xFF;
            if (kind == 2) {
                sndPlay(0x177);
            } else if (kind == 1) {
                sndPlay(0x178);
            } else {
                sndPlay(0x1FA);
            }
            func_801518D4(0, 7, 6);
            gobjSetMidProc((s32)arg0, obj012RideToEnd);
            return;
        }
    }
    if (cur == (f32)(s16)(p->unk10 >> 16) + 0.5) {
        if (GG->unkE0->unk2C->unk8 < (f32)arg0->unk90) {
            gobjSetMidProc((s32)arg0, obj012MoveToStart);
            return;
        }
        if (arg0 == GG->unk24) {
            kind = p->unk18 & 0xFF;
            if (kind == 1) {
                sndPlay(0x177);
            } else if (kind == 2) {
                sndPlay(0x178);
            } else {
                sndPlay(0x1FA);
            }
            func_801518D4(0, 7, 6);
            gobjSetMidProc((s32)arg0, obj012RideToStart);
        }
    }
}
