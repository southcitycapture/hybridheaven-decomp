#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuWhaleManMoveInit();
extern void cpuWhaleManAttackThinkInit();
u32 D_8038DC30[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuWhaleManMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuWhaleManAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset();
extern void cpuWhaleManMove();

void cpuWhaleManMoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset();
    gobjSetMidProc(arg0, &cpuWhaleManMove);
}

#define gGameWork gGameWork__cpuWhaleManMove
#define D_801BBC8C D_801BBC8C__cpuWhaleManMove
#define D_801BBCAC D_801BBCAC__cpuWhaleManMove
#define D_801BC03C D_801BC03C__cpuWhaleManMove
#define D_801BC3D8 D_801BC3D8__cpuWhaleManMove
#define mathSinTbl13 mathSinTbl13__cpuWhaleManMove
#define mathCosTbl13 mathCosTbl13__cpuWhaleManMove
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuWhaleManMove
#define battleAngleToOpponent battleAngleToOpponent__cpuWhaleManMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuWhaleManMove
#define battleCpuStickSideways battleCpuStickSideways__cpuWhaleManMove
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuWhaleManMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuWhaleManMove
#define cpuWhaleManAttackThink_G cpuWhaleManAttackThink_G__cpuWhaleManMove
struct cpuWhaleManAttackThink_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xB90 - 0xE0];
    f32 unkB90;
    u8 pad2[0x1031 - 0xB94];
    u8 unk1031;
};
extern struct cpuWhaleManAttackThink_G gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];


struct cpuWhaleManMove_StructGlobal {
    u8 pad0[0x232];
    s16 angle;
};

struct cpuWhaleManMove_StructLink {
    u8 pad0[0xC];
    u32 index;
    u8 pad1[0x88];
    s16 count;
};

struct cpuWhaleManMove_StructObj {
    u8 pad0[0xC];
    struct cpuWhaleManMove_StructLink *link;
    u8 pad1[0x80];
    u8 timer;
    u8 phase;
    u8 state;
    u8 pad2[2];
    u8 active;
    u8 pad3[4];
    s16 count;
};

struct cpuWhaleManMove_StructInput {
    u8 pad0[4];
    u16 buttons;
    s16 x;
    s16 y;
};

struct cpuWhaleManMove_StructPlayer {
    u8 pad0[6];
    s16 distance;
    u8 pad1[0x28];
    u32 pad30a : 3;
    u32 kind : 4;
    u32 pad30b : 2;
    u32 enabled : 2;
    u32 pad30c : 2;
    u32 mode : 3;
    u32 pad30d : 6;
    u32 submode : 2;
    u32 pad30e : 8;
    u8 pad2[4];
    u32 flag31 : 1;
    u32 flag30 : 2;
    u32 flag28 : 1;
    u32 flag27 : 2;
    u32 pad38 : 26;
    u8 pad3[0x2FC - 0x3C];
    u8 selection;
    u8 pad4[0x312 - 0x2FD];
    s16 other;
    u8 pad5[0x328 - 0x314];
    u8 action;
    u8 action2;
    s16 actionAngle;
};

extern struct cpuWhaleManMove_StructInput D_801BBC8C[];
extern struct cpuWhaleManMove_StructInput D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 battleAngleToOpponent(struct cpuWhaleManMove_StructObj *);
extern s32 battleCpuFacingOpponent(struct cpuWhaleManMove_StructObj *);
extern void battleCpuStickSideways(struct cpuWhaleManMove_StructObj *, struct cpuWhaleManMove_StructInput *, s32);
extern s32 battleCpuMashRWhenGrabbed(struct cpuWhaleManMove_StructObj *, struct cpuWhaleManMove_StructPlayer *, struct cpuWhaleManMove_StructInput *, s32);
extern void battleCpuPadHoldTechButtons(struct cpuWhaleManMove_StructInput *, struct cpuWhaleManMove_StructPlayer *);

#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuWhaleManAttackThink_G
#define gGameWork gGameWork__cpuWhaleManMove_c3496aac
#define D_801BBC8C D_801BBC8C__cpuWhaleManMove_c3496aac
#define D_801BBCAC D_801BBCAC__cpuWhaleManMove_c3496aac
#define D_801BC03C D_801BC03C__cpuWhaleManMove_c3496aac
#define D_801BC3D8 D_801BC3D8__cpuWhaleManMove_c3496aac
#define mathSinTbl13 mathSinTbl13__cpuWhaleManMove_c3496aac
#define mathCosTbl13 mathCosTbl13__cpuWhaleManMove_c3496aac
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuWhaleManMove_c3496aac
#define battleAngleToOpponent battleAngleToOpponent__cpuWhaleManMove_c3496aac
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuWhaleManMove_c3496aac
#define battleCpuStickSideways battleCpuStickSideways__cpuWhaleManMove_c3496aac
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuWhaleManMove_c3496aac
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuWhaleManMove_c3496aac
#define cpuWhaleManMove_StructGlobal cpuWhaleManMove_StructGlobal__cpuWhaleManMove_c3496aac
#define cpuWhaleManMove_StructInput cpuWhaleManMove_StructInput__cpuWhaleManMove_c3496aac
#define cpuWhaleManMove_StructLink cpuWhaleManMove_StructLink__cpuWhaleManMove_c3496aac
#define cpuWhaleManMove_StructObj cpuWhaleManMove_StructObj__cpuWhaleManMove_c3496aac
#define cpuWhaleManMove_StructPlayer cpuWhaleManMove_StructPlayer__cpuWhaleManMove_c3496aac
#define cpuWhaleManAttackThink_G cpuWhaleManAttackThink_G__cpuWhaleManMove_c3496aac
struct cpuWhaleManAttackThink_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xB90 - 0xE0];
    f32 unkB90;
    u8 pad2[0x1031 - 0xB94];
    u8 unk1031;
};
extern struct cpuWhaleManAttackThink_G gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];


struct cpuWhaleManMove_StructGlobal {
    u8 pad0[0x232];
    s16 angle;
};

struct cpuWhaleManMove_StructLink {
    u8 pad0[0xC];
    u32 index;
    u8 pad1[0x88];
    s16 count;
};

struct cpuWhaleManMove_StructObj {
    u8 pad0[0xC];
    struct cpuWhaleManMove_StructLink *link;
    u8 pad1[0x80];
    u8 timer;
    u8 phase;
    u8 state;
    u8 pad2[2];
    u8 active;
    u8 pad3[4];
    s16 count;
};

struct cpuWhaleManMove_StructInput {
    u8 pad0[4];
    u16 buttons;
    s16 x;
    s16 y;
};

struct cpuWhaleManMove_StructPlayer {
    u8 pad0[6];
    s16 distance;
    u8 pad1[0x28];
    u32 pad30a : 3;
    u32 kind : 4;
    u32 pad30b : 2;
    u32 enabled : 2;
    u32 pad30c : 2;
    u32 mode : 3;
    u32 pad30d : 6;
    u32 submode : 2;
    u32 pad30e : 8;
    u8 pad2[4];
    u32 flag31 : 1;
    u32 flag30 : 2;
    u32 flag28 : 1;
    u32 flag27 : 2;
    u32 pad38 : 26;
    u8 pad3[0x2FC - 0x3C];
    u8 selection;
    u8 pad4[0x312 - 0x2FD];
    s16 other;
    u8 pad5[0x328 - 0x314];
    u8 action;
    u8 action2;
    s16 actionAngle;
};

extern struct cpuWhaleManMove_StructInput D_801BBC8C[];
extern struct cpuWhaleManMove_StructInput D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 battleAngleToOpponent(struct cpuWhaleManMove_StructObj *);
extern s32 battleCpuFacingOpponent(struct cpuWhaleManMove_StructObj *);
extern void battleCpuStickSideways(struct cpuWhaleManMove_StructObj *, struct cpuWhaleManMove_StructInput *, s32);
extern s32 battleCpuMashRWhenGrabbed(struct cpuWhaleManMove_StructObj *, struct cpuWhaleManMove_StructPlayer *, struct cpuWhaleManMove_StructInput *, s32);
extern void battleCpuPadHoldTechButtons(struct cpuWhaleManMove_StructInput *, struct cpuWhaleManMove_StructPlayer *);

#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuWhaleManMove_StructGlobal
#undef cpuWhaleManMove_StructInput
#undef cpuWhaleManMove_StructLink
#undef cpuWhaleManMove_StructObj
#undef cpuWhaleManMove_StructPlayer
#undef cpuWhaleManAttackThink_G
#define gGameWork gGameWork__cpuWhaleManMove_15f95fbf
#define D_801BBC8C D_801BBC8C__cpuWhaleManMove_15f95fbf
#define D_801BBCAC D_801BBCAC__cpuWhaleManMove_15f95fbf
#define D_801BC03C D_801BC03C__cpuWhaleManMove_15f95fbf
#define D_801BC3D8 D_801BC3D8__cpuWhaleManMove_15f95fbf
#define mathSinTbl13 mathSinTbl13__cpuWhaleManMove_15f95fbf
#define mathCosTbl13 mathCosTbl13__cpuWhaleManMove_15f95fbf
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuWhaleManMove_15f95fbf
#define battleAngleToOpponent battleAngleToOpponent__cpuWhaleManMove_15f95fbf
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuWhaleManMove_15f95fbf
#define battleCpuStickSideways battleCpuStickSideways__cpuWhaleManMove_15f95fbf
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuWhaleManMove_15f95fbf
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuWhaleManMove_15f95fbf
#define cpuWhaleManMove_StructGlobal cpuWhaleManMove_StructGlobal__cpuWhaleManMove_15f95fbf
#define cpuWhaleManMove_StructInput cpuWhaleManMove_StructInput__cpuWhaleManMove_15f95fbf
#define cpuWhaleManMove_StructLink cpuWhaleManMove_StructLink__cpuWhaleManMove_15f95fbf
#define cpuWhaleManMove_StructObj cpuWhaleManMove_StructObj__cpuWhaleManMove_15f95fbf
#define cpuWhaleManMove_StructPlayer cpuWhaleManMove_StructPlayer__cpuWhaleManMove_15f95fbf
#define cpuWhaleManAttackThink_G cpuWhaleManAttackThink_G__cpuWhaleManMove_15f95fbf
struct cpuWhaleManAttackThink_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xB90 - 0xE0];
    f32 unkB90;
    u8 pad2[0x1031 - 0xB94];
    u8 unk1031;
};
extern struct cpuWhaleManAttackThink_G gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];



struct cpuWhaleManMove_StructGlobal {
    u8 pad0[0x232];
    s16 angle;
};

struct cpuWhaleManMove_StructLink {
    u8 pad0[0xC];
    u32 index;
    u8 pad1[0x88];
    s16 count;
};

struct cpuWhaleManMove_StructObj {
    u8 pad0[0xC];
    struct cpuWhaleManMove_StructLink *link;
    u8 pad1[0x80];
    u8 timer;
    u8 phase;
    u8 state;
    u8 pad2[2];
    u8 active;
    u8 pad3[4];
    s16 count;
};

struct cpuWhaleManMove_StructInput {
    u8 pad0[4];
    u16 buttons;
    s16 x;
    s16 y;
};

struct cpuWhaleManMove_StructPlayer {
    u8 pad0[6];
    s16 distance;
    u8 pad1[0x28];
    u32 pad30a : 3;
    u32 kind : 4;
    u32 pad30b : 2;
    u32 enabled : 2;
    u32 pad30c : 2;
    u32 mode : 3;
    u32 pad30d : 6;
    u32 submode : 2;
    u32 pad30e : 8;
    u8 pad2[4];
    u32 flag31 : 1;
    u32 flag30 : 2;
    u32 flag28 : 1;
    u32 flag27 : 2;
    u32 pad38 : 26;
    u8 pad3[0x2FC - 0x3C];
    u8 selection;
    u8 pad4[0x312 - 0x2FD];
    s16 other;
    u8 pad5[0x328 - 0x314];
    u8 action;
    u8 action2;
    s16 actionAngle;
};

extern struct cpuWhaleManMove_StructInput D_801BBC8C[];
extern struct cpuWhaleManMove_StructInput D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 battleAngleToOpponent(struct cpuWhaleManMove_StructObj *);
extern s32 battleCpuFacingOpponent(struct cpuWhaleManMove_StructObj *);
extern void battleCpuStickSideways(struct cpuWhaleManMove_StructObj *, struct cpuWhaleManMove_StructInput *, s32);
extern s32 battleCpuMashRWhenGrabbed(struct cpuWhaleManMove_StructObj *, struct cpuWhaleManMove_StructPlayer *, struct cpuWhaleManMove_StructInput *, s32);
extern void battleCpuPadHoldTechButtons(struct cpuWhaleManMove_StructInput *, struct cpuWhaleManMove_StructPlayer *);

void cpuWhaleManMove(struct cpuWhaleManMove_StructObj *arg0, s32 arg1)
{
    s16 direction;
    s16 camera;
    struct cpuWhaleManMove_StructInput *input;
    s32 index;
    struct cpuWhaleManMove_StructPlayer *player;
    void *opponent;
    f32 x;
    f64 distance;
    s16 angleValue;
    s32 angleValue2;

    index = gGameWork.unkDC;
    camera = (s16)(0x2800 - ((struct cpuWhaleManMove_StructGlobal *)&gGameWork)->angle) & 0x1FFF;
    do {
        input = index == arg0->link->index ? D_801BBC8C : D_801BBCAC;
    } while (0);
    if (index == arg0->link->index) {
        player = (struct cpuWhaleManMove_StructPlayer *)D_801BC03C;
    } else {
        player = (struct cpuWhaleManMove_StructPlayer *)D_801BC3D8;
    }
    opponent = index == arg0->link->index ? D_801BC3D8 : D_801BC03C;
    if (arg0->phase == 1 && gGameWork.unk1031 == 7) {
        arg0->phase = 2;
    }
    if (player->enabled != 0 && player->kind != 1) {
        if ((s32)gGameWork.unk1031 >= 7 && gGameWork.unk1031 != 15) {
            arg0->active = 0;
            arg0->state = 0;
        }
        if (gGameWork.unk1031 == 5 && (u16)player->mode == 0 &&
            battleCpuMashRWhenGrabbed(arg0, player, input, 10) == 0) {
            distance = gGameWork.unkB90;
            if ((distance < 15.0 || arg0->active == 1) && player->distance >= 100) {
                if (arg0->active == 0) {
                    arg0->active = 1;
                    arg0->state = 1;
                    return;
                }
                if (distance > 20.0) {
                    arg0->active = 0;
                    arg0->state = 0;
                    return;
                }
                if ((((struct cpuWhaleManMove_StructPlayer *)opponent)->pad30c != 0 && ((struct cpuWhaleManMove_StructPlayer *)opponent)->other >= 11) || ((struct cpuWhaleManMove_StructPlayer *)opponent)->kind == 2) {
                    if (player->distance >= 3) {
                        input->buttons = 0x8000;
                    }
                } else {
                    if (arg0->phase == 2) {
                        arg0->state = 4;
                    }
                    if (arg0->state == 1) {
                        if (player->selection % 3 != 0 && player->flag31 == 0) {
                            input->buttons = 0x10;
                            arg0->timer = 0;
                            arg0->state = 3;
                            return;
                        }
                        if (player->flag31 != 0) {
                            arg0->timer = 0;
                            arg0->state = 3;
                            return;
                        }
                        if (player->distance >= 71) {
                            battleCpuPadHoldTechButtons(input, player);
                            arg0->phase = 1;
                            arg0->state = 2;
                            return;
                        }
                        battleCpuStickSideways(arg0, input, 4);
                        return;
                    }
                    if (arg0->state == 2) {
                        if (player->flag31 != 0) {
                            arg0->state = 3;
                            arg0->timer = 0;
                        }
                        if (player->submode == 2) {
                            arg0->state = 4;
                        }
                        if (player->submode == 0) {
                            arg0->state = 1;
                        }
                    } else if (arg0->state == 3) {
                        if (arg0->timer++ >= 81) {
                            if (player->flag31 != 0 && player->flag30 == 0) {
                                arg0->state = 4;
                                arg0->timer = 0;
                            }
                        }
                        if (player->flag30 == 0 && player->flag31 == 0) {
                            arg0->state = 1;
                        }
                        if (player->flag31 != 0 && player->flag28 == 0 && player->flag27 == 1) {
                            player->action = 3;
                            player->action2 = 0;
                            x = (mathCosTbl13((s16)(battleAngleToOpponent(arg0) + 0x800)) * 80.0f) / 20.0;
                            player->actionAngle = (s16)(mathAtan2Tbl13(x, (mathSinTbl13((s16)(battleAngleToOpponent(arg0) + 0x800)) * 80.0f) / 20.0) - camera) & 0x1FFF;
                        }
                    } else if (arg0->state == 4) {
                        if (player->distance >= 100) {
                            if (battleCpuFacingOpponent(arg0) != 0) {
                                player->submode = 0;
                                input->buttons = 0x8000;
                                arg0->phase = 0;
                                return;
                            }
                        }
                        if (player->distance >= 100 && player->flag31 != 0 && player->flag28 != 0 && player->flag27 == 1 && arg0->timer == 0) {
                            input->buttons = 0x8000;
                            arg0->phase = 0;
                            arg0->count++;
                            return;
                        }
                        battleCpuStickSideways(arg0, input, 4);
                    }
                }
            } else {
                if ((u8)arg0->phase == 1) {
                    arg0->phase = 2;
                }
                if (player->submode == 2) {
                    player->submode = 0;
                }
                if (arg0->link->count != 0 && player->distance >= 100 &&
                    battleCpuFacingOpponent(arg0) != 0 && gGameWork.unkB90 < 35.0f && gGameWork.unkB90 > 25.0f) {
                    player->submode = 0;
                    input->buttons = 0x8000;
                    arg0->link->count--;
                    return;
                }
                if (player->distance >= 100) {
                    angleValue = (s16)(battleAngleToOpponent(arg0) + camera) & 0x1FFF;
                    direction = angleValue;
                    input->x = -mathCosTbl13(angleValue) * 80.0f;
                    input->y = mathSinTbl13(direction) * 80.0f;
                } else if (gGameWork.unkB90 < 25.0f && gGameWork.unkB90 > 20.0f) {
                    angleValue2 = (s16)(battleAngleToOpponent(arg0) + camera + 0x1000) & 0x1FFF;
                    direction = angleValue2;
                    input->x = -mathCosTbl13(angleValue2) * 80.0f;
                    input->y = mathSinTbl13(direction) * 80.0f;
                } else if (gGameWork.unkB90 < 20.0f) {
                    direction = (s16)(battleAngleToOpponent(arg0) + camera) & 0x1FFF;
                    input->x = -mathCosTbl13(direction) * 80.0f;
                    input->y = mathSinTbl13(direction) * 80.0f;
                } else {
                    battleCpuStickSideways(arg0, input, 8);
                }
            }
        }
    }
}
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuWhaleManMove_StructGlobal
#undef cpuWhaleManMove_StructInput
#undef cpuWhaleManMove_StructLink
#undef cpuWhaleManMove_StructObj
#undef cpuWhaleManMove_StructPlayer
#undef cpuWhaleManAttackThink_G
#define gGameWork gGameWork__cpuWhaleManMove_c3496aac
#define D_801BBC8C D_801BBC8C__cpuWhaleManMove_c3496aac
#define D_801BBCAC D_801BBCAC__cpuWhaleManMove_c3496aac
#define D_801BC03C D_801BC03C__cpuWhaleManMove_c3496aac
#define D_801BC3D8 D_801BC3D8__cpuWhaleManMove_c3496aac
#define mathSinTbl13 mathSinTbl13__cpuWhaleManMove_c3496aac
#define mathCosTbl13 mathCosTbl13__cpuWhaleManMove_c3496aac
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuWhaleManMove_c3496aac
#define battleAngleToOpponent battleAngleToOpponent__cpuWhaleManMove_c3496aac
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuWhaleManMove_c3496aac
#define battleCpuStickSideways battleCpuStickSideways__cpuWhaleManMove_c3496aac
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuWhaleManMove_c3496aac
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuWhaleManMove_c3496aac
#define cpuWhaleManMove_StructGlobal cpuWhaleManMove_StructGlobal__cpuWhaleManMove_c3496aac
#define cpuWhaleManMove_StructInput cpuWhaleManMove_StructInput__cpuWhaleManMove_c3496aac
#define cpuWhaleManMove_StructLink cpuWhaleManMove_StructLink__cpuWhaleManMove_c3496aac
#define cpuWhaleManMove_StructObj cpuWhaleManMove_StructObj__cpuWhaleManMove_c3496aac
#define cpuWhaleManMove_StructPlayer cpuWhaleManMove_StructPlayer__cpuWhaleManMove_c3496aac
#define cpuWhaleManAttackThink_G cpuWhaleManAttackThink_G__cpuWhaleManMove_c3496aac
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuWhaleManMove_StructGlobal
#undef cpuWhaleManMove_StructInput
#undef cpuWhaleManMove_StructLink
#undef cpuWhaleManMove_StructObj
#undef cpuWhaleManMove_StructPlayer
#undef cpuWhaleManAttackThink_G
#define gGameWork gGameWork__cpuWhaleManMove
#define D_801BBC8C D_801BBC8C__cpuWhaleManMove
#define D_801BBCAC D_801BBCAC__cpuWhaleManMove
#define D_801BC03C D_801BC03C__cpuWhaleManMove
#define D_801BC3D8 D_801BC3D8__cpuWhaleManMove
#define mathSinTbl13 mathSinTbl13__cpuWhaleManMove
#define mathCosTbl13 mathCosTbl13__cpuWhaleManMove
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuWhaleManMove
#define battleAngleToOpponent battleAngleToOpponent__cpuWhaleManMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuWhaleManMove
#define battleCpuStickSideways battleCpuStickSideways__cpuWhaleManMove
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuWhaleManMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuWhaleManMove
#define cpuWhaleManAttackThink_G cpuWhaleManAttackThink_G__cpuWhaleManMove
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef cpuWhaleManAttackThink_G


struct cpuWhaleManChooseAttack_StructA {
    u8 pad0[0x98];
    s16 unk98;
    s16 unk9A;
    u8 pad1[0xA1 - 0x9C];
    u8 unkA1;
    u8 unkA2;
};

struct cpuWhaleManChooseAttack_StructB {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad1[0x2D8 - 0x3C];
    u8 unk2D8;
    u8 unk2D9;
};

struct cpuWhaleManChooseAttack_StructC {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad1[0x396 - 0x34];
    u8 unk396;
};

s32 battleRand(s32);
void battleCpuPickCommand8Tech(void *);
void battleCpuPickTechnique(void *, void *, s32);
extern u8 D_801BC3D8[];

void cpuWhaleManChooseAttack(void *arg0, void *arg1, void *arg2) {
    struct cpuWhaleManChooseAttack_StructA *a0 = arg0;
    struct cpuWhaleManChooseAttack_StructB *a1 = arg1;
    struct cpuWhaleManChooseAttack_StructC *a2 = arg2;

    if (((u32) a1->unk38 >> 0x1F) != 0) {
        a1->unk2D8 = 2;
        a0->unk9A = 2;
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    } else if ((*(f32 *)(D_801BC3D8 + 0x3A8) > 25.0f) && (a2->unk396 == 0) && (a0->unk98 != 0)) {
        a1->unk2D8 = 0x13;
        a1->unk2D9 = 6;
    } else if (((u32) (a2->unk30 << 0xB) >> 0x1E) != 0) {
        battleCpuPickCommand8Tech(arg1);
        a0->unk9A = 8;
    } else if (battleRand(2) == 0) {
        a1->unk2D8 = 0;
        battleCpuPickTechnique(arg0, arg1, 1);
    } else {
        a1->unk2D8 = 1;
        a1->unk2D9 = 0x23;
    }
    a0->unkA1 = a1->unk2D8;
    a0->unkA2 = a1->unk2D9;
}


typedef struct cpuWhaleManAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x88];
    s16 unk98;
} cpuWhaleManAttackThinkInit_Struct;

extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern void cpuWhaleManAttackThink();

void cpuWhaleManAttackThinkInit(cpuWhaleManAttackThinkInit_Struct *arg0, void *arg1) {
    void *var_a1;
    void *var_a2;


    if (D_801BBCCC == arg0->unkC) {
        var_a1 = D_801BC03C;
    } else {
        var_a1 = D_801BC3D8;
    }
    if (D_801BBCCC == arg0->unkC) {
        var_a2 = D_801BC3D8;
    } else {
        var_a2 = D_801BC03C;
    }
    battleCpuMoveReset(arg0, var_a1, var_a2);
    arg0->unk98 = 4;
    cpuWhaleManChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc((s32)arg0, cpuWhaleManAttackThink);
}


struct cpuWhaleManAttackThink_Obj {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x91 - 0x10];
    u8 unk91;
    u8 pad2[0x98 - 0x92];
    s16 unk98;
    s16 unk9A;
    u8 pad3[0xA8 - 0x9C];
    u8 unkA8;
    u8 pad4[0xB0 - 0xA9];
    void *unkB0;
};
struct cpuWhaleManAttackThink_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xB90 - 0xE0];
    f32 unkB90;
    u8 pad2[0x1031 - 0xB94];
    u8 unk1031;
};
struct cpuWhaleManAttackThink_P {
    u8 pad0[0x30];
    u32 unk30;
    u32 unk34;
    u32 f31 : 1;
    u32 fb : 2;
    u32 f28 : 1;
    u32 frest : 28;
    u8 pad1[0x396 - 0x3C];
    u8 unk396;
};
extern struct cpuWhaleManAttackThink_G gGameWork;
extern u8 battleCpuThinkCommitAtMain[];
extern u8 D_8038D98C[];
extern s32 battleCpuLimbBreakChanged();

void cpuWhaleManAttackThink(struct cpuWhaleManAttackThink_Obj *arg0, struct cpuWhaleManAttackThink_P *arg1) {
    struct cpuWhaleManAttackThink_P *a1;
    struct cpuWhaleManAttackThink_P *a2;
    u32 t;
    u32 w;

    if (gGameWork.unkDC == arg0->unkC) {
        a1 = (struct cpuWhaleManAttackThink_P *)D_801BC03C;
    } else {
        a1 = (struct cpuWhaleManAttackThink_P *)D_801BC3D8;
    }
    if (gGameWork.unkDC == arg0->unkC) {
        a2 = (struct cpuWhaleManAttackThink_P *)D_801BC3D8;
    } else {
        a2 = (struct cpuWhaleManAttackThink_P *)D_801BC03C;
    }
    if (arg0->unkA8 == 2) {
        cpuWhaleManChooseAttack(arg0, a1, a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((*(u16 *)&a1->unk30 & 7) || gGameWork.unk1031 == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = (void *)D_8038D98C;
        gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a1, a2) != 0) {
        arg0->unk91 = 0;
        cpuWhaleManChooseAttack(arg0, a1, a2);
        return;
    }
    if (gGameWork.unkB90 > 25.0f) {
        if (arg0->unk9A == 0 && a2->unk396 == 0 && arg0->unk98 != 0) {
            arg0->unk9A = arg0->unk9A | 0x100;
            cpuWhaleManChooseAttack(arg0, a1, a2);
            return;
        }
    }
    if (gGameWork.unkB90 <= 20.0f) {
        if (arg0->unk9A & 0x100) {
            arg0->unk9A = arg0->unk9A ^ 0x100;
            cpuWhaleManChooseAttack(arg0, a1, a2);
            return;
        }
    }
    t = (a2->unk30 << 11) >> 30;
    if (t != 0 && !(arg0->unk9A & 8)) {
        cpuWhaleManChooseAttack(arg0, a1, a2);
        return;
    }
    if (t == 0 && (arg0->unk9A & 8)) {
        arg0->unk9A = 0;
        cpuWhaleManChooseAttack(arg0, a1, a2);
        return;
    }
    w = a1->f31;
    if (w != 0 && !a1->f28 && !(arg0->unk9A & 2)) {
        cpuWhaleManChooseAttack(arg0, a1, a2);
        return;
    }
    if (w != 0 && a1->f28 && !(arg0->unk9A & 4)) {
        cpuWhaleManChooseAttack(arg0, a1, a2);
        return;
    }
    if (w == 0 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        cpuWhaleManChooseAttack(arg0, a1, a2);
    }
}

extern void battleCpuPickEvadeDir(void *, void *);

void cpuWhaleManChooseDefense(s32 arg0, struct battleCpuPickEvadeDir_Struct *arg1) {
    battleCpuPickEvadeDir(arg0, arg1);
}


/* Readonly diagnostics, formerly D_8038DC60.s. */
const u8 D_8038DC60[0x50] =
    "\243\303\243\320\243\325(\267\337\303\313:\244\246\244\355\244\246\244\355)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000"
    "\243\303\243\320\243\325(\267\337\303\313)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n";
