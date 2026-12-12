#include "common.h"
extern u8 gProcDobjs[];
extern u8 gGameWork[];
typedef struct battleGrappleMoveLandByTech_Struct {
    u8 pad0;
    u8 unk1;
    u8 pad2[6];
    s16 unk8;
    u8 pad10[0x2D9 - 0x0A];
    u8 unk2D9;
} battleGrappleMoveLandByTech_Struct;
extern struct battleGrappleMoveLandByTech_Struct D_801BC03C;
extern struct battleGrappleMoveLandByTech_Struct D_801BC3D8;
extern void gobjSetMidProc(s32, void *);
s32 gobjCollectDobjs();
s32 motionPlay(void *, s32);
typedef struct battleGrappleMoveLand_Struct { s32 a; s32 b; s32 c; } battleGrappleMoveLand_Struct;
extern void humanoidSetBodyMotion(s32, battleGrappleMoveLand_Struct);
typedef struct battleGrappleMoveWaitStep_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} battleGrappleMoveWaitStep_Struct;
extern void battleGrappleMovePlay(s32, s32);
extern void battleMotionCamStart(s32, f32);


typedef struct battleGrappleMoveResolve_StructSub {
    u8 pad[0x1C];
    battleGrappleMoveLand_Struct v;
    u8 pad2[0x7C - 0x28];
    s32 unk7C;
    u32 unk80:16, unk82:16;
} battleGrappleMoveResolve_StructSub;
typedef struct battleGrappleMoveResolve_StructG {
    u8 pad[0xDC];
    battleGrappleMoveWaitStep_Struct *unkDC;
    u8 padE0[0xC];
    battleGrappleMoveWaitStep_Struct *unkEC;
    u8 padF0[0x1030 - 0xF0];
    u8 unk1030;
} battleGrappleMoveResolve_StructG;
typedef struct battleGrappleMoveResolve_StructSt {
    u8 pad0[0x30];
    u32 b30_0:7, b30_7:1, b30_8:1, b30_9:2, b30_11:8, b30_19:1, b30_20:12;
    u8 pad34[4];
    u32 b38_0:1, b38_1:2, b38_3:1, b38_4:28;
    u8 pad3C[0x2D4 - 0x3C];
    void *unk2D4;
    u8 unk2D8, unk2D9, unk2DA, unk2DB, pad2DC, unk2DD;
    u8 pad2DE[0x2FA - 0x2DE];
    u8 unk2FA;
} battleGrappleMoveResolve_StructSt;
typedef struct battleGrappleMoveResolve_StructRet {
    u8 pad[0xC];
    s32 unkC, unk10;
} battleGrappleMoveResolve_StructRet;
extern void battleCommitCommandCost(void);
extern void battleCountCommands(void);
extern void battleGrappleBreak();
extern u8 gTechTable[];
extern battleGrappleMoveLand_Struct gBattleGrappleIdleMotionReq;
extern void battleGrappleControl();
extern struct battleGrappleMoveLandByTech_Struct *D_803677B0(u8);
#define G ((battleGrappleMoveResolve_StructG *)gGameWork)

void battleGrappleMoveResolve(battleGrappleMoveWaitStep_Struct *arg0, s32 arg1) {
    battleGrappleMoveWaitStep_Struct *o;
    battleGrappleMoveResolve_StructSt *a, *b;
    battleGrappleMoveResolve_StructSub *sa, *sb;
    u8 c;
    battleGrappleMoveLand_Struct *t;

    if (arg0 != G->unkDC) o = G->unkDC;
    else o = G->unkEC;
    if (arg0 == G->unkDC) a = (battleGrappleMoveResolve_StructSt *)&D_801BC03C;
    else a = (battleGrappleMoveResolve_StructSt *)&D_801BC3D8;
    if (arg0 != G->unkDC) b = (battleGrappleMoveResolve_StructSt *)&D_801BC03C;
    else b = (battleGrappleMoveResolve_StructSt *)&D_801BC3D8;
    sa = (battleGrappleMoveResolve_StructSub *)arg0->unk5C;
    sb = (battleGrappleMoveResolve_StructSub *)o->unk5C;
    if (motionPlay((void *)arg1, (s32)sa) != 0 && a->b30_19 == 1) {
        if (a->unk2D8 == 0x10 && a->unk2DB != 0) {
            a->b30_19 = 0;
            b->b30_19 = 1;
            G->unk1030 ^= 1;
            battleCommitCommandCost();
            battleCountCommands();
            a->unk2D8 = 2;
            a->unk2DD = 1;
            if (a->b38_3 == 1) {
                c = a->unk2D9;
                if (c != 0x4F) {
                    c = a->unk2D9 = 0x4F;
                    a->unk2D4 = gTechTable + c * 0x1C;
                }
            } else {
                c = a->unk2D9;
                if (c < 0x25 || (c >= 0x4E && c != 0x4E)) {
                    c = a->unk2D9 = 0x4E;
                    a->unk2D4 = gTechTable + c * 0x1C;
                }
            }
            t = (battleGrappleMoveLand_Struct *)D_803677B0(c);
            a->unk2FA = 0;
            b->unk2FA = 0;
            sa->unk7C = ((battleGrappleMoveResolve_StructRet *)t)->unkC;
            sb->unk7C = ((battleGrappleMoveResolve_StructRet *)t)->unk10;
            sa->unk82 = sb->unk82 = 0;
            sa->unk80 = sb->unk80 = 2;
            battleMotionCamStart((s32)arg0, 1.0f);
            gobjSetMidProc((s32)arg0, battleGrappleMovePlay);
            gobjSetMidProc((s32)o, battleGrappleMovePlay);
            return;
        }
        if (a->unk2D8 == 0x11 && a->unk2DA != 0) {
            battleGrappleBreak(arg0, arg1, sa);
            return;
        }
        t = &sa->v;
        *t = gBattleGrappleIdleMotionReq;
        if (a->b30_9 == 3) ((u16 *)t)[3] ^= 0x10;
        humanoidSetBodyMotion(arg1, *t);
        a->b30_7 = 0;
        a->b38_0 = 1;
        gobjSetMidProc((s32)arg0, battleGrappleControl);
        sb->v = gBattleGrappleIdleMotionReq;
        t = &sb->v;
        if (b->b30_9 == 3) ((u16 *)t)[3] ^= 0x10;
        gobjCollectDobjs(o);
        humanoidSetBodyMotion((s32)gProcDobjs, *t);
        gobjCollectDobjs(arg0);
        b->b30_7 = 0;
        b->b38_0 = 1;
        gobjSetMidProc((s32)o, battleGrappleControl);
    }
}
