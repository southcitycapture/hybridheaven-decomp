#include "common.h"


typedef struct playerDemoFindSpot_Struct {
    u8 id;
    u8 pad[3];
    f32 x;
    f32 z;
} playerDemoFindSpot_Struct;

extern f32 func_8002FC20(f32);
extern playerDemoFindSpot_Struct D_80388A8C[];
extern playerDemoFindSpot_Struct D_80388B1C[];
extern f32 D_8038A940;
extern f32 D_8038A948;

extern u16 gGameWork__playerDemoFindSpot[];
#define G_ID (gGameWork__playerDemoFindSpot[2])

s32 playerDemoFindSpot(f32 arg0, f32 arg1, u8 arg2) {
    u8 i;
    f32 dx;
    f32 dz;

    i = 0;
    if (arg2) {
        for (; D_80388A8C[i].id < 0xFF; i++) {
            if (G_ID == D_80388A8C[i].id) {
                dx = arg1 - D_80388A8C[i].z;
                dz = arg0 - D_80388A8C[i].x;
                if (func_8002FC20(dx * dx + dz * dz) < 30.0) {
                    D_8038A940 = D_80388A8C[i].x;
                    D_8038A948 = D_80388A8C[i].z;
                    return 1;
                }
            }
        }
        return 0;
    }
    for (; D_80388B1C[i].id < 0xFF; i++) {
        if (G_ID == D_80388B1C[i].id) {
            dx = arg1 - D_80388B1C[i].z;
            dz = arg0 - D_80388B1C[i].x;
            if (func_8002FC20(dx * dx + dz * dz) < 30.0) {
                D_8038A940 = D_80388B1C[i].x;
                D_8038A948 = D_80388B1C[i].z;
                return 1;
            }
        }
    }
    return 0;
}

/* Readonly diagnostics, formerly D_80389810.s. */
const u8 D_80389810[0x44] =
    "\245\310\245\351\245\326\245\353\310\257\300\270\241\252\241\252\n\000\000\000"
    "hasigo %d\n\000\000"
    "\312\344\264\260\303\346 \000"
    "\266\257\300\251\275\252\316\273\241\252\n\000"
    "DEMO210 OK!\n\000\000\000";

#define playerDemoFindSpot playerDemoFindSpot__playerDemoSurfaceMain
#define playerDemoMoveToTarget playerDemoMoveToTarget__playerDemoSurfaceMain
typedef struct {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
} playerDemoPlace_DC;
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
typedef struct {
    u8 pad0[0x24];
    f32 unk24;
} playerDemoPlace_E8S;
typedef struct {
    u8 pad0[0x2C];
    playerDemoPlace_E8S *unk2C;
} playerDemoPlace_E8;
typedef struct {
    u8 pad0[0xDC];
    playerDemoPlace_DC *unkDC;
    playerDemoPlace_E0 *unkE0;
    u8 padE4[4];
    playerDemoPlace_E8 *unkE8;
    u8 padEC[0xEF0 - 0xEC];
    u16 unkEF0;
} playerDemoPlace_Glob;
extern playerDemoPlace_Glob gGameWork;
extern void gobjSetMidProc(s32, void (*)(void));
extern void func_801C4A5C(void *, s32);
s32 playerDemoFindSpot(f32 arg0, f32 arg1, u8 arg2);
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerDemoPlace_Arg;


typedef struct playerDemoSurfaceMain_StructInput {
    u8 pad[6]; s16 x; s16 y;
} playerDemoSurfaceMain_StructInput;
typedef struct playerDemoSurfaceMain_StructAnim {
    u8 pad[0x18]; s16 timer; u8 pad1[2]; s32 id;
} playerDemoSurfaceMain_StructAnim;
typedef struct playerDemoSurfaceMain_StructObj {
    u8 pad[0x2C]; u32 flags; u8 pad30[0x10];
    f32 vx, vy, vz; u8 pad4C[8]; s32 state; u8 pad58[4];
    playerDemoSurfaceMain_StructAnim *anim; u8 pad60[8];
    playerDemoSurfaceMain_StructInput *input;
} playerDemoSurfaceMain_StructObj;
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
extern s16 mathAtan2Tbl13(f32, f32);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern void playerMoveMain(void *, s32);
extern void playerDemoMoveToTarget(void *, s32, void *, s32);
extern s32 func_801C5A1C(f32,f32,f32,f32,f32,f32);
extern s32 playerEaseToPoint(f32,f32,f32,f32,s16);
extern void playerSetFlags(s32);
extern u16 motionBlendToAll(s32, s32, playerDemoPlace_Arg, s32);
extern void func_801BF1A0(s32);
extern void playerMoveClimbUpDown(void *,s32,void *,u8);
extern void playerMoveFaceWall(void *,s32,void *,u8);
extern void func_801C89D8(void);
extern playerDemoPlace_Arg gPlayerIdleMotionReq;
extern f32 D_8038A944;
extern s16 D_8038A94C;
extern s16 D_80388A70;

#define G ((playerDemoSurfaceMain_StructGlob *)&gGameWork)
#define P (G->obj->unk2C)
#define SINP mathSinTbl13(P->unk12)
#define COSP mathCosTbl13(P->unk12)

#undef COSP
#undef G
#undef P
#undef SINP
#undef playerDemoFindSpot
#undef playerDemoMoveToTarget
#define gGameWork gGameWork__playerDemoSurfaceMain_39da8f43
#define gPlayerIdleMotionReq gPlayerIdleMotionReq__playerDemoSurfaceMain_39da8f43
#define motionBlendToAll motionBlendToAll__playerDemoSurfaceMain_39da8f43
#define playerDemoFindSpot playerDemoFindSpot__playerDemoSurfaceMain_39da8f43
#define playerDemoSurfaceMain_StructAnim playerDemoSurfaceMain_StructAnim__playerDemoSurfaceMain_39da8f43
#define playerDemoSurfaceMain_StructGlob playerDemoSurfaceMain_StructGlob__playerDemoSurfaceMain_39da8f43
#define playerDemoSurfaceMain_StructInput playerDemoSurfaceMain_StructInput__playerDemoSurfaceMain_39da8f43
#define playerDemoSurfaceMain_StructObj playerDemoSurfaceMain_StructObj__playerDemoSurfaceMain_39da8f43
#define playerDemoMoveToTarget playerDemoMoveToTarget__playerDemoSurfaceMain_39da8f43
#define playerDemoMoveToTarget_StructArg playerDemoMoveToTarget_StructArg__playerDemoSurfaceMain_39da8f43
#define playerDemoPlace_E0 playerDemoPlace_E0__playerDemoSurfaceMain_39da8f43
#define playerDemoPlace_E0S playerDemoPlace_E0S__playerDemoSurfaceMain_39da8f43
#define G ((playerDemoSurfaceMain_StructGlob *)&gGameWork)
#define P (G->obj->unk2C)
#define COSP mathCosTbl13(P->unk12)
#define SINP mathSinTbl13(P->unk12)
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerDemoMoveToTarget_StructArg;
extern playerDemoMoveToTarget_StructArg gPlayerIdleMotionReq;
extern u16 motionBlendToAll(s32, s32, playerDemoMoveToTarget_StructArg, s32);
s32 playerDemoFindSpot(f32 arg0, f32 arg1, u8 arg2);
void playerDemoMoveToTarget(void *arg0, s32 arg1, void *arg2, s32 arg3);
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


typedef struct playerDemoSurfaceMain_StructInput {
    u8 pad[6]; s16 x; s16 y;
} playerDemoSurfaceMain_StructInput;
typedef struct playerDemoSurfaceMain_StructAnim {
    u8 pad[0x18]; s16 timer; u8 pad1[2]; s32 id;
} playerDemoSurfaceMain_StructAnim;
typedef struct playerDemoSurfaceMain_StructObj {
    u8 pad[0x2C]; u32 flags; u8 pad30[0x10];
    f32 vx, vy, vz; u8 pad4C[8]; s32 state; u8 pad58[4];
    playerDemoSurfaceMain_StructAnim *anim; u8 pad60[8];
    playerDemoSurfaceMain_StructInput *input;
} playerDemoSurfaceMain_StructObj;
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

#define G (&gGameWork)
#define P (G->obj->unk2C)
#define SINP mathSinTbl13(P->unk12)
#define COSP mathCosTbl13(P->unk12)

void playerDemoSurfaceMain(playerDemoSurfaceMain_StructObj *arg0, s32 arg1)
{
    playerDemoSurfaceMain_StructAnim *anim;
    playerDemoSurfaceMain_StructInput *input;
    u8 action;
    f32 x, y;
    f32 dist;
    s16 angle;
    s16 dir;
    s16 relative;
    s16 facing;
    f32 gx;
    f32 pos[3];

    anim = arg0->anim;
    input = arg0->input;
    action = 0;
    angle = (s16)(0x2800 - G->angle) & 0x1FFF;
    x = -input->x / 20.0;
    y = input->y / 20.0;
    dir = mathAtan2Tbl13(x, y);
    relative = (s16)(dir + angle) - P->unk12;
    relative &= 0x1FFF;
    G->flag = 0;
    if (G->active == 0) {
        G->mode = 0;
        anim->timer = 0;
        G->flags &= ~0x40;
        gobjSetMidProc((s32)arg0, playerMoveMain);
        return;
    }
    switch (G->mode / 10U) {
    case 0:
        playerDemoMoveToTarget(arg0, arg1, anim, 0);
        return;
    case 1:
        if (func_801C5A1C(P->unk4, P->unk8 + 16.5, P->unkC,
                SINP * 10.0 + P->unk4, P->unk8 + 16.5, COSP * 10.0 + P->unkC)) {
            if (G->mode == 10 || G->mode == 11) {
                pos[2] = G->z;
                gx = G->x;
                pos[0] = gx;
                pos[1] = G->y;
                facing = mathAtan2Tbl13(-pos[2], gx);
                D_8038A94C = (s16)(facing + 0x1800) & 0x1FFF;
                D_8038A944 = P->unk8;
                playerDemoFindSpot(P->unk4, P->unkC, (u8)(G->mode - 10));
                playerEaseToPoint(D_8038A940, D_8038A944, D_8038A948, 3.0f, D_8038A94C);
                G->mode = 12;
                playerSetFlags(0);
                arg0->flags &= ~0x40;
                arg0->vz = arg0->vy = arg0->vx = 0.0f;
                break;
            } else if (G->mode == 12) {
                motionBlendToAll(arg1, anim, gPlayerIdleMotionReq, 10);
                if (playerEaseToPoint(D_8038A940, D_8038A944, D_8038A948, 3.0f, D_8038A94C) == 0) {
                    return;
                }
                G->mode++;
                break;
            } else {
                switch (G->type) {
                case 3:
                    func_801C5A1C(P->unk4, P->unk8 + 19.5, P->unkC,
                        SINP * 10.0 + P->unk4, P->unk8 + 19.5, COSP * 10.0 + P->unkC);
                    if (G->type == 3) {
                        if (y > 1.0) {
                            func_801C5A1C(P->unk4, P->unk8 + 19.8, P->unkC,
                                SINP * 10.0 + P->unk4, P->unk8 + 19.8, COSP * 10.0 + P->unkC);
                            if (G->type == 3) {
                                arg0->state = 0;
                                func_801C4A5C(arg0, 0);
                                if (anim->id == 0x168001F) {
                                    func_801BF1A0(4);
                                } else {
                                    func_801BF1A0(3);
                                }
                            } else {
                                action = 3;
                            }
                        } else {
                            arg0->state = 0;
                            func_801C4A5C(arg0, 0);
                            if (anim->id == 0x168001F) {
                                func_801BF1A0(4);
                            } else {
                                func_801BF1A0(3);
                            }
                        }
                    } else {
                        action = 3;
                    }
                    goto tend;
                case 4:
                    arg0->state = 0;
                    func_801C4A5C(arg0, 0);
                    func_801BF1A0(2);
                    goto tend;
                case 10:
                    arg0->state = 1;
                    func_801C4A5C(arg0, 0);
                    if (anim->id == 0x168001F) {
                        func_801BF1A0(4);
                    } else {
                        func_801BF1A0(3);
                    }
                    if (y < -1.0) {
                        if (func_801C5A1C(P->unk4, P->unk8, P->unkC, P->unk4, P->unk8 - 50.0, P->unkC)) {
                            action = 3;
                        }
                    }
                    goto tend;
                }
                arg0->state = 0;
                action = 3;
            tend:;
            }
        } else {
            arg0->state = 0;
            action = 3;
        }
        if (action != 3) {
            if (y > 1.0) {
                action = 1;
            } else if (y < -1.0) {
                action = 2;
            } else {
                action = 0;
            }
        }
        playerMoveClimbUpDown(arg0, arg1, anim, action);
        return;
    case 2:
        break;
    case 3:
        anim->timer = 0;
        G->flags &= ~0x40;
        arg0->flags |= 0x80;
        arg0->vx = arg0->vy = arg0->vz = 0.0f;
        arg0->state = G->state;
        func_801C4A5C(arg0, 0);
        D_80388A70 = 0;
        G->mode = 0;
        gobjSetMidProc((s32)arg0, playerMoveMain);
        return;
    case 4:
        if (func_801C5A1C(P->unk4 - SINP * 2.0, P->unk8, P->unkC - COSP * 2.0,
                SINP * 6.0 + P->unk4, P->unk8 + 8.0, COSP * 6.0 + P->unkC)) {
            switch (G->type) {
            case 11:
                arg0->state = 0;
                func_801C4A5C(arg0, 0);
                func_801BF1A0(14);
                break;
            case 12:
                arg0->state = 0;
                func_801C4A5C(arg0, 0);
                func_801BF1A0(14);
                break;
            case 18:
                arg0->state = 0;
                if (anim->id == 0x1680030) {
                    if (func_801C5A1C(P->unk4 - SINP * 2.0, P->unk8, P->unkC - COSP * 2.0,
                            (f64)SINP + P->unk4, P->unk8 + 8.0, (f64)COSP + P->unkC)) {
                        if (G->type == 18) {
                            action = 3;
                        }
                    }
                } else if (anim->id == 0x1680019) {
                    action = 3;
                }
                break;
            default:
                func_801C89D8();
                D_80388A70 = 0;
                G->mode = 0;
                G->active = 0;
                func_801BF1A0(1);
                return;
            }
            if (action != 3) {
                dist = x * x + y * y;
                if (dist > 1.0) {
                    if (relative >= 0x400 && relative < 0xC00) {
                        action = 0;
                    } else if (relative >= 0xC00 && relative < 0x1400) {
                        action = 2;
                    } else if (relative >= 0x1400 && relative < 0x1C00) {
                        action = 0;
                    } else {
                        action = 1;
                    }
                }
            }
        }
        playerMoveFaceWall(arg0, arg1, anim, action);
        break;
    }
}
#undef G
#undef P
#undef COSP
#undef SINP
#undef gGameWork
#undef gPlayerIdleMotionReq
#undef motionBlendToAll
#undef playerDemoFindSpot
#undef playerDemoSurfaceMain_StructAnim
#undef playerDemoSurfaceMain_StructGlob
#undef playerDemoSurfaceMain_StructInput
#undef playerDemoSurfaceMain_StructObj
#undef playerDemoMoveToTarget
#undef playerDemoMoveToTarget_StructArg
#undef playerDemoPlace_E0
#undef playerDemoPlace_E0S
#define COSP mathCosTbl13(P->unk12)
#define G ((playerDemoSurfaceMain_StructGlob *)&gGameWork)
#define P (G->obj->unk2C)
#define SINP mathSinTbl13(P->unk12)
#define playerDemoFindSpot playerDemoFindSpot__playerDemoSurfaceMain
#define playerDemoMoveToTarget playerDemoMoveToTarget__playerDemoSurfaceMain
#undef playerDemoFindSpot
#undef playerDemoMoveToTarget

#define gGameWork gGameWork__playerDemoMoveToTarget
#define gPlayerIdleMotionReq gPlayerIdleMotionReq__playerDemoMoveToTarget
#define motionBlendToAll motionBlendToAll__playerDemoMoveToTarget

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
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerDemoMoveToTarget_StructArg;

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
extern playerDemoMoveToTarget_StructArg D_80388BAC;
extern playerDemoMoveToTarget_StructArg D_80388BB8;
extern playerDemoMoveToTarget_StructArg gPlayerIdleMotionReq;
extern playerDemoMoveToTarget_StructGlob gGameWork;
extern f32 D_80388A74;
extern s32 D_80010550(s32, void *);
extern u16 motionPlay(u32 **, void *);
extern u16 motionBlendToAll(s32, s32, playerDemoMoveToTarget_StructArg, s32);

#undef ACT
#undef gGameWork
#undef gPlayerIdleMotionReq
#undef GLB
#undef POS
#undef SUB
#undef motionBlendToAll
#define gGameWork gGameWork__playerDemoMoveToTarget_fb172e5a
#define gPlayerIdleMotionReq gPlayerIdleMotionReq__playerDemoMoveToTarget_fb172e5a
#define D_80388BAC D_80388BAC__playerDemoMoveToTarget_fb172e5a
#define D_80388BB8 D_80388BB8__playerDemoMoveToTarget_fb172e5a
#define motionBlendToAll motionBlendToAll__playerDemoMoveToTarget_fb172e5a
#define humanoidSetBodyMotion humanoidSetBodyMotion__playerDemoMoveToTarget_fb172e5a
#define playerDemoSurfaceMain_StructGlob playerDemoSurfaceMain_StructGlob__playerDemoMoveToTarget_fb172e5a
#define playerDemoMoveToTarget_StructActor playerDemoMoveToTarget_StructActor__playerDemoMoveToTarget_fb172e5a
#define playerDemoMoveToTarget_StructArg playerDemoMoveToTarget_StructArg__playerDemoMoveToTarget_fb172e5a
#define playerDemoMoveToTarget_StructGlob playerDemoMoveToTarget_StructGlob__playerDemoMoveToTarget_fb172e5a
#define playerDemoMoveToTarget_StructInner playerDemoMoveToTarget_StructInner__playerDemoMoveToTarget_fb172e5a
#define playerDemoMoveToTarget_StructObj playerDemoMoveToTarget_StructObj__playerDemoMoveToTarget_fb172e5a
#define playerDemoMoveToTarget_StructPos playerDemoMoveToTarget_StructPos__playerDemoMoveToTarget_fb172e5a
#define playerDemoMoveToTarget_StructSub playerDemoMoveToTarget_StructSub__playerDemoMoveToTarget_fb172e5a
#define playerDemoMoveToTarget_StructTarget playerDemoMoveToTarget_StructTarget__playerDemoMoveToTarget_fb172e5a
#define playerDemoPlace_Arg playerDemoPlace_Arg__playerDemoMoveToTarget_fb172e5a
#define playerDemoPlace_E0 playerDemoPlace_E0__playerDemoMoveToTarget_fb172e5a
#define playerDemoPlace_E0S playerDemoPlace_E0S__playerDemoMoveToTarget_fb172e5a
#define ACT ((playerDemoMoveToTarget_StructActor *)arg0)
#define GLB ((playerDemoMoveToTarget_StructGlob *)&gGameWork)
#define POS (GLB->obj->unk2C)
#define SUB ((playerDemoMoveToTarget_StructSub *)((u8 *)arg2 + 0x1C))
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
extern u16 motionBlendToAll(s32, s32, playerDemoMoveToTarget_StructArg, s32);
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
#undef ACT
#undef GLB
#undef POS
#undef SUB
#undef gGameWork
#undef gPlayerIdleMotionReq
#undef D_80388BAC
#undef D_80388BB8
#undef motionBlendToAll
#undef humanoidSetBodyMotion
#undef playerDemoSurfaceMain_StructGlob
#undef playerDemoMoveToTarget_StructActor
#undef playerDemoMoveToTarget_StructArg
#undef playerDemoMoveToTarget_StructGlob
#undef playerDemoMoveToTarget_StructInner
#undef playerDemoMoveToTarget_StructObj
#undef playerDemoMoveToTarget_StructPos
#undef playerDemoMoveToTarget_StructSub
#undef playerDemoMoveToTarget_StructTarget
#undef playerDemoPlace_Arg
#undef playerDemoPlace_E0
#undef playerDemoPlace_E0S
#define ACT ((playerDemoMoveToTarget_StructActor *)arg0)
#define gGameWork gGameWork__playerDemoMoveToTarget
#define gPlayerIdleMotionReq gPlayerIdleMotionReq__playerDemoMoveToTarget
#define GLB ((playerDemoMoveToTarget_StructGlob *)&gGameWork)
#define POS (GLB->obj->unk2C)
#define SUB ((playerDemoMoveToTarget_StructSub *)((u8 *)arg2 + 0x1C))
#define motionBlendToAll motionBlendToAll__playerDemoMoveToTarget
#undef gGameWork
#undef gPlayerIdleMotionReq
#undef motionBlendToAll

#define func_801BF1A0 func_801BF1A0__obj068Main
#define playerDemoPlace_Arg playerDemoPlace_Arg__obj068Main
#define playerDemoPlace_DC playerDemoPlace_DC__obj068Main
#define playerDemoPlace_E0 playerDemoPlace_E0__obj068Main
#define playerDemoPlace_E0S playerDemoPlace_E0S__obj068Main
#define playerDemoPlace_E8 playerDemoPlace_E8__obj068Main
#define playerDemoPlace_E8S playerDemoPlace_E8S__obj068Main
#define playerDemoPlace_Glob playerDemoPlace_Glob__obj068Main
typedef struct {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
} playerDemoPlace_DC;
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
typedef struct {
    u8 pad0[0x24];
    f32 unk24;
} playerDemoPlace_E8S;
typedef struct {
    u8 pad0[0x2C];
    playerDemoPlace_E8S *unk2C;
} playerDemoPlace_E8;
typedef struct {
    u8 pad0[0xDC];
    playerDemoPlace_DC *unkDC;
    playerDemoPlace_E0 *unkE0;
    u8 padE4[4];
    playerDemoPlace_E8 *unkE8;
    u8 padEC[0xEF0 - 0xEC];
    u16 unkEF0;
} playerDemoPlace_Glob;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerDemoPlace_Arg;
typedef struct {
    u8 pad0[0x1C];
    playerDemoPlace_Arg unk1C;
} playerDemoPlace_S1;


typedef struct obj068Main_StructB { u8 pad[0x24]; s32 f24; u8 pad2[0x34]; playerDemoPlace_S1 *f5C; } obj068Main_StructB;

extern void func_801BF1A0(s32, void *);
extern void gobjDestroy(s32);

void obj068Main(s32 arg0, s32 arg1) {
    f32 pos[4];
    playerDemoPlace_E0S *p;
    playerDemoPlace_S1 *q;
    f32 dx, dy, dz;

    if (gGameWork.unkDC != NULL && ((obj068Main_StructB *)gGameWork.unkDC)->f24 != 0 && gGameWork.padEC[9] != 0) {
        q = ((obj068Main_StructB *)gGameWork.unkDC)->f5C;
        if (q->unk1C.unk0 == 0x1680015 || *(u32 *)&q->unk1C == 0x1680017) {
            pos[0] = 37.0f;
            pos[1] = 0.200000003f;
            pos[2] = 308.0f;
            p = gGameWork.unkE0->unk2C;
            dz = p->unkC - pos[2];
            dx = p->unk4 - pos[0];
            dy = p->unk8 - pos[1];
            if ((f64)func_8002FC20(dz * dz + (dx * dx + dy * dy)) < 5.0) {
                gGameWork.unkEF0 |= 0x4000;
                func_801BF1A0(0, &gGameWork);
                gobjDestroy(arg0);
            }
        }
    }
}
#undef func_801BF1A0
#undef playerDemoPlace_Arg
#undef playerDemoPlace_DC
#undef playerDemoPlace_E0
#undef playerDemoPlace_E0S
#undef playerDemoPlace_E8
#undef playerDemoPlace_E8S
#undef playerDemoPlace_Glob

/* Readonly diagnostics, formerly _ro_playerDemoCamLine21C.s. */
const u8 D_80389854[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/player/player_demo.c\000";

#define playerDemoPlace playerDemoPlace__playerDemoCamLine21C

extern void sndPlay(s32);
extern s32 camera_changeEX(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void hudHpHide(void);
extern const u8 D_80389854[];

extern void playerDemoPlace();

void playerDemoCamLine21C(s32 arg0, s32 arg1) {
    if (camera_changeEX(D_80389854, 0x21C, arg0, 0, 1, 1.0f, 32.9000015f, 1.20000005f, 333.5f, 1.0f, 49.0999985f, 13.3999996f, 260.299988f, 0.0f, 35.0f, -1, -1) == 0) {
        sndPlay(8);
        hudHpHide();
        gobjSetMidProc(arg0, playerDemoPlace);
    }
}
#undef playerDemoPlace

#define humanoidSetBodyMotion humanoidSetBodyMotion__playerDemoPlace
#define playerDemoPlace_Arg playerDemoPlace_Arg__playerDemoPlace
#define playerDemoPlace_DC playerDemoPlace_DC__playerDemoPlace
#define playerDemoPlace_E0 playerDemoPlace_E0__playerDemoPlace
#define playerDemoPlace_E0S playerDemoPlace_E0S__playerDemoPlace
#define playerDemoPlace_E8 playerDemoPlace_E8__playerDemoPlace
#define playerDemoPlace_E8S playerDemoPlace_E8S__playerDemoPlace
#define playerDemoPlace_Glob playerDemoPlace_Glob__playerDemoPlace
#define playerDemoPlace_S1 playerDemoPlace_S1__playerDemoPlace
#define playerDemoRun playerDemoRun__playerDemoPlace

typedef struct {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
} playerDemoPlace_DC;

typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} playerDemoPlace_E0S;

typedef struct {
    u8 pad0[0x24];
    f32 unk24;
} playerDemoPlace_E8S;

typedef struct {
    u8 pad0[0x2C];
    playerDemoPlace_E0S *unk2C;
} playerDemoPlace_E0;

typedef struct {
    u8 pad0[0x2C];
    playerDemoPlace_E8S *unk2C;
} playerDemoPlace_E8;

typedef struct {
    u8 pad0[0xDC];
    playerDemoPlace_DC *unkDC;
    playerDemoPlace_E0 *unkE0;
    u8 padE4[4];
    playerDemoPlace_E8 *unkE8;
    u8 padEC[0xEF0 - 0xEC];
    u16 unkEF0;
} playerDemoPlace_Glob;


typedef struct {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    f32 unk8;
} playerDemoPlace_Arg;

typedef struct {
    u8 pad0[0x1C];
    playerDemoPlace_Arg unk1C;
} playerDemoPlace_S1;

typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x54 - 0x30];
    s32 unk54;
    u8 pad58[0x5C - 0x58];
    playerDemoPlace_S1 *unk5C;
} playerDemoPlace_Arg0;

extern void humanoidSetBodyMotion(s32, playerDemoPlace_Arg);
extern void playerDemoRun();

void playerDemoPlace(playerDemoPlace_Arg0 *arg0, s32 arg1) {
    playerDemoPlace_S1 *s1;

    arg0->unk2C |= 0xE0;
    s1 = arg0->unk5C;
    gGameWork.unkE0->unk2C->unk4 = 34.0f;
    gGameWork.unkE0->unk2C->unk8 = 0.200000003f;
    gGameWork.unkE0->unk2C->unkC = 308.0f;
    gGameWork.unkDC->unk40 = gGameWork.unkDC->unk44 =
        gGameWork.unkDC->unk48 = 0.0f;
    s1->unk1C.unk0 = 0x01680015;
    s1->unk1C.unk4 = 0;
    s1->unk1C.unk6 = 0;
    s1->unk1C.unk8 = 1.0f;
    humanoidSetBodyMotion(arg1, s1->unk1C);
    gGameWork.unkEF0 = gGameWork.unkEF0 & 0xFEFF;
    gGameWork.unkE0->unk2C->unk12 = 0x1E;
    arg0->unk54 = 0x181;
    func_801C4A5C(arg0, 0);
    motionPlay(arg1, s1);
    gGameWork.unkE8->unk2C->unk24 = 1.0f;
    gobjSetMidProc(arg0, playerDemoRun);
}
#undef humanoidSetBodyMotion
#undef playerDemoPlace_Arg
#undef playerDemoPlace_DC
#undef playerDemoPlace_E0
#undef playerDemoPlace_E0S
#undef playerDemoPlace_E8
#undef playerDemoPlace_E8S
#undef playerDemoPlace_Glob
#undef playerDemoPlace_S1
#undef playerDemoRun

extern void playerMoveCrawl(void *, s32, void *, u16, s32);
void playerDemoRun(playerDemoPlace_Arg0 *arg0, s32 arg1) {
    playerDemoPlace_S1 *t;
    u16 r;
    t = arg0->unk5C;
    gGameWork.unkE8->unk2C->unk24 = 1.0f;
    gGameWork.unkE0->unk2C->unk12 = 0x1E;
    r = D_80010550(arg1, t);
    playerMoveCrawl(arg0, arg1, t, r, 1);
}

