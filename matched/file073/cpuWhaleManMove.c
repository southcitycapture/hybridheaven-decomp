#include "common.h"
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
