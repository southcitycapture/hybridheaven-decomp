#include "common.h"
extern u8 gGameWork[];
typedef struct playerResumeEnd_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerResumeEnd_Table;
extern playerResumeEnd_Table gPlayerIdleMotionReq;
extern playerResumeEnd_Table D_80216BA8;
extern void gobjSetMidProc(void *, s32);
extern s32 motionPlay(s32, void *);
extern s32 motionClearHold(s32 *, u16 *);
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void humanoidSetBodyMotion(s32, playerMoveJog_Sub);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
void playerSetFlags(u16 arg0);
extern void playerMoveMain(void *, s32);
void playerTurnByStick(f32 arg0);


typedef struct playerMoveAim_StructInput { u16 unk0, unk2, unk4; s16 unk6, unk8; } playerMoveAim_StructInput;
typedef struct playerMoveAim_StructDC { u8 pad[0x68]; playerMoveAim_StructInput *unk68; } playerMoveAim_StructDC;
typedef struct playerMoveAim_StructPos { f32 unk0, x, y, z; } playerMoveAim_StructPos;
typedef struct playerMoveAim_StructE0 { u8 pad[0x2C]; playerMoveAim_StructPos *unk2C; } playerMoveAim_StructE0;
typedef struct playerMoveAim_StructGlobal {
 u8 pad0[0x19]; s8 unk19; u8 pad1[0xDC-0x1A];
 playerMoveAim_StructDC *unkDC; playerMoveAim_StructE0 *unkE0;
 u8 pad2[0x18E-0xE4]; u16 unk18E; u8 pad3[0xEF0-0x190];
 u16 unkEF0; u8 pad4[0xEFC-0xEF2]; s32 unkEFC;
} playerMoveAim_StructGlobal;
typedef struct playerMoveAim_StructAnim { s32 id; u16 frame, flags; f32 last; } playerMoveAim_StructAnim;
typedef struct playerMoveAim_StructData { u8 pad[0x1C]; playerMoveAim_StructAnim anim; } playerMoveAim_StructData;
typedef struct playerMoveAim_StructObj {
 u8 pad[0x2C]; s32 unk2C, unk30; u8 pad2[0x40-0x34]; f32 unk40, unk44, unk48;
 u8 pad3[0x5C-0x4C]; playerMoveAim_StructData *unk5C;
} playerMoveAim_StructObj;
extern s16 gPlayerRecoverTimer;
extern u8 D_8021AFC9;
extern playerResumeEnd_Table D_80216C14;
extern playerResumeEnd_Table D_80216C20;
extern playerResumeEnd_Table D_80216C2C;
extern playerResumeEnd_Table D_80216C38;
extern playerResumeEnd_Table D_80216C44;
extern void playerDamageStart();
extern void humanoidSetHandModels(void *, s32, s32);
extern void sndPlay(s32);
extern s32 B_80011140(s32, void *, playerResumeEnd_Table, s32);
extern void D_80011198(void *, void *);
extern s32 playerFireShot();
extern void func_801DC9C4(Vec3f, s32, f32);
#define G (*(playerMoveAim_StructGlobal *)&gGameWork)
void playerMoveAim(playerMoveAim_StructObj *arg0, s32 arg1) {
    playerMoveAim_StructData *data;
    playerMoveAim_StructAnim *anim;
    s32 pad;
    playerMoveAim_StructInput *input;
    f32 x, y;
    Vec3f pos;
    playerMoveAim_StructPos *p;
    data=arg0->unk5C;
    anim=&data->anim;
    input=G.unkDC->unk68;
    y=G.unk19*(x=input->unk6/20.0, input->unk8/20.0);
    if (G.unkEF0 & 0x1000) {
        humanoidSetHandModels(arg0,arg1,0);
        D_80011198(arg1,data);
        gobjSetMidProc(arg0,playerDamageStart);
        return;
    }
    if (G.unk18E) {
        humanoidSetHandModels(arg0,arg1,0);
        D_80011198(arg1,data);
        gobjSetMidProc(arg0,playerMoveMain);
        return;
    }
    if (G.unkEF0 & 0x2000) {
        gPlayerRecoverTimer--;
        if (gPlayerRecoverTimer <= 0) {
            G.unkEF0 &= 0xDFFF;
            gPlayerRecoverTimer=0;
        }
    } else {
        gPlayerRecoverTimer=0;
    }
    p=G.unkE0->unk2C;
    if (!func_801C5A1C(p->x,p->y,p->z,p->x,p->y-5.0,p->z) && !(arg0->unk30 & 4)) {
        arg0->unk2C |= 0x60;
        anim->id=0x1680053;
        anim->frame=0;
        anim->flags=1;
        humanoidSetBodyMotion(arg1, *(playerMoveJog_Sub *)anim);
        arg0->unk40=0.0f;
        arg0->unk48=0.0f;
        playerSetFlags((G.unkEFC | 4 | 8)&0xFFFF);
        G.unkEF0 |= 0x208;
        humanoidSetHandModels(arg0,arg1,0);
        gobjSetMidProc(arg0,playerMoveMain);
        return;
    }
    G.unkEF0 |= 0x80;
    switch (anim->id) {
        case 0x1680048:
            if (!(input->unk2 & 0x10)) {
            anim->flags |= 2;
            humanoidSetBodyMotion(arg1, *(playerMoveJog_Sub *)anim);
        }
        if (anim->frame==3) {
            if (anim->flags & 2) {
                humanoidSetHandModels(arg0,arg1,0);
                sndPlay(0x6C1);
            } else {
                humanoidSetHandModels(arg0,arg1,2);
            }
        }
        if (motionPlay(arg1,data)) {
            if (anim->flags & 2) {
                humanoidSetBodyMotion(arg1, *(playerMoveJog_Sub *)&gPlayerIdleMotionReq);
                motionPlay(arg1,data);
                motionPlay(arg1,data);
                gobjSetMidProc(arg0,playerMoveMain);
                return;
            }
            D_8021AFC9=0;
            if (y>3.0) {
                B_80011140(arg1, data, D_80216C38, 4);
                return;
            }
            if (y< -3.0) {
                B_80011140(arg1, data, D_80216C44, 4);
                return;
            }
            B_80011140(arg1, data, D_80216C2C, 4);
            return;
        }
        return;
        case 0x1680049:
            pad = D_8021AFC9;
            if (!pad) {
            if (anim->flags & 1) {
                if (!(input->unk2 & 0x10)) {
                    if (x*x+y*y > 10.0) {
                        humanoidSetHandModels(arg0,arg1,0);
                        humanoidSetBodyMotion(arg1, *(playerMoveJog_Sub *)&D_80216BA8);
                        motionPlay(arg1,data);
                        motionPlay(arg1,data);
                        gobjSetMidProc(arg0,playerMoveMain);
                        return;
                    }
                    motionClearHold(arg1,&anim->flags);
                    D_8021AFC9=4;
                    B_80011140(arg1, data, D_80216C20, 3);
                    return;
                }
                playerTurnByStick(x);
                if (y>3.0) {
                    motionClearHold(arg1,&anim->flags);
                    D_8021AFC9=2;
                    B_80011140(arg1, data, D_80216C38, 4);
                    return;
                }
                if (y< -3.0) {
                    motionClearHold(arg1,&anim->flags);
                    D_8021AFC9=3;
                    B_80011140(arg1, data, D_80216C44, 4);
                    return;
                }
            }
            if (input->unk4 & 0xA000) {
                motionClearHold(arg1,&anim->flags);
            }
            if (motionPlay(arg1,data)) {
                humanoidSetBodyMotion(arg1, *(playerMoveJog_Sub *)&D_80216C2C);
                return;
            }
            if (anim->frame == 2) {
                playerFireShot(0);
                return;
            }
        } else {
            switch (pad) {
                case 2:
                    if (B_80011140(arg1, data, D_80216C38, 4)) {
                        D_8021AFC9=0;
                    }
                break;
                case 3:
                    if (B_80011140(arg1, data, D_80216C44, 4)) {
                        D_8021AFC9=0;
                    }
                break;
                case 4:
                    if (B_80011140(arg1, data, D_80216C20, 3)) {
                        D_8021AFC9=0;
                    }
                break;
            }
        }
        break;
        case 0x168004A:
            pad = D_8021AFC9;
            if (!pad) {
            if (anim->flags & 1) {
                if (!(input->unk2 & 0x10)) {
                    if (x*x+y*y > 10.0) {
                        humanoidSetHandModels(arg0,arg1,0);
                        humanoidSetBodyMotion(arg1, *(playerMoveJog_Sub *)&D_80216BA8);
                        motionPlay(arg1,data);
                        motionPlay(arg1,data);
                        gobjSetMidProc(arg0,playerMoveMain);
                        return;
                    }
                    motionClearHold(arg1,&anim->flags);
                    D_8021AFC9=4;
                    B_80011140(arg1, data, D_80216C20, 3);
                    return;
                }
                playerTurnByStick(x);
                if (!(y>3.0)) {
                    if (y< -3.0) {
                        motionClearHold(arg1,&anim->flags);
                        D_8021AFC9=3;
                        B_80011140(arg1, data, D_80216C44, 4);
                        return;
                    }
                    motionClearHold(arg1,&anim->flags);
                    D_8021AFC9=1;
                    B_80011140(arg1, data, D_80216C2C, 4);
                    return;
                }
            }
            if (input->unk4 & 0xA000) {
                motionClearHold(arg1,&anim->flags);
            }
            if (motionPlay(arg1,data)) {
                humanoidSetBodyMotion(arg1, *(playerMoveJog_Sub *)&D_80216C38);
                return;
            }
            if (anim->frame == 2) {
                playerFireShot(1);
                return;
            }
        } else {
            switch (pad) {
                case 1:
                    if (B_80011140(arg1, data, D_80216C2C, 4)) {
                        D_8021AFC9=0;
                    }
                break;
                case 3:
                    if (B_80011140(arg1, data, D_80216C44, 4)) {
                        D_8021AFC9=0;
                    }
                break;
                case 4:
                    if (B_80011140(arg1, data, D_80216C20, 3)) {
                        D_8021AFC9=0;
                    }
                break;
            }
        }
        break;
        case 0x168004B:
            pad = D_8021AFC9;
            if (!pad) {
            if (anim->flags & 1) {
                if (!(input->unk2 & 0x10)) {
                    if (x*x+y*y > 10.0) {
                        humanoidSetHandModels(arg0,arg1,0);
                        humanoidSetBodyMotion(arg1, *(playerMoveJog_Sub *)&D_80216BA8);
                        motionPlay(arg1,data);
                        motionPlay(arg1,data);
                        gobjSetMidProc(arg0,playerMoveMain);
                        return;
                    }
                    motionClearHold(arg1,&anim->flags);
                    D_8021AFC9=4;
                    B_80011140(arg1, data, D_80216C20, 3);
                    return;
                }
                playerTurnByStick(x);
                if (y>3.0) {
                    motionClearHold(arg1,&anim->flags);
                    D_8021AFC9=2;
                    B_80011140(arg1, data, D_80216C38, 4);
                    return;
                }
                if (!(y< -3.0)) {
                    motionClearHold(arg1,&anim->flags);
                    D_8021AFC9=1;
                    B_80011140(arg1, data, D_80216C2C, 4);
                    return;
                }
            }
            if (input->unk4 & 0xA000) {
                motionClearHold(arg1,&anim->flags);
            }
            if (motionPlay(arg1,data)) {
                humanoidSetBodyMotion(arg1, *(playerMoveJog_Sub *)&D_80216C44);
                return;
            }
            if (anim->frame == 2) {
                playerFireShot(2);
                return;
            }
        } else {
            switch (pad) {
                case 1:
                    if (B_80011140(arg1, data, D_80216C2C, 4)) {
                        D_8021AFC9=0;
                    }
                break;
                case 2:
                    if (B_80011140(arg1, data, D_80216C38, 4)) {
                        D_8021AFC9=0;
                    }
                break;
                case 4:
                    if (B_80011140(arg1, data, D_80216C20, 3)) {
                        D_8021AFC9=0;
                    }
                break;
            }
        }
        break;
        default: arg0->unk2C |= 0x60;
        arg0->unk2C &= ~0x80;
        arg0->unk48=0.0f;
        arg0->unk44=0.0f;
        arg0->unk40=0.0f;
        pos.x=G.unkE0->unk2C->x;
        pos.y=G.unkE0->unk2C->y;
        pos.z=G.unkE0->unk2C->z;
        if (anim->id==0x1680041) {
            humanoidSetBodyMotion(arg1, *(playerMoveJog_Sub *)&D_80216C14);
            func_801DC9C4(pos,0x505,(1.2f));
            return;
        }
        if (B_80011140(arg1, data, D_80216C14, 5)) {
            func_801DC9C4(pos,0x505,(1.2f));
        }
        break;
    }
}
