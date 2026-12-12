#include "common.h"
extern s32 D_80010550(s32, void *);
typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} playerDemoPlace_E0S;
typedef struct {
    u8 pad0[0x2C];
    playerDemoPlace_E0S *unk2C;
} playerDemoPlace_E0;
typedef struct playerDemoSurfaceMain_StructGlob {
    u8 pad[0xE0];
    playerDemoPlace_E0 *obj;
    u8 padE4[0x230-0xE4];
    u8 flag;
    u8 pad231;
    s16 angle;
    u8 pad234[0x35A-0x234];
    u8 type;
    u8 pad35B[0xEE4-0x35B];
    f32 x,y,z;
    u16 flags;
    u8 padEF2[3];
    u8 mode;
    u8 padEF6[2];
    s32 active;
    s32 state;
} playerDemoSurfaceMain_StructGlob;
extern playerDemoSurfaceMain_StructGlob gGameWork;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerDemoMoveToTarget_StructArg;
extern playerDemoMoveToTarget_StructArg gPlayerIdleMotionReq;
extern s16 D_80388A70;
extern void gobjSetMidProc(s32, void (*)(void));
extern u16 motionPlay(u32 **, void *);
extern u16 motionBlendToAll(s32, s32, playerDemoMoveToTarget_StructArg, s32);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s16 mathAtan2Tbl13(f32, f32);
extern f32 func_8002FC20(f32);
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerDemoPlace_Arg;
extern void humanoidSetBodyMotion(s32, playerDemoPlace_Arg);


typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} playerDemoMoveToTarget_StructPos;
typedef struct {
    u8 pad0[0x2C];
    playerDemoMoveToTarget_StructPos *unk2C;
} playerDemoMoveToTarget_StructObj;

typedef struct playerDemoMoveToTarget_StructActor {
    u8 pad0[0x2C];
    u32 flags;
    u8 pad30[0x10];
    f32 vx, vy, vz;
    u8 pad4C[8];
    s32 mode;
} playerDemoMoveToTarget_StructActor;
typedef struct playerDemoMoveToTarget_StructInner {
    u8 pad0[0x30];
    playerDemoMoveToTarget_StructPos *pos;
} playerDemoMoveToTarget_StructInner;
typedef struct playerDemoMoveToTarget_StructTarget {
    u8 pad0[0x24];
    playerDemoMoveToTarget_StructInner *inner;
} playerDemoMoveToTarget_StructTarget;
typedef struct playerDemoMoveToTarget_StructGlob {
    u8 pad0[0x24];
    playerDemoMoveToTarget_StructTarget *active;
    u8 pad28[0xB8];
    playerDemoMoveToTarget_StructObj *obj;
    u8 padE4[0xB4];
    f32 gx, gy, gz;
    u8 pad1A4[0xEF0 - 0x1A4];
    u16 flags;
    u8 padEF2[3];
    u8 state;
    u8 padEF6[2];
    playerDemoMoveToTarget_StructTarget *target;
    s32 mode;
} playerDemoMoveToTarget_StructGlob;
typedef struct playerDemoMoveToTarget_StructSub {
    s32 unk0;
    u16 unk4;
    s16 unk6;
    f32 unk8;
} playerDemoMoveToTarget_StructSub;

#define GLB ((playerDemoMoveToTarget_StructGlob *)&gGameWork)
#define POS (GLB->obj->unk2C)
#define ACT ((playerDemoMoveToTarget_StructActor *)arg0)
#define SUB ((playerDemoMoveToTarget_StructSub *)((u8 *)arg2 + 0x1C))
extern playerDemoPlace_Arg D_80388BAC;
extern playerDemoPlace_Arg D_80388BB8;
extern f32 D_80388A74;
extern void func_801C4A5C(void *, s32);
extern void playerMoveMain(void *, s32);

typedef struct playerDemoMoveToTarget_Arg2 {
    u8 pad0[0x1C];
    playerDemoMoveToTarget_StructSub unk1C;
} playerDemoMoveToTarget_Arg2;

void playerDemoMoveToTarget(void *arg0, s32 arg1, playerDemoMoveToTarget_Arg2 *arg2, s32 arg3)
{
    f32 dist;
    f32 savedZ, savedY, savedX;
    f32 tx, tz, distSq;
    f32 dx, dz;
    s32 result;
    s16 des, diff, angle;
    playerDemoMoveToTarget_StructSub *sub;

    sub = &arg2->unk1C;
    savedX = POS->unk4;
    savedY = POS->unk8;
    savedZ = POS->unkC;
    result = D_80010550(arg1, arg2);
    POS->unk4 = savedX;
    POS->unk8 = savedY;
    POS->unkC = savedZ;
    switch (GLB->state) {
    case 0:
        sub->unk0 = 0x168003E;
        sub->unk4 = 0;
        sub->unk6 = 0x1100;
        humanoidSetBodyMotion(arg1, *(playerDemoPlace_Arg *)sub);
        ACT->flags &= ~0x80;
        ACT->flags |= 0x40;
        GLB->gx = GLB->target->inner->pos->unk4;
        GLB->gz = GLB->target->inner->pos->unkC;
        POS->unk12 = mathAtan2Tbl13(GLB->gx - POS->unk4, GLB->gz - POS->unkC);
        tx = GLB->gx - POS->unk4;
        tz = GLB->gz - POS->unkC;
        distSq = tx * tx + tz * tz;
        dist = func_8002FC20(distSq);
        D_80388A74 = dist;
        ACT->vx = mathSinTbl13(POS->unk12) * D_80388A74 / 30.0;
        ACT->vz = mathCosTbl13(POS->unk12) * D_80388A74 / 30.0;
        ACT->mode = 1;
        ACT->vy = 0.0f;
        motionPlay(arg1, arg2);
        dx = (f32)((f64)GLB->gx - (f64)mathSinTbl13(POS->unk12) * 15.0);
        dz = (f32)((f64)GLB->gz - (f64)mathCosTbl13(POS->unk12) * 15.0);
        D_80388A74 = func_8002FC20((dx - POS->unk4) * (dx - POS->unk4) + (dz - POS->unkC) * (dz - POS->unkC));
        D_80388A70 = 0;
        GLB->state++;
        /* fallthrough */
    case 1:
        ACT->vy = 0.0f;
        if ((u16)D_80388A70 >= 0x1D) {
            GLB->state++;
        } else {
            D_80388A70 = (u16) D_80388A70 + 1;
        }
        break;
    case 2:
        humanoidSetBodyMotion(arg1, D_80388BAC);
        ACT->flags &= ~0x80;
        motionPlay(arg1, arg2);
        ACT->vz = 0.0f;
        ACT->vx = 0.0f;
        GLB->active = GLB->target;
        GLB->state++;
        break;
    case 3:
        if (GLB->active == NULL) {
            GLB->state = 5;
        } else if (result != 0) {
            humanoidSetBodyMotion(arg1, D_80388BAC);
            GLB->state++;
        }
        break;
    case 4:
        if (GLB->active == NULL) {
            GLB->state = 5;
        } else if (result != 0) {
            humanoidSetBodyMotion(arg1, D_80388BB8);
        }
        break;
    case 5:
        des = GLB->target->inner->pos->unk12;
        diff = (s16)(des - POS->unk12);
        if (diff & 0x1000) {
            angle = (s16)((diff & 0x1FFF) - 0x2000);
        } else {
            angle = (s16)(diff & 0x1FFF);
        }
        if ((angle < 0 ? -angle : angle) >= 0x20) {
            if (angle > 0) {
                POS->unk12 = (s16)(POS->unk12 + 0x40);
            } else {
                POS->unk12 = (s16)(POS->unk12 - 0x40);
            }
            POS->unk12 = (s16)(POS->unk12 & 0x1FFF);
        } else {
            POS->unk12 = des;
            GLB->state++;
        }
        break;
    case 6:
        sub->unk0 = 0x168003E;
        sub->unk4 = 0;
        sub->unk6 = 0x1100;
        sub->unk8 = 1.0f;
        humanoidSetBodyMotion(arg1, *(playerDemoPlace_Arg *)sub);
        ACT->flags &= ~0x80;
        POS->unk12 = GLB->target->inner->pos->unk12;
        ACT->vy = 0.0f;
        D_80388A74 = 10.0f;
        ACT->vx = mathSinTbl13(POS->unk12) * D_80388A74 / 30.0;
        ACT->vz = mathCosTbl13(POS->unk12) * D_80388A74 / 30.0;
        motionPlay(arg1, arg2);
        GLB->active = NULL;
        D_80388A70 = 0;
        GLB->state++;
        break;
    case 7:
        if ((u16)D_80388A70 >= 0x3B) {
            GLB->state++;
        } else {
            D_80388A70 = (u16) D_80388A70 + 1;
        }
        break;
    case 8:
        motionBlendToAll(arg1, arg2, gPlayerIdleMotionReq, 5);
        ((s16 *)arg2)[0x18 / 2] = 0;
        GLB->flags &= 0xFFBF;
        ACT->vx = 0.0f;
        ACT->vy = 0.0f;
        ACT->flags |= 0x80;
        ACT->flags |= 0x40;
        ACT->vz = 0.0f;
        ACT->mode = GLB->mode;
        func_801C4A5C(arg0, 0);
        D_80388A70 = 0;
        GLB->state = 0;
        GLB->target = NULL;
        break;
    }
    if (!(GLB->flags & 0x40)) {
        gobjSetMidProc((s32)arg0, playerMoveMain);
    }
}
