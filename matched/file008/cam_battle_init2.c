extern u8 D_801BBAF8__cam_battle_init2_vec[], D_801BBB00__cam_battle_init2_vec[];
#include "common.h"
#define ABS(x) (((x) < 0) ? -(x) : (x))
extern u8 D_801BBAF0[];
#define ANGLE (*(s16 *)D_801BBAF0)
extern s32 gCamDebugModes;
extern f32 D_80163980;
extern f32 D_80163984;
extern f32 D_80163988;
extern s16 D_8016398C;
extern f32 D_801BBAF4;
extern f32 D_801BBAF8;
extern f32 D_801BBAFC;
extern f32 D_801BBB00;
extern f32 D_801BBB04;
extern f32 D_801BBB08;
extern f32 D_801BBB0C;
extern f32 D_801BBB10;
extern f32 D_801BBB14;
extern f32 D_801BBB18;
extern f32 D_801BBB1C;
extern f32 D_801BBB20;
typedef struct cam_battle_init1_StructO { u8 pad0[0x24]; struct cam_battle_init1_StructO *unk24; u8 pad28[4]; f32 *unk2C; } cam_battle_init1_StructO;
typedef struct cam_battle_init1_Struct {
    u8 pad0[0x54]; cam_battle_init1_StructO *unk54;
    u8 pad58[0xE0-0x58]; cam_battle_init1_StructO *unkE0; cam_battle_init1_StructO *unkE4; cam_battle_init1_StructO *unkE8;
    u8 padEC[4]; s32 unkF0; u8 padF4; u8 unkF5;
    u8 padF6[0x299-0xF6]; u8 unk299; u8 pad29A[2]; f32 unk29C; f32 unk2A0;
    u8 pad2A4[0x448-0x2A4]; cam_battle_init1_StructO **unk448;
    u8 pad44C[0x1031-0x44C]; u8 unk1031;
} cam_battle_init1_Struct;
extern cam_battle_init1_Struct gGameWork;
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
extern void gobjSetMidProc(void *, void *);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern f32 func_8002FC20(f32, f32);
extern s32 colLineTestCamera(f32, f32, f32, f32, f32, f32);
extern u8 cam_battle_main[];
extern void camBattleStepSwitchStub();
extern void camBattleActionSwitchStub();
extern void camGetViewAngles(s16 *, s16 *);
extern void camSetSlotInstant(s32);
extern void camChangeFinishInstant();


typedef struct cam_battle_init2_StructPos {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u8 pad10[0x14];
    f32 unk24, unk28;
    u8 pad2C[4];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} cam_battle_init2_StructPos;
typedef struct cam_battle_init2_StructNode {
    u8 pad0[0x2C];
    cam_battle_init2_StructPos *unk2C;
} cam_battle_init2_StructNode;
typedef struct cam_battle_init2_StructOuter {
    u8 pad0[0x24];
    cam_battle_init2_StructNode *unk24;
} cam_battle_init2_StructOuter;
typedef struct cam_battle_init2_StructDC {
    u8 pad0[0x5C];
    s32 unk5C;
} cam_battle_init2_StructDC;
typedef struct cam_battle_init2_StructState {
    u8 pad0[0x40];
    cam_battle_init2_StructOuter *unk40;
    u8 pad44[0xDC - 0x44];
    cam_battle_init2_StructDC *unkDC;
    cam_battle_init2_StructNode *unkE0;
    s32 unkE4;
    cam_battle_init2_StructNode *unkE8;
    s32 unkEC, unkF0;
    u8 unkF4, unkF5;
    u8 padF6[0x230 - 0xF6];
    u8 unk230, unk231;
    s16 unk232;
    u8 pad234[0x29C - 0x234];
    f32 unk29C, unk2A0;
    u8 pad2A4[0x2AD - 0x2A4];
    u8 unk2AD;
    u8 pad2AE[0x2B5 - 0x2AE];
    u8 unk2B5;
    u8 pad2B6[0x380 - 0x2B6];
    f32 unk380, unk384, unk388;
    u8 pad38C[0x448 - 0x38C];
    cam_battle_init2_StructOuter **unk448;
    u8 pad44C[0x1031 - 0x44C];
    u8 unk1031;
} cam_battle_init2_StructState;
#define GW (*(cam_battle_init2_StructState *)&gGameWork)

extern f32 D_8002FC20(f32);
extern s32 battleFighterMotionIndex(s32);
extern void camBattlePickFreeDirection(s16, f32, f32, s32, s16 *);
extern s32 D_80163A04;
extern f32 D_801639F4;
extern f32 D_801639F8;
extern f32 D_801639FC;
extern u8 D_80163A00;
extern s16 D_801BBAF2;
extern f32 D_801BBB24;
extern f32 D_801BBB28;
extern f32 D_801BBB2C;
extern s16 D_801BBB30[];

#define DPRINT(args) ((void)(args))
#define SQ(x) ((x) * (x))
#define SGN(x) (((x) < 0) ? '-' : ' ')
void cam_battle_init2(s32 arg0, s32 arg1) {
    s16 hn[2];
    s16 dh;
    s16 sp78;
    f32 ox;
    f32 oz;
    f32 sp6C;
    cam_battle_init2_StructPos *p;
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    u8 c;
    s32 sp54;
    s32 d;
    s32 a;
    s32 v;
    s32 w;
    s16 sp42;
    s16 sp40;
    s16 sp3E;
    s16 hd;

    sp54 = GW.unkDC->unk5C;
    if (GW.unk1031 == 15) {
        return;
    }
    GW.unkE8->unk2C->unk24 = GW.unk29C;
    GW.unkE8->unk2C->unk28 = GW.unk2A0;
    if (GW.unk2AD != 0) {
        if (GW.unk2B5 == 1) {
            camSetSlotInstant(1);
            camChangeFinishInstant();
        } else if (GW.unk2B5 == 2) {
            gobjSetMidProc((void *)arg0, cam_battle_main);
            return;
        } else {
            GW.unk2AD = 0;
            GW.unk2B5 = 0;
        }
    }
    if ((GW.unkE0 != NULL) && (GW.unkF0 != 0) && (GW.unkF5 != 0)) {
        if ((GW.unkF0 != 0) && (GW.unk231 != 0)) {
            D_801BBB18 = (*GW.unk448)->unk24->unk2C->unk4;
            D_801BBB00 = D_801BBB18;
            D_801BBB1C = (*GW.unk448)->unk24->unk2C->unk8;
            D_801BBB04 = D_801BBB1C;
            D_801BBB20 = (*GW.unk448)->unk24->unk2C->unkC;
            D_801BBB08 = D_801BBB20;
        }
        if (GW.unk40->unk24 == NULL) {
            D_80163A04 = *(s32 *)(&D_80163A00 + 4) + 1;
            return;
        }
        if (GW.unkF5 == 0) {
            D_80163A04 = *(s32 *)(&D_80163A00 + 4) + 1;
            return;
        }
        D_80163A04 = 0;
        c = GW.unk231;
        if (GW.unk230 == 0) {
            D_801BBAF4 = D_801BBB0C;
            D_801BBAF8 = D_801BBB10;
            D_801BBAFC = D_801BBB14;
        } else {
            D_801BBB0C = GW.unkE0->unk2C->unk4;
            D_801BBAF4 = D_801BBB0C;
            D_801BBB10 = GW.unkE0->unk2C->unk8;
            D_801BBAF8 = D_801BBB10;
            D_801BBB14 = GW.unkE0->unk2C->unkC;
            D_801BBAFC = D_801BBB14;
        }
        if ((c != 0) && ((GW.unk1031 == 10) || (GW.unk1031 == 11) || (GW.unk1031 == 12) || (GW.unk1031 == 14))) {
            DPRINT((0));
        }
        if ((c == 0) || (GW.unk1031 == 10) || (GW.unk1031 == 11) || (GW.unk1031 == 12) || (GW.unk1031 == 14)) {
            D_801BBB00 = D_801BBB18;
            D_801BBB04 = D_801BBB1C;
            D_801BBB08 = D_801BBB20;
        } else {
            D_801BBB18 = (*GW.unk448)->unk24->unk2C->unk4;
            D_801BBB00 = D_801BBB18;
            D_801BBB1C = (*GW.unk448)->unk24->unk2C->unk8;
            D_801BBB04 = D_801BBB1C;
            D_801BBB20 = (*GW.unk448)->unk24->unk2C->unkC;
            D_801BBB08 = D_801BBB20;
        }
        sp6C = D_801BBB00 - D_801BBAF4;
        sp64 = D_801BBB08 - D_801BBAFC;
        sp60 = func_8002FC20(sp6C * sp6C + sp64 * sp64, sp6C);
        sp78 = mathAtan2Tbl13(sp64, sp6C);
        p = GW.unkE0->unk2C;
        DPRINT((D_8002FC20(SQ(p->unk4 - D_801639F4) + SQ(p->unkC - D_801639FC))));
        if (gCamDebugModes != 0) {
            camBattleStepSwitchStub();
        }
        if (gCamDebugModes != 0) {
            camBattleActionSwitchStub();
        }
        if (gCamDebugModes != 0) {
            DPRINT((GW.unk230 ? 1 : 2, GW.unk230, SGN(sp78 & 0x1FFF), ABS(sp78 & 0x1FFF), GW.unk231, sp60));
            if ((GW.unk231 != 0) && (GW.unkF5 != 0) && (GW.unkF4 != 0)) {
                DPRINT((0));
            }
        }
        ox = D_80163984;
        oz = D_801639F8;
        GW.unkE8->unk2C->unk3C = D_80163980 + ((D_801BBAF4 + D_801BBB00) * 0.5 - D_80163980) * 0.25;
        GW.unkE8->unk2C->unk40 = (D_801BBAF8 + D_801BBB04) * 0.5 + 8.0;
        GW.unkE8->unk2C->unk44 = D_80163988 + ((D_801BBAFC + D_801BBB08) * 0.5 - D_80163988) * 0.25;
        hn[1] = (s16)(sp78 - 0x200) & 0x1FFF;
        if (gCamDebugModes != 0) {
            DPRINT((hn[1]));
        }
        if ((ox != oz) && (oz != ox)) {
            DPRINT((hn[1], hn[0]));
        }
        if (sp60 > 20.0) {
            sp5C = (((sp60 - 20.0) / 20.0) * 0.25 + 1.0) * 55.0;
        } else {
            sp5C = 55.0f;
        }
        camBattlePickFreeDirection(hn[1], sp5C, (((Vec3f *)D_801BBAF8__cam_battle_init2_vec)->x + ((Vec3f *)D_801BBB00__cam_battle_init2_vec)->y) * 0.5 + 8.0, 0, hn);
        if (gCamDebugModes != 0) {
            dh = hn[0] - ANGLE;
            w = WRAP(dh);
            DPRINT((ANGLE, hn[0], SGN(w), ABS(w)));
            d = WRAP(dh);
            v = d;
            if (d < 0) {
                if (dh & 0x1000) {
                    v = (dh & 0x1FFF) - 0x2000;
                }
            } else {
                if (dh & 0x1000) {
                    v = (dh & 0x1FFF) - 0x2000;
                }
            }
            if (v) {
                DPRINT((v));
            }
        }
        if (gCamDebugModes != 0) {
            dh = hn[0] - ANGLE;
            DPRINT((SGN(dh & 0x1FFF)));
            w = WRAP(dh);
            DPRINT((ANGLE, hn[0], SGN(w), ABS(w)));
            d = WRAP(dh);
            if (d < 0) {
                w = WRAP(dh);
            }
            if (w) {
                DPRINT((w));
            }
        }
        if (D_80163A00 != 0 && battleFighterMotionIndex(sp54) == 1) {
            if (gCamDebugModes != 0) {
                dh = hn[0] - ANGLE;
                v = WRAP(dh);
                DPRINT((SGN(v / 8)));
                d = WRAP(dh);
                DPRINT(((d / 8 < 0) ? -(WRAP(dh) / 8) : (WRAP(dh) / 8)));
            }
            w = ANGLE;
            dh = hn[0] - w;
            if (w != 0) {
                DPRINT((w));
            }
            DPRINT((SGN(dh & 0x1FFF)));
            v = WRAP(dh);
            hn[0] = (s16)(v / 8 + w) & 0x1FFF;
        } else {
            w = ANGLE;
            dh = hn[0] - w;
            if (w != 0) {
                DPRINT((w));
            }
            DPRINT((WRAP(dh), SGN(dh & 0x1FFF)));
            if (*(u32 *)&gCamDebugModes != 0) {
                v = WRAP(dh);
                DPRINT((SGN(v / 16)));
                d = WRAP(dh);
                DPRINT(((d / 16 < 0) ? -(WRAP(dh) / 16) : (WRAP(dh) / 16)));
            }
            v = WRAP(dh);
            hn[0] = (s16)(v / 16 + w) & 0x1FFF;
            if (gCamDebugModes != 0) {
                DPRINT((hn[0]));
            }
        }
        sp60 = mathCosTbl13(hn[0]) * sp5C;
        p = GW.unkE8->unk2C;
        p->unk30 = p->unk3C - sp60;
        GW.unkE8->unk2C->unk34 = (D_801BBAF8 + D_801BBB04) * 0.5 + 35.0;
        sp60 = mathSinTbl13(hn[0]) * sp5C;
        p = GW.unkE8->unk2C;
        p->unk38 = p->unk44 - sp60;
        p = GW.unkE8->unk2C;
        if (colLineTestCamera(p->unk3C, p->unk40, p->unk44, p->unk30, p->unk34, p->unk38) != 0) {
            GW.unkE8->unk2C->unk30 = GW.unk380;
            GW.unkE8->unk2C->unk38 = GW.unk388;
        }
        ANGLE = hn[0];
        D_80163980 = GW.unkE8->unk2C->unk3C;
        D_80163984 = GW.unkE8->unk2C->unk40;
        D_80163988 = GW.unkE8->unk2C->unk44;
        p = GW.unkE8->unk2C;
        hd = (d = mathAtan2Tbl13(D_801BBAFC - p->unk38, D_801BBAF4 - p->unk30));
        v = d - hn[0];
        v = (s16)v;
        if (v & 0x1000) {
            a = (s16)((v & 0x1FFF) - 0x2000);
        } else {
            a = (s16)(v & 0x1FFF);
        }
        if (d) {
            DPRINT((d));
        }
        if (a > 0x180) {
            a = (s16)(hd - 0x180);
            sp60 = mathCosTbl13(a);
            p = GW.unkE8->unk2C;
            p->unk3C = sp60 * sp5C + p->unk30;
            sp60 = mathSinTbl13(a);
            p = GW.unkE8->unk2C;
            p->unk44 = sp60 * sp5C + p->unk38;
        } else if (a < -0x180) {
            a = (s16)(hd + 0x180);
            sp60 = mathCosTbl13(a);
            p = GW.unkE8->unk2C;
            p->unk3C = sp60 * sp5C + p->unk30;
            sp60 = mathSinTbl13(a);
            p = GW.unkE8->unk2C;
            p->unk44 = sp60 * sp5C + p->unk38;
        }
        p = GW.unkE8->unk2C;
        sp42 = mathAtan2Tbl13(D_801BBB08 - p->unk38, D_801BBB00 - p->unk30);
        p = GW.unkE8->unk2C;
        if ((s16)(sp42 - mathAtan2Tbl13(p->unk44 - p->unk38, p->unk3C - p->unk30)) & 0x1000) {
            p = GW.unkE8->unk2C;
            sp40 = mathAtan2Tbl13(D_801BBB08 - p->unk38, D_801BBB00 - p->unk30);
            p = GW.unkE8->unk2C;
            D_8016398C = ((s16)(sp40 - mathAtan2Tbl13(p->unk44 - p->unk38, p->unk3C - p->unk30)) & 0x1FFF) - 0x2000;
        } else {
            p = GW.unkE8->unk2C;
            sp3E = mathAtan2Tbl13(D_801BBB08 - p->unk38, D_801BBB00 - p->unk30);
            p = GW.unkE8->unk2C;
            D_8016398C = (s16)(sp3E - mathAtan2Tbl13(p->unk44 - p->unk38, p->unk3C - p->unk30)) & 0x1FFF;
        }
        GW.unk232 = hn[0];
        p = GW.unkE8->unk2C;
        D_801BBB24 = p->unk30;
        D_801BBB28 = p->unk34;
        D_801BBB2C = p->unk38;
        camGetViewAngles(D_801BBB30, &D_801BBAF2);
        p = (cam_battle_init2_StructPos *)GW.unkE0->unk2C;
        D_801639F4 = p->unk4;
        D_801639F8 = p->unk8;
        D_801639FC = p->unkC;
    }
}
