#include "common.h"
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
typedef struct battleGrappleMoveImpact_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleGrappleMoveImpact_Struct;
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern void battleFighterSetCamFollow();
extern s32 battleFighterRumblePlay(s32, s32, s32);
extern void battleStrikeReturn();
void battleGrappleMoveImpact(s32 arg0, s32 arg1, s32 arg2, void *arg3, u16 arg4, u16 arg5);
void battleGrappleMoveImpactHeavy(s32 arg0, s32 arg1, s32 arg2, void *arg3, u16 arg4);
void battleGrappleMoveLandByTech(s32 arg0, s32 arg1);
typedef struct battleLandingThud_StructActor {
    u8 pad[0x36];
    u16 unk36;
} battleLandingThud_StructActor;
void battleLandingThud(battleLandingThud_StructActor *arg0, s32 arg1, u8 arg2);


typedef struct battleGrappleMovePlay_StructData {
    union {
        struct { u32 pad0a:10; u32 kind:3; u32 pad0b:19; } b;
        struct { u16 h0; u16 id2; } h;
    } u;
    u16 id;
    s16 angle;
} battleGrappleMovePlay_StructData;
typedef struct battleGrappleMovePlay_StructState {
    u8 pad0[0x1C];
    s32 anim;
    u16 frame;
    u8 pad22[0x5E];
    u16 busy;
} battleGrappleMovePlay_StructState;
typedef struct battleGrappleMovePlay_StructActor {
    u8 pad0[0x5C];
    battleGrappleMovePlay_StructState *state;
} battleGrappleMovePlay_StructActor;
typedef struct battleGrappleMovePlay_StructWork {
    u8 pad0[0x30];
    u32 a:9;
    u32 side:2;
    u32 b:8;
    u32 active:1;
    u32 c:12;
    u8 pad34[4];
    u8 sa:1;
    u8 sb:2;
    u8 sc:1;
    u8 sd:4;
    u8 pad39[0x2D9 - 0x39];
    u8 id;
    u8 pad2DA[0x1E];
    u8 flag2F8;
    u8 pad2F9;
    u8 flag2FA;
    u8 pad2FB[0x19];
    battleGrappleMoveImpact_Struct pos;
    u8 pad320[0x54];
    u8 flag374;
} battleGrappleMovePlay_StructWork;
typedef struct battleGrappleMovePlay_Glob { u8 pad0[0xDC]; s32 unkDC; u8 padE0[0xC]; s32 unkEC; } battleGrappleMovePlay_Glob;
typedef struct battleGrappleMovePlay_StructRot { u8 pad[0x12]; s16 angle; } battleGrappleMovePlay_StructRot;
typedef struct battleGrappleMovePlay_StructNode { u8 pad[0x2C]; battleGrappleMovePlay_StructRot *rot; } battleGrappleMovePlay_StructNode;
extern void battleHitPatternEffect();
extern void battleFighterPlaySound(s32, s32);
extern void battleMultiHitAdvance(s32, s32);
extern void battleSlamImpactEffect(s32, s32);
extern void modelPlayVoiceResetExtra(s32, s32, s32);
extern s32 D_801DB6B8(s32, s32, s32);
extern void D_80224E00(s32, s16);
extern void D_802237B0(s32, s32);
extern u16 D_80011590(s32);
extern battleGrappleMovePlay_StructData *D_803677B0(s32);

void battleGrappleMovePlay(s32 arg0, s32 arg1) {
    s32 other;
    battleGrappleMovePlay_StructState *state;
    battleGrappleMovePlay_StructState *otherstate;
    battleGrappleMovePlay_StructWork *work;
    battleGrappleMovePlay_StructWork *ow;
    battleGrappleMovePlay_StructData *data;
    s32 type;
    s16 angle;
    battleGrappleMoveImpact_Struct *pos;
    s32 id;

    if (arg0 != ((battleGrappleMovePlay_Glob *)gGameWork)->unkDC) {
        other = ((battleGrappleMovePlay_Glob *)gGameWork)->unkDC;
    } else {
        other = ((battleGrappleMovePlay_Glob *)gGameWork)->unkEC;
    }
    state = ((battleGrappleMovePlay_StructActor *)arg0)->state;
    otherstate = ((battleGrappleMovePlay_StructActor *)other)->state;
    if (arg0 == ((battleGrappleMovePlay_Glob *)gGameWork)->unkDC) {
        work = (battleGrappleMovePlay_StructWork *)&D_801BC03C;
    } else {
        work = (battleGrappleMovePlay_StructWork *)&D_801BC3D8;
    }
    if (arg0 != ((battleGrappleMovePlay_Glob *)gGameWork)->unkDC) {
        ow = (battleGrappleMovePlay_StructWork *)&D_801BC03C;
    } else {
        ow = (battleGrappleMovePlay_StructWork *)&D_801BC3D8;
    }
    battleFighterSetCamFollow(arg0, 1);
    if (work->active == 1) {
        data = (battleGrappleMovePlay_StructData *)D_803677B0(ow->id);
        if (state->busy == 0) {
            if (state->frame == D_80011590(data->id)) {
                switch (ow->id) {
                case 0x30:
                case 0x31:
                    battleGrappleMoveImpact(arg0, arg1, (s32)state, work, 0x1B, 0x3BC);
                    modelPlayVoiceResetExtra(arg0, arg1, 2);
                    break;
                case 0x4D:
                    if (otherstate->anim == 0x190008D || otherstate->anim == 0x190008E) {
                        work->flag2FA = 1;
                        battleHitPatternEffect(arg0, ow->pos, 2);
                        battleFighterPlaySound(other, 0x3B4);
                        battleFighterRumblePlay(arg0, 10, 6);
                        if (otherstate->anim == 0x190008D) {
                            battleMultiHitAdvance(arg0, arg1);
                        }
                    }
                    break;
                case 0x37:
                    if (state->anim == 0x19001D6) {
                        battleGrappleMoveImpact(arg0, arg1, (s32)state, work, 0x20, 0x27B);
                        battleMultiHitAdvance(arg0, arg1);
                    }
                    break;
                case 0x38:
                    if (state->anim == 0x190014E) {
                        battleGrappleMoveImpactHeavy(arg0, arg1, (s32)state, work, work->side == 3 ? 0x11 : 0xE);
                        battleMultiHitAdvance(arg0, arg1);
                    }
                    break;
                case 0x2D:
                    if (state->anim == 0x19001CB) {
                        battleGrappleMoveImpactHeavy(arg0, arg1, (s32)state, work, work->side == 3 ? 7 : 10);
                        battleMultiHitAdvance(arg0, arg1);
                    }
                    break;
                case 0x3D:
                    if (state->anim == 0x1900115) {
                        battleGrappleMoveImpactHeavy(arg0, arg1, (s32)state, work, 6);
                        battleMultiHitAdvance(arg0, arg1);
                    }
                    break;
                case 0x4F:
                    work->flag2FA = 1;
                    battleHitPatternEffect(arg0, ow->pos, 3);
                    battleFighterPlaySound(other, 0x3B8);
                    battleFighterRumblePlay(arg0, 10, 7);
                    modelPlayVoiceResetExtra(arg0, arg1, 2);
                    break;
                default:
                    work->flag2FA = 1;
                    battleSlamImpactEffect(arg0, arg1);
                    battleLandingThud((battleLandingThud_StructActor *)arg0, arg1, 1);
                    battleFighterRumblePlay(arg0, 30, 5);
                    modelPlayVoiceResetExtra(arg0, arg1, 2);
                    break;
                }
            } else if ((state->anim == 0x1900091 && state->frame == D_80011590(0x22)) ||
                       (ow->id == 0x4F && state->frame == D_80011590(0x24))) {
                work->flag2F8 = 1;
                battleSlamImpactEffect(arg0, arg1);
                battleLandingThud((battleLandingThud_StructActor *)arg0, arg1, 0);
                battleFighterRumblePlay(arg0, 20, 3);
                modelPlayVoiceResetExtra(arg0, arg1, 5);
            } else if (state->anim == 0x1900116 && state->frame == D_80011590(0x19)) {
                battleGrappleMoveImpactHeavy(arg0, arg1, (s32)state, work, 6);
                modelPlayVoiceResetExtra(arg0, arg1, 5);
            } else if (state->anim == 0x19001CC && D_80011590(0x14) == state->frame) {
                battleGrappleMoveImpactHeavy(arg0, arg1, (s32)state, work, work->side == 3 ? 7 : 10);
                modelPlayVoiceResetExtra(arg0, arg1, 5);
            } else if (state->anim == 0x190014F && state->frame == D_80011590(0xF)) {
                battleGrappleMoveImpactHeavy(arg0, arg1, (s32)state, work, work->side == 3 ? 0x11 : 0xE);
                modelPlayVoiceResetExtra(arg0, arg1, 5);
            } else if (state->anim == 0x19001D7 && D_80011590(0x16) == state->frame) {
                battleGrappleMoveImpact(arg0, arg1, (s32)state, work, 0x20, 0x27B);
                modelPlayVoiceResetExtra(arg0, arg1, 5);
            } else if ((state->anim == 0x19001D1 && state->frame == D_80011590(0x8C)) ||
                       (state->anim == 0x19001D7 && state->frame == D_80011590(0x24)) ||
                       (state->anim == 0x19001CF && state->frame == D_80011590(0x84))) {
                battleLandingThud((battleLandingThud_StructActor *)arg0, arg1, 0);
            } else if ((state->anim == 0x19001CA && state->frame == D_80011590(0x29)) ||
                       (state->anim == 0x190014D && state->frame == D_80011590(0x32))) {
                battleLandingThud((battleLandingThud_StructActor *)arg0, arg1, 1);
            }
        }
    } else {
        if (state->busy == 0 && (id = work->id) != 0x4D && id != 0x2D && id != 0x4F &&
            id != 0x38 && id != 0x3D) {
            data = (battleGrappleMovePlay_StructData *)D_803677B0(id);
            if (state->frame == D_80011590(data->u.h.id2)) {
                type = 0;
                if (data->u.b.kind == 1) type = 6;
                if (data->u.b.kind == 2) type = 1;
                if (data->u.b.kind == 3) type = 4;
                if (type != 0) modelPlayVoiceResetExtra(arg0, arg1, type);
            }
        }
        pos = &work->pos;
        if (work->id == 0x4D) {
            humanoidGetNodePos(pos, arg1, (s32)state, work->side == 3 ? 0x11 : 0xE);
            if (state->anim == 0x190008E && D_80011590(2) == state->frame) {
                modelPlayVoiceResetExtra(arg0, arg1, 1);
            }
        } else if (work->id == 0x38) {
            if (state->anim == 0x1900149 && state->frame == D_80011590(0x26)) {
                modelPlayVoiceResetExtra(arg0, arg1, 1);
            }
        } else if (work->id == 0x4F) {
            humanoidGetNodePos(pos, arg1, (s32)state, work->side == 3 ? 8 : 11);
            if (state->frame == D_80011590(((battleGrappleMovePlay_StructData *)D_803677B0(work->id))->u.h.id2)) {
                modelPlayVoiceResetExtra(arg0, arg1, 4);
            }
        } else if (work->id == 0x3D) {
            if (state->anim == 0x1900111 && state->frame == D_80011590(0x21)) {
                battleLandingThud((battleLandingThud_StructActor *)arg0, arg1, 0);
            }
        }
    }
    if (D_801DB6B8(arg0, arg1, 0)) {
        D_802237B0(arg0, 0);
        work->flag374 = 0;
        work->sb = 0;
        work->sa = 0;
        work->sc = 0;
        if (work->active == 1) {
            gobjSetMidProc(arg0, battleGrappleMoveLandByTech);
        } else {
            data = (battleGrappleMovePlay_StructData *)D_803677B0(work->id);
            if (work->side == 3) {
                angle = -data->angle;
            } else {
                angle = data->angle;
            }
            (*(battleGrappleMovePlay_StructNode **)arg1)->rot->angle += angle;
            (*(battleGrappleMovePlay_StructNode **)arg1)->rot->angle &= 0x1FFF;
            D_80224E00(arg0, angle);
            if (work->id == 0x36) {
                work->side ^= 1;
            }
            gobjSetMidProc(arg0, battleStrikeReturn);
        }
    }
}
