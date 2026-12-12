#include "common.h"
#define ABS(x) (((x) < 0) ? -(x) : (x))
typedef struct battleDownAttackTakeHit_Anim {
    s32 id;
    u16 frame;
    u8 pad6[2];
    f32 speed;
} battleDownAttackTakeHit_Anim;
extern u8 gProcDobjs[];
struct battleGroundTechApproachSide_Obj3 {
    u8 pad0[0x12];
    s16 unk12;
};
struct battleGroundTechApproachSide_Obj2 {
    u8 pad0[0x2C];
    struct battleGroundTechApproachSide_Obj3 *unk2C;
};
struct battleGroundTechApproachSide_Obj1 {
    u8 pad0[0x24];
    struct battleGroundTechApproachSide_Obj2 *unk24;
};
struct battleGroundTechApproachSide_Struct {
    u8 pad0[0xDC];
    struct battleGroundTechApproachSide_Obj1 *unkDC;
    u8 pad1[0xEC - 0xE0];
    struct battleGroundTechApproachSide_Obj1 *unkEC;
    u8 pad2[0xB98 - 0xF0];
    s16 unkB98;
};
extern struct battleGroundTechApproachSide_Struct gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_8038CC62;
#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
extern void gobjSetMidProc(s32, void *);                    /* extern */
extern void gobjCollectDobjs(void *);
extern void battleFighterSetCamFollow(void *, s32);
s32 battleGroundTechMirrorSide(struct battleGroundTechApproachSide_Obj1 *arg0, s16 arg1);
s32 battleStepEvadeDirOk(void *arg0);
s32 battleStepEvadePathClear(void *arg0);
void battleCounterIdleStub(s32 arg0, s32 arg1);
typedef struct battleGroundTechPlay_Tgt {
    u8 pad0[0x1C];
    s32 unk1C;
    u16 unk20;
    u8 unk22[0x80 - 0x22];
    u16 unk80;
} battleGroundTechPlay_Tgt;
typedef struct battleGroundTechPlay_Arg {
    u8 pad0[0x5C];
    battleGroundTechPlay_Tgt *unk5C;
} battleGroundTechPlay_Arg;
void battleGroundTechPlay(battleGroundTechPlay_Arg *arg0, s32 arg1);
void battleCounterAttackStart(void *arg0, void *arg1);
extern void battleDownEvadeStart();
struct battleDownEvadeStart_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
};

struct battleGroundTechAlign_StructG {
    u8 pad0[0xDC];
    struct battleGroundTechApproachSide_Obj1 *unkDC;
    u8 pad1[0xEC - 0xE0];
    struct battleGroundTechApproachSide_Obj1 *unkEC;
};
#define battleGroundTechAlign_G (*(struct battleGroundTechAlign_StructG *)&gGameWork)

typedef struct battleGroundTechAlign_Struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[0x31 - 0x14];
    u8 b31_7 : 1;
    u8 b31_65 : 2;
    u8 b31_rest : 5;
    u8 b32_hi : 3;
    u8 b32_rest : 5;
    u8 pad33[0x2D8 - 0x33];
    u8 unk2D8;
    u8 pad2D9;
    u8 unk2DA;
    u8 unk2DB;
} battleGroundTechAlign_Struct;
extern void battleMotionCamStart(void *, f32);

#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
#define ABS(x) (((x) < 0) ? -(x) : (x))

void battleGroundTechAlign(struct battleGroundTechApproachSide_Obj1 *arg0, struct battleGroundTechApproachSide_Obj2 **arg1) {
    struct battleGroundTechApproachSide_Obj1 *sp5C;
    s32 v;
    s16 t;
    s16 e;
    battleGroundTechAlign_Struct *s1;
    battleGroundTechAlign_Struct *s2;
    struct battleGroundTechApproachSide_Obj3 *o1;
    struct battleGroundTechApproachSide_Obj3 *o2;
    s16 a;
    s16 b;
    s16 c;
    s16 d;
    s32 mirrored;
    s32 ready;
    s32 inRange;

    if (arg0 != battleGroundTechAlign_G.unkDC) {
        sp5C = battleGroundTechAlign_G.unkDC;
    } else {
        sp5C = battleGroundTechAlign_G.unkEC;
    }
    if (arg0 == battleGroundTechAlign_G.unkDC) {
        s1 = (battleGroundTechAlign_Struct *)D_801BC03C;
    } else {
        s1 = (battleGroundTechAlign_Struct *)D_801BC3D8;
    }
    if (arg0 != battleGroundTechAlign_G.unkDC) {
        s2 = (battleGroundTechAlign_Struct *)D_801BC03C;
    } else {
        s2 = (battleGroundTechAlign_Struct *)D_801BC3D8;
    }
    o1 = (*arg1)->unk2C;
    o2 = sp5C->unk24->unk2C;
    t = s1->unk10 * 128.0f;
    a = ABS(WRAP(t));
    b = o2->unk12;
    battleFighterSetCamFollow(arg0, 1);
    D_8038CC62 = 0;
    if (s1->unk2D8 == 5) {
        b += 0x1000;
        b &= 0x1FFF;
    }
    c = o1->unk12;
    d = c - b;
    e = WRAP(d);
    if (e < -a) {
        o1->unk12 = (s16)(c + a) & 0x1FFF;
    } else if (a < e) {
        o1->unk12 = (s16)(c - a) & 0x1FFF;
    } else {
        o1->unk12 = b;
    }
    if (b == o1->unk12) {
        s1->b32_hi = 0;
        mirrored = battleGroundTechMirrorSide(arg0, o2->unk12);
        if (mirrored != 0) {
            v = 3;
        } else {
            v = 2;
        }
        s2->b31_65 = v;
        s1->b31_65 = v;
        if (s2->unk2D8 == 0xF && s2->unk2DB != 0) {
            s1->unk2DA = 0;
            s2->unk2DB = 1;
            gobjCollectDobjs(sp5C);
            battleCounterAttackStart(sp5C, gProcDobjs);
            gobjCollectDobjs(arg0);
            gobjSetMidProc((s32)arg0, battleCounterIdleStub);
            return;
        }
        gobjSetMidProc((s32)arg0, battleGroundTechPlay);
        if ((s2->unk2D8 == 0xE || s2->unk2D8 == 0xE) && s2->unk2DB != 0) {
            ready = battleStepEvadeDirOk(sp5C);
            if (ready != 0) {
                inRange = battleStepEvadePathClear(sp5C);
                if (inRange != 0) {
                    s1->unk2DA = 0;
                    s2->unk2DB = 1;
                    gobjCollectDobjs(sp5C);
                    battleDownEvadeStart((struct battleDownEvadeStart_StructArg *)sp5C, (s32)gProcDobjs);
                    gobjCollectDobjs(arg0);
                    return;
                }
            }
        }
        battleMotionCamStart(arg0, 1.0f);
        s1->unk2DA = 1;
        s2->unk2DB = 0;
        gobjSetMidProc((s32)sp5C, battleGroundTechPlay);
    }
}
