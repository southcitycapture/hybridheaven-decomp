#include "common.h"

extern f32 D_8038AA10;
extern f64 D_8038AA18;
extern s32 D_801BBCCC;
extern s32 dobjCreate(void *, void *);
extern s32 func_801DB6B8(s32 arg0, s32 arg1, s32 arg2);
extern void battleFighterOpenDefenceCommand();
extern s32 battleFighterFacingOpponent();
extern s32 battleOpponentEnemyByte56(void *);
extern u16 motionScaleFrames(s32);
extern u8 gProcDobjs[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_801BCC21;
extern u8 D_803868C8[];
extern u8 D_803868D8[];
extern u8 D_803868FC[];
extern u8 battleFighterDownWaitEnd[];
#define battleDownWait battleDownWait__decl
extern u8 battleDownWait[];
#define battleStandUp battleStandUp__decl
extern u8 battleStandUp[];
extern void gobjDestroy();
extern void gobjSetMidProc(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern u16 motionPlay(u32 **, void *);
extern void motionResetBlend(s32 arg0, void *arg1);
extern void sndPlay(s32);
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern void modelPlayVoiceResetExtra(void *, s32, s32);
extern void func_801CD3FC(s32, u8, void **);
extern void battleFighterReturnToReady();
extern s32 battleFighterStartKnockOut();
extern void battleFighterSetCamFollow(void *, s32);
extern s32 battleFighterRumblePlay(s32, u16, u8);
extern void battleFighterRumbleStop(s32 arg0);
extern void battlePlaySoundAtObj(void *, s32, f32);
extern void battleGetStrikeLimbPos();
extern void battleStrikeReturn();
extern void battleDizzyBlend();
extern void battleIceFreezeHold();
extern void battleMiGoaKnockOut(s32 arg0, s32 arg1);
extern void battleMiGoaKnockOutPlay();
extern void battleStrikeKnockback(s32, s32, u8);
extern void battleSunglassesFall();
extern void battleSunglassesDestroy(s32, s32);
extern void battleSlamImpactEffect(void *, s32);



typedef struct battleHitHeightLevel_Struct {
    s32 unk0;
    f32 unk4;
    s32 unk8;
} battleHitHeightLevel_Struct;

typedef struct battleHitHeightLevel_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} battleHitHeightLevel_Arg0;
s32 battleHitHeightLevel(battleHitHeightLevel_Arg0 *arg0, s32 arg1, s32 arg2, f32 arg3) {
    s32 temp_a2;
    battleHitHeightLevel_Struct sp28;
    battleHitHeightLevel_Struct sp1C;
    s32 var_v1;

    temp_a2 = arg0->unk5C;
    humanoidGetNodePos(&sp28, arg1, temp_a2, 0x19);
    humanoidGetNodePos(&sp1C, arg1, temp_a2, 6);
    if (arg3 < sp28.unk4) {
        var_v1 = 2;
    } else if (arg3 < sp1C.unk4) {
        var_v1 = 1;
    } else {
        var_v1 = 0;
    }
    return var_v1;
}

typedef struct battleStrikeHitHeight_Struct {
    s32 x, y, z;
} battleStrikeHitHeight_Struct;
typedef struct battleStrikeHitHeight_Glob {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} battleStrikeHitHeight_Glob;
struct battleStrikeGuardedHit_StructGlobal;
extern struct battleStrikeGuardedHit_StructGlobal gGameWork;
extern s32 D_80364340();

s32 battleStrikeHitHeight(s32 arg0, s32 arg1) {
    s32 a;
    battleStrikeHitHeight_Struct sp28;

    if (arg0 != ((battleStrikeHitHeight_Glob *)&gGameWork)->unkDC) {
        a = ((battleStrikeHitHeight_Glob *)&gGameWork)->unkDC;
    } else {
        a = ((battleStrikeHitHeight_Glob *)&gGameWork)->unkEC;
    }
    gobjCollectDobjs(a);
    battleGetStrikeLimbPos(&sp28, a, gProcDobjs);
    gobjCollectDobjs(arg0);
    return D_80364340(arg0, arg1, sp28);
}

#define gGameWork gGameWork__battleDamageMotionSet
#define D_802254F8 D_802254F8__battleDamageMotionSet
#define D_80386660 D_80386660__battleDamageMotionSet
#define D_80386898 D_80386898__battleDamageMotionSet
#define D_8038691C D_8038691C__battleDamageMotionSet
#define D_8038692C D_8038692C__battleDamageMotionSet
#define D_8038696C D_8038696C__battleDamageMotionSet
#define D_803869AC D_803869AC__battleDamageMotionSet
#define motionClearHold motionClearHold__battleDamageMotionSet
#define humanoidSetHandModels humanoidSetHandModels__battleDamageMotionSet
#define humanoidSetNode22To24Motion humanoidSetNode22To24Motion__battleDamageMotionSet
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleDamageMotionSet
#define battleStrikeClearHitNodes battleStrikeClearHitNodes__battleDamageMotionSet
#define battleDamageMotionCue_Struct2 battleDamageMotionCue_Struct2__battleDamageMotionSet
#define battleDamageMotionPlay battleDamageMotionPlay__battleDamageMotionSet
#define battleDamageMotionPlay_Arg0 battleDamageMotionPlay_Arg0__battleDamageMotionSet
#define battleDamageMotionPlay_Inner battleDamageMotionPlay_Inner__battleDamageMotionSet
#define battleMiGoaDamage battleMiGoaDamage__battleDamageMotionSet
#define battleStrikeGuardedHit_StructGlobal battleStrikeGuardedHit_StructGlobal__battleDamageMotionSet
#define battleSunglassesFlyOff battleSunglassesFlyOff__battleDamageMotionSet
#define battleDownAttackTakeHit battleDownAttackTakeHit__battleDamageMotionSet
typedef struct battleStrikeGuardedHit_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} battleStrikeGuardedHit_StructGlobal;
extern struct battleStrikeGuardedHit_StructGlobal gGameWork;
extern void humanoidSetNode22To24Motion(s32, s32, s32);
extern void battleFighterSetCamFollow(s32, s32);
extern void battleStrikeClearHitNodes();
typedef struct battleDamageMotionCue_Struct2 {
    s32 unk0;
    u16 unk4;
    u8 pad6[2];
    f32 unk8;
} battleDamageMotionCue_Struct2;
typedef struct battleDamageMotionPlay_Inner {
    u8 pad0[0x1C];
    battleDamageMotionCue_Struct2 unk1C;
    u8 pad[0x80 - 0x1C - sizeof(battleDamageMotionCue_Struct2)];
    u16 unk80;
} battleDamageMotionPlay_Inner;
typedef struct battleDamageMotionPlay_Arg0 {
    u8 pad0[0x5C];
    battleDamageMotionPlay_Inner *unk5C;
} battleDamageMotionPlay_Arg0;
void battleDamageMotionPlay(battleDamageMotionPlay_Arg0 *arg0, s32 arg1);
void battleMiGoaDamage(s32 arg0, s32 arg1, u8 arg2);


typedef struct battleDamageMotionSet_StructBank {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 b0:1, fb:2, fc:4, fd:1, e:1, ff:2, fg:2, fh:3, fi:3, fj:5, k:3, fl:2, m:3;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[4];
    u8 unk2DE;
    u8 pad2DF[0xD];
    f32 unk2EC;
    u8 pad2F0[8];
    u8 unk2F8;
    u8 pad2F9[0x320 - 0x2F9];
    u8 unk320;
    u8 unk321;
    u8 pad322[0x365 - 0x322];
    u8 unk365;
    u8 pad366[2];
    u8 unk368[0x375 - 0x368];
    u8 unk375;
    u8 unk376;
    u8 pad377[0x390 - 0x377];
    u8 unk390;
} battleDamageMotionSet_StructBank;

typedef struct battleDamageMotionSet_Blob { s32 p[16]; } battleDamageMotionSet_Blob;
typedef struct battleDamageMotionSet_StructObj {
    u8 padC_[0xC];
    u16 unkC;
    u8 pad0E[0x22 - 0xE];
    u8 unk22;
    u8 pad23[0x1C - 0x23 + 0x100];
} battleDamageMotionSet_StructObj;

typedef struct battleDamageMotionSet_StructAnim {
    u8 pad0[0xC];
    u16 unkC;
    u8 pad0E[0xE];
    s32 unk1C;
    u8 pad20[2];
    u16 unk22;
    u8 pad24[0x7C - 0x24];
    void *unk7C;
    s16 unk80;
    s16 unk82;
    u8 pad84[0x9C - 0x84];
    u8 unk9C;
} battleDamageMotionSet_StructAnim;

typedef struct battleDamageMotionSet_StructA0 {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    battleDamageMotionSet_StructAnim *unk5C;
} battleDamageMotionSet_StructA0;

typedef struct battleDamageMotionSet_StructJ {
    u8 pad0[0x12];
    s16 unk12;
} battleDamageMotionSet_StructJ;
typedef struct battleDamageMotionSet_StructK {
    u8 pad0[0x2C];
    battleDamageMotionSet_StructJ *unk2C;
} battleDamageMotionSet_StructK;
typedef struct battleDamageMotionSet_StructA1 {
    battleDamageMotionSet_StructK *unk0;
    u8 pad4[0x4C - 4];
    struct { u8 pad[0x22]; u8 unk22; } *unk4C;
} battleDamageMotionSet_StructA1;

extern battleDamageMotionSet_Blob D_8038692C;
extern battleDamageMotionSet_Blob D_8038696C;
extern battleDamageMotionSet_Blob D_803869AC;
extern u8 D_8038691C[];
extern u8 D_80386898[];
extern u8 D_80386660[];
extern s32 motionClearHold(s32 *, u16 *);
extern void humanoidSetHandModels();
extern s32 D_802254F8();
extern void battleSunglassesFlyOff();
extern void battleDownAttackTakeHit();

#define arg0 ((battleDamageMotionSet_StructA0 *)arg0_)
#define arg1 ((battleDamageMotionSet_StructA1 *)arg1_)
void battleDamageMotionSet(s32 arg0_, s32 arg1_, u8 arg2, u8 arg3) {
    battleDamageMotionSet_StructBank *v1;
    battleDamageMotionSet_StructBank *t1;
    battleDamageMotionSet_StructAnim *a1;
    battleDamageMotionSet_Blob spBC;
    battleDamageMotionSet_Blob sp7C;
    battleDamageMotionSet_Blob sp3C;
    void **tab;
    u16 sp36;
    u8 t0;
    u8 sp34;

    if (arg0_ == gGameWork.unkDC) {
        v1 = (battleDamageMotionSet_StructBank *)&D_801BC03C;
    } else {
        v1 = (battleDamageMotionSet_StructBank *)&D_801BC3D8;
    }
    if (arg0_ != gGameWork.unkDC) {
        t1 = (battleDamageMotionSet_StructBank *)&D_801BC03C;
    } else {
        t1 = (battleDamageMotionSet_StructBank *)&D_801BC3D8;
    }
    a1 = arg0->unk5C;
    spBC = D_8038692C;
    sp7C = D_8038696C;
    sp3C = D_803869AC;
    sp36 = 0;
    sp34 = 0;
    if (((u8 *)&gGameWork)[0x1031] == 0xF) return;
    if (a1->unk9C == 1 || a1->unk9C == 2) a1->unk9C = 3;
    if (v1->unk2F8 == 0) return;
    if (v1->unk2F8 == 5) v1->unk2F8 = 4;
    motionResetBlend((s32)arg1, a1);
    motionClearHold(arg1, &a1->unk22);
    t1->unk2DE = 0;
    t1->unk2EC = 1.0f;
    if (arg0->unk36 == 0x11D) {
        battleMiGoaDamage(arg0_, arg1_, arg2);
        return;
    }
    if ((t1->fl == 0 || t1->unk390 != 1) && v1->fg != 0) {
        battleDownAttackTakeHit(arg0, arg1);
        return;
    }
    if (v1->unk2F8 == 6) {
        if (v1->fc == 4 || v1->fc == 1) {
            v1->unk2F8 = 1;
        } else {
            a1->unk7C = D_8038691C;
            v1->unk320 = 0;
            gobjSetMidProc((s32)arg0, battleDamageMotionPlay);
            return;
        }
    }
    battleFighterSetCamFollow(arg0_, 1);
    v1->unk320 = arg2;
    v1->unk321 = arg3;
    v1->fd = 1;
    v1->fi = 0;
    battleStrikeClearHitNodes(arg0, arg1);
    humanoidSetHandModels(arg0, arg1, 0);
    if (v1->ff - 3 == 0) {
        if (arg2 == 1) {
            arg2 = 3;
        } else if (arg2 == 3) {
            arg2 = 1;
        }
    }

    if (v1->unk2 <= 0) {
        v1->fb = 1;
    }
    if (t1->unk2D8 == 0xA || t1->unk2D8 == 9) {
        if (t1->unk390 != 1 || t1->fl == 0) {
            if (t1->unk375 < t1->unk376) {
                sp34 = 1;
                if (v1->unk2F8 == 3 || v1->unk2F8 == 4) {
                    v1->unk2F8 = 2;
                } else if (v1->fb != 0 && t1->unk2D8 == 9) {
                    sp34 = 0;
                    t1->unk376 = t1->unk375;
                }
            } else {
                v1->unk2F8 = 4;
            }
        }
    }
    if (t1->unk2D9 == 0x24 && v1->unk2F8 < 3) {
        v1->unk2F8 = 3;
    }
    if (v1->unk2F8 == 6) {
        t0 = 4;
    } else {
        t0 = v1->unk2F8 - 1;
    }
    if (t0 >= 2) {
        humanoidSetNode22To24Motion(arg0_, arg1_, 0);
        if (arg3 == 2) {
            if (arg2 == 2 || arg2 == 3) {
                v1->fg = 3;
            } else {
                v1->fg = 1;
            }
        } else if (arg2 == 0 || arg2 == 1) {
            v1->fg = 3;
        } else {
            v1->fg = 1;
        }
        sp36 = 5;
    } else {
        v1->fg = 0;
        if (t0 == 2) {
            sp36 = 2;
        }
    }
    if (v1->fb != 0) {
        D_802254F8(arg0_, 0x1E, 7, arg2);
        sp36 = 5;
    } else if (t1->unk2D8 != 0xC && t1->unk2D8 != 0x13) {
        D_802254F8(arg0_, (s16)(t0 * 7), (t0 + 1) & 0xFF, arg2);
    }
    if (arg3 == 2) {
        tab = (void **)&sp3C;
    } else if (arg3 == 1) {
        tab = (void **)&sp7C;
    } else {
        tab = (void **)&spBC;
    }
    if ((a1->unk1C == 0x03200061 || a1->unk1C == 0x03200062) && sp34 == 0) {
        if (arg2 == 0) {
            arg1->unk0->unk2C->unk12 += 0x1000;
        } else if (arg2 == 1) {
            arg1->unk0->unk2C->unk12 += 0x800;
        } else if (arg2 == 3) {
            arg1->unk0->unk2C->unk12 += 0x1800;
        }
        arg1->unk0->unk2C->unk12 &= 0x1FFF;
        v1->unk320 = 2;
        v1->fg = 1;
        a1->unk7C = D_80386898;
        v1->unk321 = 2;
    } else if (t0 >= 2 && arg2 != 0 &&
               (t1->unk2D9 == 4 || t1->unk2D9 == 5 || t1->unk2D9 == 0xC || t1->unk2D9 == 0xC || t1->unk2D9 == 0x54)) {
        v1->unk320 = 2;
        v1->fg = 1;
        a1->unk7C = D_80386660;
        v1->unk321 = 4;
        if (arg0->unk36 == 0x57 && a1->unkC == 0x14) {
            arg1->unk4C->unk22 = 0;
            a1->unkC = a1->unkC - 1;
            battleSunglassesFlyOff(arg0, arg1, a1, arg2);
        }
    } else {
        a1->unk7C = tab[t0 * 4 + arg2];
    }
    a1->unk82 = 3;
    a1->unk80 = 3;
    if (a1->unk22 & 1) {
        motionClearHold(arg1, &a1->unk22);
    }
    if (v1->fl != 0) {
        if (arg0->unk36 == 0x11D && v1->unk390 == 2) {
            v1->fl = 1;
        } else if (v1->unk390 == 1) {
            v1->fl = 2;
        } else {
            v1->unk390 = 0;
            v1->fl = 0;
        }
    }
    if (v1->unk2F8 >= 3 || v1->unk2F8 < 6) {
        v1->unk365 = 0;
        if (arg3 == 2) {
            humanoidGetNodePos(v1->unk368, (s32)arg1, (s32)a1, 0x1C);
        } else {
            humanoidGetNodePos(v1->unk368, (s32)arg1, (s32)a1, 0x20);
        }
    }
    if (sp36) {
        modelPlayVoiceResetExtra(arg0_, arg1_, sp36);
    }
    gobjSetMidProc((s32)arg0, battleDamageMotionPlay);
}
#undef arg0
#undef arg1
#undef gGameWork
#undef D_802254F8
#undef D_80386660
#undef D_80386898
#undef D_8038691C
#undef D_8038692C
#undef D_8038696C
#undef D_803869AC
#undef motionClearHold
#undef humanoidSetHandModels
#undef humanoidSetNode22To24Motion
#undef battleFighterSetCamFollow
#undef battleStrikeClearHitNodes
#undef battleDamageMotionCue_Struct2
#undef battleDamageMotionPlay
#undef battleDamageMotionPlay_Arg0
#undef battleDamageMotionPlay_Inner
#undef battleMiGoaDamage
#undef battleStrikeGuardedHit_StructGlobal
#undef battleSunglassesFlyOff
#undef battleDownAttackTakeHit

#define D_80006214 D_80006214__battleTakeHit
#define D_80020718 D_80020718__battleTakeHit
#define D_803643CC D_803643CC__battleTakeHit
#define D_803709D0 D_803709D0__battleTakeHit
#define D_803869EC D_803869EC__battleTakeHit
#define battleStrikeHitHeight_Glob battleStrikeHitHeight_Glob__battleTakeHit
#define battleDamageMotionSet battleDamageMotionSet__battleTakeHit
typedef struct battleStrikeHitHeight_Glob {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} battleStrikeHitHeight_Glob;

typedef struct battleTakeHit_Struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x2D8 - 0x38];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x2F8 - 0x2DA];
    u8 unk2F8;
    u8 pad2F9[0x320 - 0x2F9];
    u8 unk320;
    u8 pad321[0x375 - 0x321];
    u8 unk375;
    u8 unk376;
} battleTakeHit_Struct;
typedef struct battleTakeHit_Struct4 {
    u16 t[3][3];
} battleTakeHit_Struct4;
typedef struct battleTakeHit_Vec {
    s32 x, y, z;
} battleTakeHit_Vec;

#define G80364D2C ((battleStrikeHitHeight_Glob *)&gGameWork)

extern u8 D_803643CC(s32, s32);
extern s32 D_80006214(s32);
extern void D_803709D0();
extern void D_80020718(s32);
extern void battleDamageMotionSet(s32, s32, u8, u8);
extern battleTakeHit_Struct4 D_803869EC;

void battleTakeHit(s32 arg0, s32 arg1) {
    s32 sp54;
    battleTakeHit_Struct *sp50;
    battleTakeHit_Struct *t0;
    battleTakeHit_Struct4 sp38;
    battleTakeHit_Vec sp2C;
    u8 v1;
    u8 v0;
    u8 sp29;

    if (arg0 != G80364D2C->unkDC) {
        sp54 = G80364D2C->unkDC;
    } else {
        sp54 = G80364D2C->unkEC;
    }
    if (arg0 == G80364D2C->unkDC) {
        sp50 = (battleTakeHit_Struct *)D_801BC03C;
    } else {
        sp50 = (battleTakeHit_Struct *)D_801BC3D8;
    }
    if (arg0 != G80364D2C->unkDC) {
        t0 = (battleTakeHit_Struct *)D_801BC03C;
    } else {
        t0 = (battleTakeHit_Struct *)D_801BC3D8;
    }
    sp38 = D_803869EC;
    if (sp50->unk2F8 != 0) {
        sp29 = D_803643CC(arg0, arg1);
        gobjCollectDobjs(sp54);
        battleGetStrikeLimbPos(&sp2C, sp54, gProcDobjs);
        D_80006214(arg0);
        if (t0->unk2D8 == 0xA || t0->unk2D8 == 9) {
            if (t0->unk375 >= t0->unk376) {
                sp50->unk2F8 = 4;
            }
        }
        D_803709D0(arg0, sp2C, sp50->unk2F8);
        if (sp50->unk2F8 >= 6) {
            v1 = 0;
        } else if (sp50->unk2F8 >= 4) {
            v1 = 2;
        } else {
            v1 = (sp50->unk2F8 - 1) & 0xFF;
        }
        if (((battleTakeHit_Struct *)sp54)->unk36 == 0xF6 || ((battleTakeHit_Struct *)sp54)->unk36 == 0xF4 || ((battleTakeHit_Struct *)sp54)->unk36 == 0xF5) {
            D_80020718(0x229);
        } else {
            if (((battleTakeHit_Struct *)arg0)->unk36 == 0xF6 || ((battleTakeHit_Struct *)arg0)->unk36 == 0xF4 || ((battleTakeHit_Struct *)arg0)->unk36 == 0xF5) {
                v0 = 2;
            } else {
                v0 = (t0->unk2D9 < 0xE) ? 0 : 1;
            }
            D_80020718(sp38.t[v0][v1]);
        }
        battleDamageMotionSet(arg0, arg1, sp50->unk320, sp29);
    }
}
#undef G80364D2C
#undef D_80006214
#undef D_80020718
#undef D_803643CC
#undef D_803709D0
#undef D_803869EC
#undef battleStrikeHitHeight_Glob
#undef battleDamageMotionSet


typedef struct battleDamageMotionCue_Struct {
    s32 unk0;
    u16 unk4;
    u8 unk6;
    u8 pad7;
} battleDamageMotionCue_Struct;
typedef struct battleDamageMotionCue_Struct2 {
    s32 unk0;
    u16 unk4;
    u8 pad6[2];
    f32 unk8;
} battleDamageMotionCue_Struct2;
extern battleDamageMotionCue_Struct D_80386830[];

u8 battleDamageMotionCue(battleDamageMotionCue_Struct2 *arg0) {
    battleDamageMotionCue_Struct *p;

    for (p = D_80386830; p->unk0 != 0; p++) {
        if (arg0->unk0 == p->unk0) {
            if (arg0->unk4 == motionScaleFrames((u16)(u32)((f32)(u32)p->unk4 * arg0->unk8))) {
                return p->unk6;
            }
            return 0;
        }
    }
    return 0;
}

#define battleFighterRotateHitBox battleFighterRotateHitBox__battleDamageMotionPlay
#define battleStrikeClearHitNodes battleStrikeClearHitNodes__battleDamageMotionPlay
#define battleDamageWallHit battleDamageWallHit__battleDamageMotionPlay
#define battleGetUpStart battleGetUpStart__battleDamageMotionPlay
#define battleDizzyStart battleDizzyStart__battleDamageMotionPlay
#define battleDizzyStart_StructArg battleDizzyStart_StructArg__battleDamageMotionPlay
#define battleIceFreezeStart battleIceFreezeStart__battleDamageMotionPlay
#define battleIceFreezeStart_StructArg battleIceFreezeStart_StructArg__battleDamageMotionPlay
#define battleKnockbackSlide battleKnockbackSlide__battleDamageMotionPlay
#define battleLandingThud battleLandingThud__battleDamageMotionPlay
typedef struct battleDizzyBlend_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    union {
        struct {
            u32 b0 : 1;
            u32 f1 : 2;
            u32 f2 : 4;
            u32 rest : 25;
        } b;
        u16 h;
    } u30;
    u8 pad34[0x392 - 0x34];
    u8 unk392;
} battleDizzyBlend_Struct;
extern void battleStrikeClearHitNodes();
extern void battleGetUpStart(u8 *arg0, s32 arg1);
typedef struct battleDizzyStart_StructArg {
    u8 pad[0x5C];
    void *unk5C;
} battleDizzyStart_StructArg;
extern void battleDizzyStart(battleDizzyStart_StructArg *arg0, s32 arg1);
typedef struct battleIceFreezeStart_StructArg {
    u8 pad[0x5C];
    void *unk5C;
} battleIceFreezeStart_StructArg;
extern void battleIceFreezeStart(battleIceFreezeStart_StructArg *arg0, s32 arg1);
extern void battleKnockbackSlide(s32 arg0, void **arg1);

typedef struct battleDamageMotionPlay_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} battleDamageMotionPlay_G;

typedef struct battleDamageMotionPlay_S {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 a : 1;
    u32 b : 2;
    u32 c : 4;
    u32 d : 1;
    u32 e : 1;
    u32 f : 2;
    u32 g : 2;
    u32 rest : 19;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x2F8 - 0x2DA];
    u8 unk2F8;
    u8 pad2F9[0x320 - 0x2F9];
    u8 unk320;
    u8 unk321;
    u8 pad322[0x392 - 0x322];
    u8 unk392;
    u8 pad393[3];
    u8 unk396;
} battleDamageMotionPlay_S;

typedef struct battleDamageMotionPlay_Inner {
    u8 pad0[0x1C];
    battleDamageMotionCue_Struct2 unk1C;
    u8 pad[0x80 - 0x1C - sizeof(battleDamageMotionCue_Struct2)];
    u16 unk80;
} battleDamageMotionPlay_Inner;

typedef struct battleDamageMotionPlay_Arg0 {
    u8 pad0[0x5C];
    battleDamageMotionPlay_Inner *unk5C;
} battleDamageMotionPlay_Arg0;

typedef struct battleDamageMotionPlay_Obj2 {
    u8 pad0[0x12];
    s16 unk12;
} battleDamageMotionPlay_Obj2;

typedef struct battleDamageMotionPlay_Obj {
    u8 pad0[0x2C];
    battleDamageMotionPlay_Obj2 *unk2C;
} battleDamageMotionPlay_Obj;

extern void battleFighterRotateHitBox(s32, s16);
extern s32 battleDamageWallHit(s32, s32);
extern void battleLandingThud(s32, s32, u8);

#define GG ((battleDamageMotionPlay_G *)&gGameWork)

#undef GG
#undef battleFighterRotateHitBox
#undef battleStrikeClearHitNodes
#undef battleDamageWallHit
#undef battleGetUpStart
#undef battleDizzyStart
#undef battleDizzyStart_StructArg
#undef battleIceFreezeStart
#undef battleIceFreezeStart_StructArg
#undef battleKnockbackSlide
#undef battleLandingThud
#define gGameWork gGameWork__battleDamageMotionPlay_1af06161
#define battleFighterRotateHitBox battleFighterRotateHitBox__battleDamageMotionPlay_1af06161
#define battleStrikeClearHitNodes battleStrikeClearHitNodes__battleDamageMotionPlay_1af06161
#define battleDamageMotionCue battleDamageMotionCue__battleDamageMotionPlay_1af06161
#define battleDamageMotionCue_Struct2 battleDamageMotionCue_Struct2__battleDamageMotionPlay_1af06161
#define battleDamageMotionPlay_Arg0 battleDamageMotionPlay_Arg0__battleDamageMotionPlay_1af06161
#define battleDamageMotionPlay_G battleDamageMotionPlay_G__battleDamageMotionPlay_1af06161
#define battleDamageMotionPlay_Inner battleDamageMotionPlay_Inner__battleDamageMotionPlay_1af06161
#define battleDamageMotionPlay_Obj battleDamageMotionPlay_Obj__battleDamageMotionPlay_1af06161
#define battleDamageMotionPlay_Obj2 battleDamageMotionPlay_Obj2__battleDamageMotionPlay_1af06161
#define battleDamageMotionPlay_S battleDamageMotionPlay_S__battleDamageMotionPlay_1af06161
#define battleDamageWallHit battleDamageWallHit__battleDamageMotionPlay_1af06161
#define battleGetUpStart battleGetUpStart__battleDamageMotionPlay_1af06161
#define battleDizzyStart battleDizzyStart__battleDamageMotionPlay_1af06161
#define battleDizzyStart_StructArg battleDizzyStart_StructArg__battleDamageMotionPlay_1af06161
#define battleIceFreezeStart battleIceFreezeStart__battleDamageMotionPlay_1af06161
#define battleIceFreezeStart_StructArg battleIceFreezeStart_StructArg__battleDamageMotionPlay_1af06161
#define battleStrikeGuardedHit_StructGlobal battleStrikeGuardedHit_StructGlobal__battleDamageMotionPlay_1af06161
#define battleKnockbackSlide battleKnockbackSlide__battleDamageMotionPlay_1af06161
#define battleLandingThud battleLandingThud__battleDamageMotionPlay_1af06161
typedef struct battleStrikeGuardedHit_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} battleStrikeGuardedHit_StructGlobal;
extern struct battleStrikeGuardedHit_StructGlobal gGameWork;
typedef struct battleDamageMotionPlay_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} battleDamageMotionPlay_G;
#define GG ((battleDamageMotionPlay_G *)&gGameWork)
extern void battleFighterRotateHitBox(s32, s16);
extern void battleStrikeClearHitNodes();
typedef struct battleDamageMotionCue_Struct2 {
    s32 unk0;
    u16 unk4;
    u8 pad6[2];
    f32 unk8;
} battleDamageMotionCue_Struct2;
u8 battleDamageMotionCue(battleDamageMotionCue_Struct2 *arg0);
typedef struct battleDamageMotionPlay_Inner {
    u8 pad0[0x1C];
    battleDamageMotionCue_Struct2 unk1C;
    u8 pad[0x80 - 0x1C - sizeof(battleDamageMotionCue_Struct2)];
    u16 unk80;
} battleDamageMotionPlay_Inner;
typedef struct battleDamageMotionPlay_Arg0 {
    u8 pad0[0x5C];
    battleDamageMotionPlay_Inner *unk5C;
} battleDamageMotionPlay_Arg0;
void battleGetUpStart(u8 *arg0, s32 arg1);
typedef struct battleDizzyStart_StructArg {
    u8 pad[0x5C];
    void *unk5C;
} battleDizzyStart_StructArg;
void battleDizzyStart(battleDizzyStart_StructArg *arg0, s32 arg1);
typedef struct battleIceFreezeStart_StructArg {
    u8 pad[0x5C];
    void *unk5C;
} battleIceFreezeStart_StructArg;
void battleIceFreezeStart(battleIceFreezeStart_StructArg *arg0, s32 arg1);
void battleKnockbackSlide(s32 arg0, void **arg1);
extern void battleLandingThud(s32, s32, u8);


typedef struct battleDamageMotionPlay_S {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 a : 1;
    u32 b : 2;
    u32 c : 4;
    u32 d : 1;
    u32 e : 1;
    u32 f : 2;
    u32 g : 2;
    u32 rest : 19;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x2F8 - 0x2DA];
    u8 unk2F8;
    u8 pad2F9[0x320 - 0x2F9];
    u8 unk320;
    u8 unk321;
    u8 pad322[0x392 - 0x322];
    u8 unk392;
    u8 pad393[3];
    u8 unk396;
} battleDamageMotionPlay_S;

typedef struct battleDamageMotionPlay_Obj2 {
    u8 pad0[0x12];
    s16 unk12;
} battleDamageMotionPlay_Obj2;

typedef struct battleDamageMotionPlay_Obj {
    u8 pad0[0x2C];
    battleDamageMotionPlay_Obj2 *unk2C;
} battleDamageMotionPlay_Obj;
extern s32 battleDamageWallHit(s32, s32);

void battleDamageMotionPlay(battleDamageMotionPlay_Arg0 *arg0, s32 arg1) {
    battleDamageMotionPlay_Inner *sp24;
    u8 v;
    battleDamageMotionPlay_S *self;
    battleDamageMotionPlay_S *other;
    s16 var_a1;
    u8 r;

    sp24 = arg0->unk5C;
    self = (battleDamageMotionPlay_S *)((s32)arg0 == GG->unkDC ? D_801BC03C : D_801BC3D8);
    other = (battleDamageMotionPlay_S *)((s32)arg0 != GG->unkDC ? D_801BC03C : D_801BC3D8);
    if (GG->unk1031 == 0xF) {
        return;
    }
    battleStrikeClearHitNodes(arg0, arg1);
    self->d = 1;
    r = battleDamageMotionCue(&sp24->unk1C);
    if (r != 0) {
        battleLandingThud((s32)arg0, arg1, r);
    }
    if ((other->unk2D8 == 0x13 && other->unk2D9 < 5) || other->unk2D8 == 0xC || other->unk2D8 == 0 || other->unk2D8 == 1) {
        v = self->unk2F8;
        if (v < 3 || v == 6) {
            battleKnockbackSlide((s32)arg0, (void **)arg1);
        }
    }
    if (sp24->unk80 == 2) {
        v = self->unk320;
        if (v == 1 || v == 3) {
            var_a1 = -0x800;
            if (self->unk321 == 3) {
                var_a1 = 0x800;
            }
            if (self->f == 3) {
                var_a1 = -var_a1;
            }
            (*(battleDamageMotionPlay_Obj **)arg1)->unk2C->unk12 += var_a1;
            (*(battleDamageMotionPlay_Obj **)arg1)->unk2C->unk12 &= 0x1FFF;
            battleFighterRotateHitBox((s32)arg0, var_a1);
        }
    }
    if (func_801DB6B8((s32)arg0, arg1, 0) != 0) {
        v = other->unk2D8;
        if (v != 0xC && v != 0x13) {
            battleFighterRumbleStop((s32)arg0);
        }
        if (self->unk2 <= 0 && self->b == 0) {
            self->b = 1;
        }
        if (self->g == 0) {
            if (self->b != 0 || self->unk2 <= 0) {
                battleFighterStartKnockOut(arg0, arg1);
            } else if (self->c == 1) {
                battleDizzyStart((void *)arg0, arg1);
            } else if (self->c == 4 || self->unk396 != 0) {
                battleIceFreezeStart((void *)arg0, arg1);
            } else {
                gobjSetMidProc((s32)arg0, battleStrikeReturn);
            }
        } else if (self->b != 0 || self->unk2 <= 0) {
            gobjSetMidProc((s32)arg0, battleFighterDownWaitEnd);
        } else {
            battleGetUpStart((u8 *)arg0, arg1);
        }
    } else {
        v = self->unk2F8;
        if (v >= 3 && v < 6 && battleDamageWallHit((s32)arg0, arg1) != 0) {
            return;
        }
    }
    self->unk392 = 0;
}
#undef GG
#undef gGameWork
#undef battleFighterRotateHitBox
#undef battleStrikeClearHitNodes
#undef battleDamageMotionCue
#undef battleDamageMotionCue_Struct2
#undef battleDamageMotionPlay_Arg0
#undef battleDamageMotionPlay_G
#undef battleDamageMotionPlay_Inner
#undef battleDamageMotionPlay_Obj
#undef battleDamageMotionPlay_Obj2
#undef battleDamageMotionPlay_S
#undef battleDamageWallHit
#undef battleGetUpStart
#undef battleDizzyStart
#undef battleDizzyStart_StructArg
#undef battleIceFreezeStart
#undef battleIceFreezeStart_StructArg
#undef battleStrikeGuardedHit_StructGlobal
#undef battleKnockbackSlide
#undef battleLandingThud
#define GG ((battleDamageMotionPlay_G *)&gGameWork)
#define battleFighterRotateHitBox battleFighterRotateHitBox__battleDamageMotionPlay
#define battleStrikeClearHitNodes battleStrikeClearHitNodes__battleDamageMotionPlay
#define battleDamageWallHit battleDamageWallHit__battleDamageMotionPlay
#define battleGetUpStart battleGetUpStart__battleDamageMotionPlay
#define battleDizzyStart battleDizzyStart__battleDamageMotionPlay
#define battleDizzyStart_StructArg battleDizzyStart_StructArg__battleDamageMotionPlay
#define battleIceFreezeStart battleIceFreezeStart__battleDamageMotionPlay
#define battleIceFreezeStart_StructArg battleIceFreezeStart_StructArg__battleDamageMotionPlay
#define battleKnockbackSlide battleKnockbackSlide__battleDamageMotionPlay
#define battleLandingThud battleLandingThud__battleDamageMotionPlay
#undef GG
#undef battleFighterRotateHitBox
#undef battleStrikeClearHitNodes
#undef battleDamageWallHit
#undef battleGetUpStart
#undef battleDizzyStart
#undef battleDizzyStart_StructArg
#undef battleIceFreezeStart
#undef battleIceFreezeStart_StructArg
#undef battleKnockbackSlide
#undef battleLandingThud

#define D_8002FC20 D_8002FC20__battleDamageWallHit
#define gGameWork gGameWork__battleDamageWallHit
#define D_80386510 D_80386510__battleDamageWallHit
#define D_80386530 D_80386530__battleDamageWallHit
#define D_80386550 D_80386550__battleDamageWallHit
#define mathAtan2Tbl13 mathAtan2Tbl13__battleDamageWallHit
#define colLineTestBattle colLineTestBattle__battleDamageWallHit
#define func_801CCF88 func_801CCF88__battleDamageWallHit
#define battleDamageWallHitPlay battleDamageWallHitPlay__battleDamageWallHit
#define battleStrikeGuardedHit_StructGlobal battleStrikeGuardedHit_StructGlobal__battleDamageWallHit
typedef struct battleStrikeGuardedHit_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} battleStrikeGuardedHit_StructGlobal;
extern struct battleStrikeGuardedHit_StructGlobal gGameWork;
extern u8 D_80386510[];
extern u8 D_80386530[];
void battleDamageWallHitPlay(s32 arg0, void **arg1);


typedef struct battleDamageWallHit_StructState {
    u8 pad0[0x1C]; s32 unk1C;
    u8 pad20[0x4C]; f32 unk6C, unk70;
    u8 pad74[8]; void *unk7C; u16 unk80, unk82;
    u8 pad84[0x20]; f32 unkA4; u8 padA8[4]; f32 unkAC;
} State;
typedef struct battleDamageWallHit_StructArg { u8 pad0[0x5C]; State *unk5C; } Arg;
typedef struct battleDamageWallHit_StructPos { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[2]; s16 unk12; } Pos;
typedef struct battleDamageWallHit_StructLink { u8 pad0[0x2C]; Pos *unk2C; } Link;
typedef struct battleDamageWallHit_StructCtx {
    u8 pad0[2]; s16 unk2; u8 pad4[0x2C];
    union { u32 word; struct {u8 a,b,c,d;} bytes; struct { u32 high:1, group:2, status:4, active:1, e:1, f:2, reaction:2, rest:19; } bits; } flags;
    u8 pad34[0x2FA-0x34]; u8 unk2FA;
    u8 pad2FB[0x312-0x2FB]; s16 unk312;
    u8 pad314[0x321-0x314]; u8 unk321;
    u8 pad322[0x368-0x322]; Vec3f unk368;
} Ctx;
typedef struct battleDamageWallHit_StructGlobal { u8 pad0[0x35C]; f32 unk35C,unk360,unk364; u8 pad368[0x18]; f32 unk380,unk384,unk388; } Global;
#define GL54 ((Global *)&gGameWork)
extern s32 colLineTestBattle(f32,f32,f32,f32,f32,f32);
extern s16 mathAtan2Tbl13(f32,f32);
extern void func_801CCF88(s32,Vec3f,f32,f32,f32);
extern u8 D_80386550[];
extern f32 D_8002FC20(f32);

s32 battleDamageWallHit(s32 arg0_, s32 arg1_) {
    Ctx *ctx;
    State *state;
    Pos *pos;
    Vec3f hit;
    s16 angle;
    u8 action[2];
#define kind action[1]
    Vec3f dest,a,b;
    f32 dx,len;
    Vec3f delta;
    s32 mode;
    f32 dist;
    if (arg0_ == gGameWork.unkDC) ctx = (Ctx *)D_801BC03C;
    else ctx = (Ctx *)D_801BC3D8;
    state = ((Arg *)arg0_)->unk5C;
    pos = (*(Link **)arg1_)->unk2C;
    ctx->flags.bits.active = 1;
    switch (state->unk1C) {
    case 0x1900045: case 0x1900047: case 0x1900049: case 0x190004B: case 0x190004D:
    case 0x1900056: case 0x1900058: case 0x190005A: case 0x190005C: kind = 1; break;
    case 0x1900046: case 0x1900048: case 0x190004A: case 0x190004C:
    case 0x1900057: case 0x1900059: case 0x190005B: case 0x190005D: kind = 2; break;
    case 0x1900066: case 0x1900068: kind = 2; break;
    case 0x1900067: case 0x1900069: kind = 1; break;
    default: return 0;
    }
    if (state->unk80 == 2) return 0;
    if (ctx->unk321 == 2) {
        humanoidGetNodePos(&a,arg1_,(s32)state,0x1C);
        humanoidGetNodePos(&b,arg1_,(s32)state,0x1D);
        dest.x=(a.x+b.x)*0.5;
        dest.y=(a.y+b.y)*0.5;
        dest.z=(a.z+b.z)*0.5;
    } else {
        humanoidGetNodePos(&a,arg1_,(s32)state,0x1E);
        humanoidGetNodePos(&b,arg1_,(s32)state,0x1F);
        a.x=(a.x+b.x)*0.5;
        a.y=(a.y+b.y)*0.5;
        a.z=(a.z+b.z)*0.5;
        dist=(a.x-state->unkA4)*(a.x-state->unkA4)+(a.z-state->unkAC)*(a.z-state->unkAC);
        humanoidGetNodePos(&b,arg1_,(s32)state,0x20);
        dx=(b.x-state->unkA4)*(b.x-state->unkA4)+(b.z-state->unkAC)*(b.z-state->unkAC);
        if (dx<dist) dest=a;
        else dest=b;
    }
    delta.x=dest.x-state->unkA4;
    delta.z=dest.z-state->unkAC;
    if (colLineTestBattle(state->unkA4,dest.y,state->unkAC,pos->unk4+delta.x*1.1,dest.y,pos->unkC+delta.z*1.1)==0) {
        ctx->unk368=dest;
        return 0;
    }
    hit.x=GL54->unk380;
    hit.y=GL54->unk384;
    hit.z=GL54->unk388;
    if (ctx->unk321==2) {
        pos->unk4=hit.x-delta.x*1.1;
        pos->unkC=hit.z-delta.z*1.1;
        mode=kind;
    } else {
        pos->unk4=hit.x;
        pos->unkC=hit.z;
        dx=D_8002FC20(GL54->unk35C*GL54->unk35C+GL54->unk364*GL54->unk364);
        len=dx;
        if(dx<0.001) len=1.0f;
        mode=kind;
        if((u8)mode==2) {
            pos->unk4+=(GL54->unk35C/len)*state->unk6C*0.15;
            pos->unkC+=(GL54->unk364/len)*state->unk6C*0.15;
        } else {
            pos->unk4+=(GL54->unk35C/len)*state->unk70*0.12;
            pos->unkC+=(GL54->unk364/len)*state->unk70*0.12;
        }
    }
    ctx->unk2FA=2;
    angle=mathAtan2Tbl13(GL54->unk35C,GL54->unk364);
    if((u8)mode==2) {
        state->unk7C=D_80386550;
        ctx->flags.bytes.b=(ctx->flags.bytes.b & ~0x18)|0x10;
        pos->unk12=(s16)(angle+0x1000)&0x1FFF;
    } else {
        pos->unk12=angle&0x1FFF;
        if (ctx->unk312!=0 || ctx->flags.bits.status!=0 || ctx->unk2<=0 || ctx->flags.bits.group!=0) {
            state->unk7C=D_80386530;
            ctx->flags.bytes.b=(ctx->flags.bytes.b & ~0x18)|8;
        } else {
            state->unk7C=D_80386510;
            ctx->flags.bytes.b &= ~0x18;
        }
    }
    func_801CCF88(arg0_,hit,GL54->unk35C,GL54->unk360,GL54->unk364);
    state->unk80=2;
    state->unk82=0;
    battlePlaySoundAtObj((void *)arg0_,0x30F,1.2f);
    battleFighterRumblePlay(arg0_,10,4);
    func_801DB6B8(arg0_,arg1_,0);
    gobjSetMidProc(arg0_,battleDamageWallHitPlay);
    return (u8)kind;
}
#undef GL54
#undef kind
#undef D_8002FC20
#undef gGameWork
#undef D_80386510
#undef D_80386530
#undef D_80386550
#undef mathAtan2Tbl13
#undef colLineTestBattle
#undef func_801CCF88
#undef battleDamageWallHitPlay
#undef battleStrikeGuardedHit_StructGlobal

#define gGameWork gGameWork__battleDamageWallHitPlay
#define D_803864A0 D_803864A0__battleDamageWallHitPlay
#define D_80386510 D_80386510__battleDamageWallHitPlay
#define D_80386530 D_80386530__battleDamageWallHitPlay
#define func_801DFE28 func_801DFE28__battleDamageWallHitPlay
#define battleFighterRotateHitBox battleFighterRotateHitBox__battleDamageWallHitPlay
#define battleDamageMotionPlay_G battleDamageMotionPlay_G__battleDamageWallHitPlay
#define battleGetUpStart battleGetUpStart__battleDamageWallHitPlay
#define battleStrikeGuardedHit_StructGlobal battleStrikeGuardedHit_StructGlobal__battleDamageWallHitPlay
#define battleLandingThud battleLandingThud__battleDamageWallHitPlay
typedef struct battleStrikeGuardedHit_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} battleStrikeGuardedHit_StructGlobal;
extern struct battleStrikeGuardedHit_StructGlobal gGameWork;
typedef struct battleDamageMotionPlay_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} battleDamageMotionPlay_G;
#define GG ((battleDamageMotionPlay_G *)&gGameWork)
extern void battleFighterRotateHitBox(s32, s16);
void battleGetUpStart(u8 *arg0, s32 arg1);
extern void battleLandingThud(s32, s32, u8);


typedef struct battleDamageWallHitPlay_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 b3 : 4;
    u32 b7 : 1;
    u32 b8 : 1;
    u32 b9 : 2;
    u32 b11 : 2;
    u32 rest : 19;
    u8 pad34[0x392 - 0x34];
    u8 unk392;
} battleDamageWallHitPlay_Struct;

typedef struct battleDamageWallHitPlay_StructWord {
    u8 pad0[0x30];
    u32 word;
} battleDamageWallHitPlay_StructWord;

typedef struct battleDamageWallHitPlay_Sub {
    s32 unk0;
    u16 unk4;
    u8 pad6[2];
    f32 unk8;
} battleDamageWallHitPlay_Sub;

typedef struct battleDamageWallHitPlay_Obj {
    u8 pad0[0x1C];
    battleDamageWallHitPlay_Sub unk1C;
    u8 pad28[0x7C - 0x28];
    void *unk7C;
    u16 unk80;
} battleDamageWallHitPlay_Obj;

typedef struct battleDamageWallHitPlay_Global {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} battleDamageWallHitPlay_Global;

typedef struct battleDamageWallHitPlay_Arg0 {
    u8 pad0[0x5C];
    battleDamageWallHitPlay_Obj *unk5C;
} battleDamageWallHitPlay_Arg0;

typedef struct battleDamageWallHitPlay_Inner {
    u8 pad0[0x12];
    s16 unk12;
} battleDamageWallHitPlay_Inner;

typedef struct battleDamageWallHitPlay_Outer {
    u8 pad0[0x2C];
    battleDamageWallHitPlay_Inner *unk2C;
} battleDamageWallHitPlay_Outer;

extern u8 D_80386510[];
extern u8 D_80386530[];
extern u8 D_803864A0[];
extern u16 func_801DFE28(s32);

#undef gGameWork
#undef D_803864A0
#undef D_80386510
#undef D_80386530
#undef GG
#undef func_801DFE28
#undef battleFighterRotateHitBox
#undef battleDamageMotionPlay_G
#undef battleGetUpStart
#undef battleStrikeGuardedHit_StructGlobal
#undef battleLandingThud
#define gGameWork gGameWork__battleDamageWallHitPlay_58b7cdd6
#define D_803864A0 D_803864A0__battleDamageWallHitPlay_58b7cdd6
#define D_80386510 D_80386510__battleDamageWallHitPlay_58b7cdd6
#define D_80386530 D_80386530__battleDamageWallHitPlay_58b7cdd6
#define func_801DFE28 func_801DFE28__battleDamageWallHitPlay_58b7cdd6
#define battleFighterRotateHitBox battleFighterRotateHitBox__battleDamageWallHitPlay_58b7cdd6
#define battleDamageMotionPlay_G battleDamageMotionPlay_G__battleDamageWallHitPlay_58b7cdd6
#define battleDamageWallHitPlay_Struct battleDamageWallHitPlay_Struct__battleDamageWallHitPlay_58b7cdd6
#define battleDamageWallHitPlay_StructWord battleDamageWallHitPlay_StructWord__battleDamageWallHitPlay_58b7cdd6
#define battleGetUpStart battleGetUpStart__battleDamageWallHitPlay_58b7cdd6
#define battleStrikeGuardedHit_StructGlobal battleStrikeGuardedHit_StructGlobal__battleDamageWallHitPlay_58b7cdd6
#define battleLandingThud battleLandingThud__battleDamageWallHitPlay_58b7cdd6
typedef struct battleStrikeGuardedHit_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} battleStrikeGuardedHit_StructGlobal;
extern struct battleStrikeGuardedHit_StructGlobal gGameWork;
typedef struct battleDamageMotionPlay_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} battleDamageMotionPlay_G;
#define GG ((battleDamageMotionPlay_G *)&gGameWork)
extern void battleFighterRotateHitBox(s32, s16);
void battleGetUpStart(u8 *arg0, s32 arg1);
extern void battleLandingThud(s32, s32, u8);


typedef struct battleDamageWallHitPlay_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 b3 : 4;
    u32 b7 : 1;
    u32 b8 : 1;
    u32 b9 : 2;
    u32 b11 : 2;
    u32 rest : 19;
    u8 pad34[0x392 - 0x34];
    u8 unk392;
} battleDamageWallHitPlay_Struct;

typedef struct battleDamageWallHitPlay_StructWord {
    u8 pad0[0x30];
    u32 word;
} battleDamageWallHitPlay_StructWord;

typedef struct battleDamageWallHitPlay_StructSub {
    s32 unk0;
    u16 unk4;
    u8 pad6[2];
    f32 unk8;
} battleDamageWallHitPlay_StructSub;

typedef struct battleDamageWallHitPlay_StructObj {
    u8 pad0[0x1C];
    battleDamageWallHitPlay_StructSub unk1C;
    u8 pad28[0x7C - 0x28];
    void *unk7C;
    u16 unk80;
} battleDamageWallHitPlay_StructObj;

typedef struct battleDamageWallHitPlay_StructArg0 {
    u8 pad0[0x5C];
    battleDamageWallHitPlay_StructObj *unk5C;
} battleDamageWallHitPlay_StructArg0;

typedef struct battleDamageWallHitPlay_StructInner {
    u8 pad0[0x12];
    s16 unk12;
} battleDamageWallHitPlay_StructInner;

typedef struct battleDamageWallHitPlay_StructOuter {
    u8 pad0[0x2C];
    battleDamageWallHitPlay_StructInner *unk2C;
} battleDamageWallHitPlay_StructOuter;

extern u8 D_80386510[];
extern u8 D_80386530[];
extern u8 D_803864A0[];
extern u16 func_801DFE28(s32);

void battleDamageWallHitPlay(s32 arg0, void **arg1)
{
    battleDamageWallHitPlay_Struct *s;
    battleDamageWallHitPlay_StructObj *obj;
    battleDamageWallHitPlay_StructInner *inner;
    s32 soundFrame;
    s32 effectFrame7;
    s32 effectFrame21;
    s32 effectFrame30;
    s32 animationId;
    s16 a1;
    battleDamageWallHitPlay_StructSub *p;
    battleDamageWallHitPlay_StructObj **po = &obj;

    if (arg0 == gGameWork.unkDC) {
        s = (battleDamageWallHitPlay_Struct *) (&D_801BC03C);
    } else {
        s = (battleDamageWallHitPlay_Struct *) (&D_801BC3D8);
    }
    *po = ((battleDamageWallHitPlay_StructArg0 *) arg0)->unk5C;
    inner = ((battleDamageWallHitPlay_StructOuter *) (*arg1))->unk2C;
    s->b7 = 1;
    if (GG->unk1031 == 0xF) {
        return;
    }
    if (((void *) D_80386510) == (*po)->unk7C) {
        if (((s->unk2 <= 0) || (s->b3 == 1)) || (s->b3 == 4)) {
            (*po)->unk7C = D_80386530;
            s->b11 = 1;
        }
    }
    p = &(*po)->unk1C;
    animationId = p->unk0;
    if ((animationId == 0x0190006B) || (animationId == 0x0190006C)) {
        soundFrame = (u16) (p->unk8 * 9.0f);
        if (motionScaleFrames(soundFrame) == p->unk4) {
            battlePlaySoundAtObj(arg0, (u16) ((func_801DFE28(arg0) == 1) ? (0x30D) : (0x30C)), 1.0f);
        }
    }
    if ((p->unk0 == 0x0190006E &&
         ((effectFrame7 = (u16) (p->unk8 * 7.0f), motionScaleFrames(effectFrame7) == p->unk4) ||
          (effectFrame21 = (u16) (p->unk8 * 21.0f), motionScaleFrames(effectFrame21) == p->unk4))) ||
        (p->unk0 == 0x0190006C &&
         (effectFrame30 = (u16) (p->unk8 * 30.0f), motionScaleFrames(effectFrame30) == p->unk4))) {
        battleLandingThud(arg0, (s32) arg1, 0);
    }
    if (((*po)->unk80 == 2) && (((void *) D_803864A0) == (*po)->unk7C)) {
        a1 = (s->b9 == 3) ? (0x800) : (0x1800);
        inner->unk12 += a1;
        battleFighterRotateHitBox(arg0, a1);
    }
    if (func_801DB6B8(arg0, (s32) arg1, 0) != 0) {
        battleFighterRumbleStop(arg0);
        p = (battleDamageWallHitPlay_StructSub *) ((battleDamageWallHitPlay_StructWord *) s)->word;
        if ((((u32) p << 1) >> 30) || (s->unk2 <= 0)) {
            gobjSetMidProc(arg0, battleFighterDownWaitEnd);
        } else if (!(((u32) p << 11) >> 30)) {
            gobjSetMidProc(arg0, battleStrikeReturn);
        } else {
            battleGetUpStart(arg0, (s32) arg1);
        }
    }
    s->unk392 = 1;
}
#undef GG
#undef gGameWork
#undef D_803864A0
#undef D_80386510
#undef D_80386530
#undef func_801DFE28
#undef battleFighterRotateHitBox
#undef battleDamageMotionPlay_G
#undef battleDamageWallHitPlay_Struct
#undef battleDamageWallHitPlay_StructWord
#undef battleGetUpStart
#undef battleStrikeGuardedHit_StructGlobal
#undef battleLandingThud
#define gGameWork gGameWork__battleDamageWallHitPlay
#define D_803864A0 D_803864A0__battleDamageWallHitPlay
#define D_80386510 D_80386510__battleDamageWallHitPlay
#define D_80386530 D_80386530__battleDamageWallHitPlay
#define GG ((battleDamageMotionPlay_G *)&gGameWork)
#define func_801DFE28 func_801DFE28__battleDamageWallHitPlay
#define battleFighterRotateHitBox battleFighterRotateHitBox__battleDamageWallHitPlay
#define battleDamageMotionPlay_G battleDamageMotionPlay_G__battleDamageWallHitPlay
#define battleGetUpStart battleGetUpStart__battleDamageWallHitPlay
#define battleStrikeGuardedHit_StructGlobal battleStrikeGuardedHit_StructGlobal__battleDamageWallHitPlay
#define battleLandingThud battleLandingThud__battleDamageWallHitPlay
#undef GG
#undef gGameWork
#undef D_803864A0
#undef D_80386510
#undef D_80386530
#undef func_801DFE28
#undef battleFighterRotateHitBox
#undef battleDamageMotionPlay_G
#undef battleGetUpStart
#undef battleStrikeGuardedHit_StructGlobal
#undef battleLandingThud

extern void battleStrikeClearHitNodes();
extern void battleGetUpBlend();

typedef struct battleGetUpStart_Struct {
    u8 pad0[0x30];
    u32 p30 : 8;
    u32 a31 : 1;
    u32 b31 : 2;
    u32 c31 : 5;
    u32 p32 : 16;
    u8 pad34[4];
    u32 a38 : 1;
    u32 b38 : 2;
    u32 c38 : 1;
    u32 d38 : 4;
    u32 p39 : 24;
    u8 pad3C[0x2FA - 0x3C];
    u8 unk2FA;
} battleGetUpStart_Struct;

void battleGetUpStart(u8 *arg0, s32 arg1) {
    battleGetUpStart_Struct *v;
    s32 a3;

    if ((s32)arg0 == *(s32 *)((u8 *)&gGameWork + 0xDC)) {
        v = (battleGetUpStart_Struct *)&D_801BC03C;
    } else {
        v = (battleGetUpStart_Struct *)&D_801BC3D8;
    }
    a3 = *(s32 *)(arg0 + 0x5C);
    if (*((u8 *)&gGameWork + 0x1031) != 0xF) {
        v->unk2FA = 0;
        v->b31 = 0;
        v->a38 = 0;
        v->c38 = 0;
        v->b38 = 0;
        battleStrikeClearHitNodes(arg0, arg1);
        motionResetBlend(arg1, (void *)a3);
        gobjSetMidProc((s32)arg0, battleGetUpBlend);
    }
}


typedef struct battleGetUpBlend_Struct { s32 a; s32 b; s32 c; } battleGetUpBlend_Struct;
typedef struct battleGetUpBlend_S2 { u8 p0[2]; s16 s2; u8 p4[0x2C]; u32 u30; } battleGetUpBlend_S2;
extern s32 motionBlendToAll(s32, s32, battleGetUpBlend_Struct, s32);
extern void humanoidSetBodyMotion(s32, battleGetUpBlend_Struct);
extern battleGetUpBlend_Struct D_80386A00;

void battleGetUpBlend(u8 *arg0, s32 arg1) {
    battleGetUpBlend_S2 *v1;
    battleGetUpBlend_S2 *v0;
    s32 a1;
    battleGetUpBlend_Struct sp28;
    u32 w;

    if (arg0 == *(u8 **)((u8 *)&gGameWork + 0xDC)) {
        v1 = (battleGetUpBlend_S2 *)((u8 *)&gGameWork + 0x44C);
    } else {
        v1 = (battleGetUpBlend_S2 *)((u8 *)&gGameWork + 0x7E8);
    }
    if (arg0 != *(u8 **)((u8 *)&gGameWork + 0xDC)) {
        v0 = (battleGetUpBlend_S2 *)((u8 *)&gGameWork + 0x44C);
    } else {
        v0 = (battleGetUpBlend_S2 *)((u8 *)&gGameWork + 0x7E8);
    }
    a1 = *(s32 *)(arg0 + 0x5C);
    sp28 = D_80386A00;
    if (v1->s2 <= 0 || (w = v1->u30, ((w << 1) >> 30) != 0)) {
        gobjSetMidProc((s32)arg0, battleFighterDownWaitEnd);
        return;
    }
    if (v0->s2 <= 0 || ((v0->u30 << 1) >> 30) != 0) {
        gobjSetMidProc((s32)arg0, battleStandUp);
        return;
    }
    if (*((u8 *)&gGameWork + 0x1031) != 0xF) {
        if ((*(u16 *)&v1->u30 & 7) == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        if (((w << 11) >> 30) == 2) {
            sp28.a = 0x0190001C;
        } else if (((w << 11) >> 30) == 3) {
            sp28.a = 0x0190001D;
        } else {
            sp28.a = 0x0190001B;
        }
        if (motionBlendToAll(arg1, a1, sp28, 3) != 0) {
            humanoidSetBodyMotion(arg1, sp28);
            motionPlay(arg1, a1);
            gobjSetMidProc((s32)arg0, battleDownWait);
        }
    }
}

#undef battleDownWait
#define gGameWork gGameWork__battleDownWait
#define battleStrikeHitHeight_Glob battleStrikeHitHeight_Glob__battleDownWait
#define battleStrikeGuardedHit_StructGlobal battleStrikeGuardedHit_StructGlobal__battleDownWait
typedef struct battleStrikeGuardedHit_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} battleStrikeGuardedHit_StructGlobal;
extern struct battleStrikeGuardedHit_StructGlobal gGameWork;
typedef struct battleStrikeHitHeight_Glob {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} battleStrikeHitHeight_Glob;


typedef struct battleDownWait_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    union {
        struct {
            u32 a:1;
            u32 b:2;
            u32 c:4;
            u32 d:1;
            u32 rest:24;
        } bf;
        u8 b8[4];
        struct {
            u16 hi:13;
            u16 lo3:3;
        } hb;
    } u30;
    u8 pad34[0x312 - 0x34];
    s16 unk312;
    u8 pad314[0x392 - 0x314];
    u8 unk392;
} battleDownWait_Struct;

void battleDownWait(s32 arg0, s32 arg1) {
    battleDownWait_Struct *v0;
    battleDownWait_Struct *v1;
    s32 a1;
    u16 *t0;
    s32 r;

    if (arg0 == ((battleStrikeHitHeight_Glob *)&gGameWork)->unkDC) { v0 = (battleDownWait_Struct *)D_801BC03C; } else { v0 = (battleDownWait_Struct *)D_801BC3D8; }
    if (arg0 != ((battleStrikeHitHeight_Glob *)&gGameWork)->unkDC) { v1 = (battleDownWait_Struct *)D_801BC03C; } else { v1 = (battleDownWait_Struct *)D_801BC3D8; }
    a1 = *(s32 *)(arg0 + 0x5C);
    t0 = *(u16 **)(arg0 + 0x68);
    if (v0->unk2 <= 0 || v0->u30.bf.b != 0) {
        gobjSetMidProc(arg0, battleFighterDownWaitEnd);
        return;
    }
    v0->u30.b8[0] = v0->u30.b8[0] & 0xFF7F;
    v0->u30.b8[2] = v0->u30.b8[2] & 0xFF1F;
    v0->u30.b8[0] = v0->u30.b8[0] & 0xFE;
    if (v1->unk2 <= 0 || v1->u30.bf.b != 0) {
        gobjSetMidProc(arg0, battleStandUp);
        return;
    }
    r = ((u8 *)&gGameWork)[0x1031];
    if (r == 0xF) {
        return;
    }
    {
        if (v0->u30.bf.c == 3) {
            v0->u30.b8[0] = v0->u30.b8[0] & 0xFFE1;
            r = D_801BCC21;
        }
        if (r == 5U && v0->u30.bf.a != 1) {
            if (v0->u30.hb.lo3 == 5) {
                battleFighterOpenDefenceCommand(arg0, a1);
                return;
            }
            v0->unk392 = 1;
            if (v0->u30.bf.c != 4) {
                motionPlay(arg1, a1);
                if (v0->u30.bf.c != 1) {
                    if (v0->unk312 != 0) {
                        v0->unk312 = v0->unk312 - 1;
                        return;
                    }
                    if (!(t0[1] & 0x2000)) {
                        v0->u30.b8[0] = v0->u30.b8[0] & 0xFFE1;
                        gobjSetMidProc(arg0, battleStandUp);
                        return;
                    }
                    v0->u30.b8[0] = (v0->u30.b8[0] & 0xFFE1) | 4;
                }
            }
        }
    }
}
#undef gGameWork
#undef battleStrikeHitHeight_Glob
#undef battleStrikeGuardedHit_StructGlobal
#define battleDownWait battleDownWait__decl

#undef battleStandUp
#define gGameWork gGameWork__battleStandUp
#define D_80386450 D_80386450__battleStandUp
#define D_80386470 D_80386470__battleStandUp
#define D_80386480 D_80386480__battleStandUp
#define humanoidSetNode22To24Motion humanoidSetNode22To24Motion__battleStandUp
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleStandUp
#define battleStrikeHitHeight_Glob battleStrikeHitHeight_Glob__battleStandUp
#define battleStandUpPlay battleStandUpPlay__battleStandUp
#define battleStrikeGuardedHit_StructGlobal battleStrikeGuardedHit_StructGlobal__battleStandUp
#define G80364D2C ((battleStrikeHitHeight_Glob *)&gGameWork)
typedef struct battleStrikeGuardedHit_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} battleStrikeGuardedHit_StructGlobal;
extern struct battleStrikeGuardedHit_StructGlobal gGameWork;
typedef struct battleStrikeHitHeight_Glob {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} battleStrikeHitHeight_Glob;
#define G80364D2C ((battleStrikeHitHeight_Glob *)&gGameWork)
extern void battleFighterSetCamFollow(s32, s32);


typedef struct battleStandUp_StructA {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    union {
        struct {
            u32 b31 : 1;
            u32 b29 : 2;
            u32 b25 : 4;
            u32 pad21 : 4;
            u32 b19 : 2;
            u32 rest : 19;
        } bf;
        u16 h;
    } u30;
    u8 pad34[0x392 - 0x34];
    u8 unk392;
} battleStandUp_StructA;

typedef struct battleStandUp_StructI {
    u8 pad0[0x7C];
    void *unk7C;
    s16 unk80;
} battleStandUp_StructI;

typedef struct battleStandUp_StructO {
    u8 pad0[0x5C];
    battleStandUp_StructI *unk5C;
} battleStandUp_StructO;
extern void humanoidSetNode22To24Motion(s32, s32, s32);
extern void battleStandUpPlay();
extern u8 D_80386450[];
extern u8 D_80386470[];
extern u8 D_80386480[];

#define GB ((u8 *)&gGameWork)

#undef gGameWork
#undef D_80386450
#undef D_80386470
#undef D_80386480
#undef G80364D2C
#undef GB
#undef humanoidSetNode22To24Motion
#undef battleFighterSetCamFollow
#undef battleStrikeHitHeight_Glob
#undef battleStandUpPlay
#undef battleStrikeGuardedHit_StructGlobal
#define gGameWork gGameWork__battleStandUp_88d456a3
#define D_80386450 D_80386450__battleStandUp_88d456a3
#define D_80386470 D_80386470__battleStandUp_88d456a3
#define D_80386480 D_80386480__battleStandUp_88d456a3
#define humanoidSetNode22To24Motion humanoidSetNode22To24Motion__battleStandUp_88d456a3
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleStandUp_88d456a3
#define battleStrikeHitHeight_Glob battleStrikeHitHeight_Glob__battleStandUp_88d456a3
#define battleStandUp_StructA battleStandUp_StructA__battleStandUp_88d456a3
#define battleStandUp_StructI battleStandUp_StructI__battleStandUp_88d456a3
#define battleStandUp_StructO battleStandUp_StructO__battleStandUp_88d456a3
#define battleStandUpPlay battleStandUpPlay__battleStandUp_88d456a3
#define battleStrikeGuardedHit_StructGlobal battleStrikeGuardedHit_StructGlobal__battleStandUp_88d456a3
typedef struct battleStrikeGuardedHit_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} battleStrikeGuardedHit_StructGlobal;
extern struct battleStrikeGuardedHit_StructGlobal gGameWork;
typedef struct battleStrikeHitHeight_Glob {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} battleStrikeHitHeight_Glob;
#define G80364D2C ((battleStrikeHitHeight_Glob *)&gGameWork)
extern void battleFighterSetCamFollow(s32, s32);


typedef struct battleStandUp_StructA {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    union {
        struct {
            u32 b31 : 1;
            u32 b29 : 2;
            u32 b25 : 4;
            u32 pad21 : 4;
            u32 b19 : 2;
            u32 rest : 19;
        } bf;
        u16 h;
    } u30;
    u8 pad34[0x392 - 0x34];
    u8 unk392;
} battleStandUp_StructA;

typedef struct battleStandUp_StructI {
    u8 pad0[0x7C];
    void *unk7C;
    s16 unk80;
} battleStandUp_StructI;

typedef struct battleStandUp_StructO {
    u8 pad0[0x5C];
    battleStandUp_StructI *unk5C;
} battleStandUp_StructO;
extern void humanoidSetNode22To24Motion(s32, s32, s32);
extern void battleStandUpPlay();
extern u8 D_80386450[];
extern u8 D_80386470[];
extern u8 D_80386480[];

#define GB ((u8 *)&gGameWork)

void battleStandUp(battleStandUp_StructO *arg0, s32 arg1) {
    battleStandUp_StructA *a;
    battleStandUp_StructA *b;
    battleStandUp_StructI *o;
    u32 k;

    if ((s32)arg0 == G80364D2C->unkDC) {
        a = (battleStandUp_StructA *)D_801BC03C;
    } else {
        a = (battleStandUp_StructA *)D_801BC3D8;
    }
    if ((s32)arg0 != G80364D2C->unkDC) {
        b = (battleStandUp_StructA *)D_801BC03C;
    } else {
        b = (battleStandUp_StructA *)D_801BC3D8;
    }
    o = arg0->unk5C;
    a->unk392 = 0;
    if (a->unk2 <= 0 || a->u30.bf.b29 != 0) {
        gobjSetMidProc((s32)arg0, battleFighterDownWaitEnd);
        return;
    }
    if (GB[0x1031] == 0xF) {
        return;
    }
    if (b->unk2 > 0 && b->u30.bf.b29 == 0) {
        if (GB[0x1031] != 5) {
            return;
        }
        if ((a->u30.h & 7) == 5U) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        if (a->u30.bf.b31 == 1) {
            return;
        }
        if (a->u30.bf.b25 == 4) {
            return;
        }
        if (a->u30.bf.b25 == 1) {
            return;
        }
    }
    battleFighterSetCamFollow((s32)arg0, 1);
    k = a->u30.bf.b19;
    if (k == 2) {
        o->unk7C = D_80386480;
    } else if (k == 3) {
        o->unk7C = D_80386470;
    } else {
        o->unk7C = D_80386450;
    }
    humanoidSetNode22To24Motion((s32)arg0, arg1, 1);
    o->unk80 = 2;
    gobjSetMidProc((s32)arg0, (void *)battleStandUpPlay);
}
#undef G80364D2C
#undef GB
#undef gGameWork
#undef D_80386450
#undef D_80386470
#undef D_80386480
#undef humanoidSetNode22To24Motion
#undef battleFighterSetCamFollow
#undef battleStrikeHitHeight_Glob
#undef battleStandUp_StructA
#undef battleStandUp_StructI
#undef battleStandUp_StructO
#undef battleStandUpPlay
#undef battleStrikeGuardedHit_StructGlobal
#define gGameWork gGameWork__battleStandUp
#define D_80386450 D_80386450__battleStandUp
#define D_80386470 D_80386470__battleStandUp
#define D_80386480 D_80386480__battleStandUp
#define G80364D2C ((battleStrikeHitHeight_Glob *)&gGameWork)
#define GB ((u8 *)&gGameWork)
#define humanoidSetNode22To24Motion humanoidSetNode22To24Motion__battleStandUp
#define battleFighterSetCamFollow battleFighterSetCamFollow__battleStandUp
#define battleStrikeHitHeight_Glob battleStrikeHitHeight_Glob__battleStandUp
#define battleStandUpPlay battleStandUpPlay__battleStandUp
#define battleStrikeGuardedHit_StructGlobal battleStrikeGuardedHit_StructGlobal__battleStandUp
#undef G80364D2C
#undef GB
#undef gGameWork
#undef D_80386450
#undef D_80386470
#undef D_80386480
#undef humanoidSetNode22To24Motion
#undef battleFighterSetCamFollow
#undef battleStrikeHitHeight_Glob
#undef battleStandUpPlay
#undef battleStrikeGuardedHit_StructGlobal
#define battleStandUp battleStandUp__decl

#define battleFighterSetCamFollow battleFighterSetCamFollow__battleStandUpPlay

typedef struct battleStandUpPlay_StructA {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u8 unk30;
    u8 unk31_a : 3;
    u8 unk31_b : 2;
    u8 unk31_c : 3;
    u8 pad32;
    u8 unk33_a : 1;
    u8 unk33_b : 7;
    u8 pad34[0x392 - 0x34];
    u8 unk392;
} battleStandUpPlay_StructA;
typedef struct battleStandUpPlay_StructI {
    u8 pad0[0x1C];
    s32 unk1C;
} battleStandUpPlay_StructI;
typedef struct battleStandUpPlay_StructO {
    u8 pad0[0x5C];
    battleStandUpPlay_StructI *unk5C;
} battleStandUpPlay_StructO;

extern void battleFighterSetCamFollow(s32, s32);

void battleStandUpPlay(s32 arg0, s32 arg1) {
    battleStandUpPlay_StructA *a;
    battleStandUpPlay_StructI *p;
    s32 v;

    if (arg0 == *(s32 *)((u8 *)&gGameWork + 0xDC)) {
        a = (battleStandUpPlay_StructA *)&D_801BC03C;
    } else {
        a = (battleStandUpPlay_StructA *)&D_801BC3D8;
    }
    p = ((battleStandUpPlay_StructO *)arg0)->unk5C;
    a->unk392 = 0;
    if (a->unk2 <= 0) {
        gobjSetMidProc(arg0, battleFighterDownWaitEnd);
        return;
    }
    if (((u8 *)&gGameWork)[0x1031] != 0xF) {
        if ((*(u16 *)&a->unk30 & 7) == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        v = p->unk1C;
        if (v == 0x0190001A) {
            a->unk31_b = 3;
        } else if (v == 0x01900075 || v == 0x01900077) {
            a->unk31_b = 0;
        }
        if (battleFighterFacingOpponent(arg0, a) != 0 || battleOpponentEnemyByte56(a) == 0) {
            a->unk33_a = 0;
        } else {
            a->unk33_a = 1;
        }
        if (func_801DB6B8(arg0, arg1, 0) != 0) {
            battleFighterSetCamFollow(arg0, 0);
            gobjSetMidProc(arg0, battleStrikeReturn);
        }
    }
}
#undef battleFighterSetCamFollow

#define battleFighterSetCamFollow battleFighterSetCamFollow__battleDizzyStart
extern void battleFighterSetCamFollow(s32, s32);

typedef struct battleDizzyStart_StructArg {
    u8 pad[0x5C];
    void *unk5C;
} battleDizzyStart_StructArg;


void battleDizzyStart(battleDizzyStart_StructArg *arg0, s32 arg1) {
    void *temp_a3;
    u8 *var_v0;

    temp_a3 = arg0->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        var_v0 = (u8 *)&D_801BC03C;
    } else {
        var_v0 = (u8 *)&D_801BC3D8;
    }
    battleFighterSetCamFollow(arg0, 0);
    var_v0[0x30] &= ~0x80;
    var_v0[0x30] &= 0xFE;
    var_v0[0x31] &= ~0x80;
    var_v0[0x38] &= ~0x80;
    var_v0[0x38] &= 0xEF;
    var_v0[0x38] &= 0x9F;
    var_v0[0x2F1] = 0;
    var_v0[0x391] = 0;
    var_v0[0x393] = 0;
    motionResetBlend(arg1, temp_a3);
    gobjSetMidProc((s32)arg0, (void *)battleDizzyBlend);
}
#undef battleFighterSetCamFollow

#define battleFighterMotionRequest battleFighterMotionRequest__battleDizzyBlend
#define battleDizzyBlend_Struct battleDizzyBlend_Struct__battleDizzyBlend
#define battleDizzyLoop battleDizzyLoop__battleDizzyBlend
#define battleDizzyLoop_G battleDizzyLoop_G__battleDizzyBlend
typedef struct battleDizzyLoop_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} battleDizzyLoop_G;
extern void battleDizzyLoop(battleDizzyStart_StructArg *arg0, s32 arg1);

typedef struct battleDizzyBlend_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    union {
        struct {
            u32 b0 : 1;
            u32 f1 : 2;
            u32 f2 : 4;
            u32 rest : 25;
        } b;
        u16 h;
    } u30;
    u8 pad34[0x392 - 0x34];
    u8 unk392;
} battleDizzyBlend_Struct;
extern void *battleFighterMotionRequest();

#define G ((battleDizzyLoop_G *)&gGameWork)

void battleDizzyBlend(battleDizzyStart_StructArg *arg0, s32 arg1) {
    void *sp44;
    battleDizzyBlend_Struct *v;
    battleDizzyBlend_Struct *o;
    battleGetUpBlend_Struct sp30;

    sp44 = arg0->unk5C;
    if ((s32)arg0 == G->unkDC) {
        v = (battleDizzyBlend_Struct *)D_801BC03C;
    } else {
        v = (battleDizzyBlend_Struct *)D_801BC3D8;
    }
    if ((s32)arg0 != G->unkDC) {
        o = (battleDizzyBlend_Struct *)D_801BC03C;
    } else {
        o = (battleDizzyBlend_Struct *)D_801BC3D8;
    }
    v->unk392 = 0;
    if (G->unk1031 == 0xF) {
        return;
    }
    if (v->unk2 <= 0 || v->u30.b.f1 != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if ((v->u30.h & 7) == 5) {
        battleFighterOpenDefenceCommand(arg0);
        return;
    }
    if (v->u30.b.f2 != 1 || o->unk2 <= 0 || o->u30.b.f1 != 0) {
        battleFighterReturnToReady(arg0, arg1, 5);
        return;
    }
    battleFighterMotionRequest(&sp30, arg0, 0x01900073, arg1);
    ((u16 *)&sp30)[3] |= 0x100;
    if (motionBlendToAll(arg1, (s32)sp44, sp30, 5) != 0) {
        gobjSetMidProc((s32)arg0, battleDizzyLoop);
    }
}
#undef G
#undef battleFighterMotionRequest
#undef battleDizzyBlend_Struct
#undef battleDizzyLoop
#undef battleDizzyLoop_G


typedef struct battleDizzyLoop_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 b0 : 1;
    u32 f1 : 2;
    u32 f2 : 4;
    u32 unk30_b16 : 6;
    u16 request : 3;    /* read as a halfword */
    u16 rest;
    u8 pad34[0x392 - 0x34];
    u8 unk392;
} battleDizzyLoop_Struct;

typedef struct battleDizzyLoop_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} battleDizzyLoop_G;

extern void battleFighterReturnToReady();

void battleDizzyLoop(battleDizzyStart_StructArg *arg0, s32 arg1) {
    battleDizzyLoop_Struct *v0;
    battleDizzyLoop_Struct *a0;
    s32 a2;

    a2 = (s32)arg0->unk5C;
    if ((s32)arg0 == ((battleDizzyLoop_G *)&gGameWork)->unkDC) {
        v0 = (battleDizzyLoop_Struct *)D_801BC03C;
    } else {
        v0 = (battleDizzyLoop_Struct *)D_801BC3D8;
    }
    if ((s32)arg0 != ((battleDizzyLoop_G *)&gGameWork)->unkDC) {
        a0 = (battleDizzyLoop_Struct *)D_801BC03C;
    } else {
        a0 = (battleDizzyLoop_Struct *)D_801BC3D8;
    }
    v0->unk392 = 0;
    if (((battleDizzyLoop_G *)&gGameWork)->unk1031 != 0xF) {
        if (v0->unk2 <= 0 || v0->f1 != 0) {
            battleFighterStartKnockOut(arg0, arg1, a2);
            return;
        }
        if (v0->request == 5U) {
            battleFighterOpenDefenceCommand(arg0, ((battleDizzyLoop_G *)&gGameWork)->unk1031, a2);
            return;
        }
        if (v0->f2 != 1 || a0->unk2 <= 0 || a0->f1 != 0) {
            battleFighterReturnToReady(arg0, arg1, 5);
            return;
        }
        if (((battleDizzyLoop_G *)&gGameWork)->unk1031 == 5) {
            motionPlay(arg1, a2);
        }
    }
}

#define battleIceFreezeHold battleIceFreezeHold__battleIceFreezeStart

typedef struct battleIceFreezeStart_StructArg {
    u8 pad[0x5C];
    void *unk5C;
} battleIceFreezeStart_StructArg;

extern void battleIceFreezeHold();

void battleIceFreezeStart(battleIceFreezeStart_StructArg *arg0, s32 arg1) {
    void *temp_a3;
    u8 *var_v0;

    temp_a3 = arg0->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        var_v0 = (u8 *)&D_801BC03C;
    } else {
        var_v0 = (u8 *)&D_801BC3D8;
    }
    battleFighterSetCamFollow(arg0, 0);
    var_v0[0x30] &= ~0x80;
    var_v0[0x30] &= 0xFE;
    var_v0[0x31] &= ~0x80;
    var_v0[0x38] &= ~0x80;
    var_v0[0x38] &= 0xEF;
    var_v0[0x38] &= 0x9F;
    var_v0[0x2F1] = 0;
    var_v0[0x391] = 0;
    var_v0[0x393] = 0;
    motionResetBlend(arg1, temp_a3);
    gobjSetMidProc((s32)arg0, (void *)battleIceFreezeHold);
}
#undef battleIceFreezeHold

#define gGameWork gGameWork__battleIceFreezeHold
#define battleFighterOpenDefenceCommand battleFighterOpenDefenceCommand__battleIceFreezeHold

typedef struct battleIceFreezeHold_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 b0 : 1;
    u32 f1 : 2;
    u32 f2 : 4;
    u32 rest : 25;
    u8 pad34[0x392 - 0x34];
    u8 unk392;
    u8 pad393[3];
    u8 unk396;
} battleIceFreezeHold_Struct;

typedef struct battleIceFreezeHold_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} battleIceFreezeHold_G;

extern battleIceFreezeHold_G gGameWork;
extern void battleFighterOpenDefenceCommand();

void battleIceFreezeHold(s32 arg0, s32 arg1)
{
  battleIceFreezeHold_Struct *v0;
  battleIceFreezeHold_Struct *a0;
  unsigned int v1;
  if (arg0 == gGameWork.unkDC)
  {
    v0 = (battleIceFreezeHold_Struct *) (&D_801BC03C);
  }
  else
  {
    v0 = (battleIceFreezeHold_Struct *) (&D_801BC3D8);
  }
  if (arg0 != gGameWork.unkDC)
  {
    a0 = (battleIceFreezeHold_Struct *) (&D_801BC03C);
  }
  else
  {
    a0 = (battleIceFreezeHold_Struct *) (&D_801BC3D8);
  }
  v0->unk392 = 0;
  v1 = gGameWork.unk1031;
  if (v1 != 0xF)
  {
    if ((v0->unk2 <= 0) || (v0->f1 != 0))
    {
      battleFighterStartKnockOut(arg0);
      return;
    }
    if ((a0->unk2 <= 0) || (a0->f1 != 0))
    {
      v0->unk396 = 0;
      *((u8 *) (&v0->pad0[0x30])) = (*((u8 *) (&v0->pad0[0x30]))) & 0xFFE1;
      v1 = D_801BCC21;
    }
    if (v1 == 5)
    {
      if (((*((u16 *) (&v0->pad0[0x30]))) & 7) == 5)
      {
        battleFighterOpenDefenceCommand(arg0);
        return;
      }
      if ((v0->f2 != 4) || (a0->unk2 <= 0))
      {
        battleFighterReturnToReady(arg0, arg1, 5);
      }
    }
  }
}
#undef gGameWork
#undef battleFighterOpenDefenceCommand


typedef struct battleMiGoaDamage_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 b31 : 1;
    u32 f1 : 2;
    u32 f2 : 4;
    u32 b24 : 1;
    u32 b16 : 8;
    u32 g : 3;
    u32 b5 : 8;
    u32 h : 2;
    u32 b0 : 3;
    u8 pad34[0x2DE - 0x34];
    u8 unk2DE;
    u8 pad2DF[0x2EC - 0x2DF];
    f32 unk2EC;
    u8 pad2F0[0x320 - 0x2F0];
    u8 unk320;
    u8 pad321[0x390 - 0x321];
    u8 unk390;
} battleMiGoaDamage_Struct;

typedef struct battleMiGoaDamage_Struct2 {
    u8 pad0[0x5C];
    void *unk5C;
} battleMiGoaDamage_Struct2;

typedef struct battleMiGoaDamage_Struct3 {
    u8 pad0[0x7C];
    void *unk7C;
    s16 unk80;
    s16 unk82;
} battleMiGoaDamage_Struct3;

void battleMiGoaDamagePlay(s32 arg0, s32 arg1);
extern u8 D_80386878[];
extern u8 D_80386888[];
extern u8 D_803868A8[];

void battleMiGoaDamage(s32 arg0, s32 arg1, u8 arg2) {
    battleMiGoaDamage_Struct *a;
    battleMiGoaDamage_Struct *b;
    battleMiGoaDamage_Struct3 *p;

    if (arg0 == D_801BBCCC) {
        a = (battleMiGoaDamage_Struct *)&D_801BC03C;
    } else {
        a = (battleMiGoaDamage_Struct *)&D_801BC3D8;
    }
    if (arg0 != D_801BBCCC) {
        b = (battleMiGoaDamage_Struct *)&D_801BC03C;
    } else {
        b = (battleMiGoaDamage_Struct *)&D_801BC3D8;
    }
    p = ((battleMiGoaDamage_Struct2 *)arg0)->unk5C;
    battleFighterSetCamFollow(arg0, 1);
    a->unk320 = arg2;
    a->b24 = 1;
    a->g = 0;
    b->unk2DE = 0;
    b->unk2EC = 1.0f;
    if (a->unk2 <= 0) {
        a->f1 = 1;
    }
    motionResetBlend(arg1, p);
    if (a->f1 != 0) {
        battleMiGoaKnockOut(arg0, arg1);
    } else {
        if (a->h != 0 && a->unk390 == 2) {
            p->unk7C = D_803868A8;
        } else if (arg2 < 2) {
            p->unk7C = D_80386878;
        } else {
            p->unk7C = D_80386888;
        }
        p->unk82 = 5;
        p->unk80 = 3;
        modelPlayVoiceResetExtra((void *)arg0, arg1, 2);
        gobjSetMidProc(arg0, (void *)battleMiGoaDamagePlay);
    }
}

#define D_801BC03C D_801BC03C__battleMiGoaDamagePlay
#define D_801BC3D8 D_801BC3D8__battleMiGoaDamagePlay
#define gobjSetMidProc gobjSetMidProc__battleMiGoaDamagePlay
#define battleMiGoaKnockOut battleMiGoaKnockOut__battleMiGoaDamagePlay

typedef struct battleMiGoaDamagePlay_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u8 unk30;
    u8 pad31[0x392 - 0x31];
    u8 unk392;
} battleMiGoaDamagePlay_Struct;

extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void battleMiGoaKnockOut(s32 arg0, s32 arg1);
extern battleMiGoaDamagePlay_Struct D_801BC03C;
extern battleMiGoaDamagePlay_Struct D_801BC3D8;

void battleMiGoaDamagePlay(s32 arg0, s32 arg1) {
    battleMiGoaDamagePlay_Struct *var_v1;

    if (arg0 == D_801BBCCC) {
        var_v1 = &D_801BC03C;
    } else {
        var_v1 = &D_801BC3D8;
    }
    var_v1->unk392 = 0;
    if (func_801DB6B8(arg0, arg1, 0) != 0) {
        battleFighterRumbleStop(arg0);
        var_v1->unk30 = var_v1->unk30 & 0xFFFE;
        if (var_v1->unk2 <= 0 || ((*(u32 *) &var_v1->unk30 << 1) >> 0x1E) != 0) {
            var_v1->unk30 = (var_v1->unk30 & 0xFF9F) | 0x20;
            battleMiGoaKnockOut(arg0, arg1);
            return;
        }
        gobjSetMidProc(arg0, battleStrikeReturn);
    }
}
#undef D_801BC03C
#undef D_801BC3D8
#undef gobjSetMidProc
#undef battleMiGoaKnockOut

#define battleMiGoaKnockOutPlay battleMiGoaKnockOutPlay__battleMiGoaKnockOut

extern void battleMiGoaKnockOutPlay();

typedef struct battleMiGoaKnockOut_Struct {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0x390 - 0x34];
    u8 unk390;
    u8 pad391;
    u8 unk392;
} battleMiGoaKnockOut_Struct;

typedef struct battleMiGoaKnockOut_Struct2 {
    u8 pad0[0x7C];
    void *unk7C;
    s16 unk80;
    s16 unk82;
} battleMiGoaKnockOut_Struct2;

void battleMiGoaKnockOut(s32 arg0, s32 arg1) {
    battleMiGoaKnockOut_Struct *var_v0;
    battleMiGoaKnockOut_Struct2 *temp_a1;
    if (arg0 == D_801BBCCC) {
        var_v0 = (battleMiGoaKnockOut_Struct *) &D_801BC03C;
    } else {
        var_v0 = (battleMiGoaKnockOut_Struct *) &D_801BC3D8;
    }
    temp_a1 = *(battleMiGoaKnockOut_Struct2 **) (arg0 + 0x5C);
    var_v0->unk392 = 0;
    motionResetBlend(arg1, temp_a1);
    if ((((u32) var_v0->unk30 << 27) >> 30) != 0 && (var_v0->unk390 == 2 || var_v0->unk390 == 2)) {
        temp_a1->unk7C = D_803868C8;
    } else {
        temp_a1->unk7C = D_803868D8;
    }
    temp_a1->unk82 = 5;
    temp_a1->unk80 = 3;
    gobjSetMidProc(arg0, (void *) battleMiGoaKnockOutPlay);
}
#undef battleMiGoaKnockOutPlay

typedef struct battleMiGoaKnockOutPlay_StructP {
    s32 unk0;
    u16 unk4;
} battleMiGoaKnockOutPlay_StructP;
typedef struct battleMiGoaKnockOutPlay_StructB {
    u8 pad0[0x1C];
    battleMiGoaKnockOutPlay_StructP unk1C;
    u8 pad24[0x5C];
    u16 unk80;
} battleMiGoaKnockOutPlay_StructB;
typedef struct battleMiGoaKnockOutPlay_StructA {
    u8 pad0[0x5C];
    battleMiGoaKnockOutPlay_StructB *unk5C;
} battleMiGoaKnockOutPlay_StructA;
typedef struct battleMiGoaKnockOutPlay_StructS {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad31[0x2F8 - 0x31];
    u8 unk2F8;
    u8 pad2F9[0x392 - 0x2F9];
    u8 unk392;
} battleMiGoaKnockOutPlay_StructS;

void battleMiGoaKnockOutPlay(battleMiGoaKnockOutPlay_StructA *arg0, s32 arg1) {
    battleMiGoaKnockOutPlay_StructS *s;
    battleMiGoaKnockOutPlay_StructB *b;
    battleMiGoaKnockOutPlay_StructP *p;

    if ((s32)arg0 == D_801BBCCC) {
        s = (battleMiGoaKnockOutPlay_StructS *)&D_801BC03C;
    } else {
        s = (battleMiGoaKnockOutPlay_StructS *)&D_801BC3D8;
    }
    b = arg0->unk5C;
    s->unk392 = 0;
    p = &b->unk1C;
    if (b->unk80 == 0) {
        if (p->unk0 == 0x0191009F && p->unk4 == motionScaleFrames(1)) {
            modelPlayVoiceResetExtra(arg0, arg1, 2);
        } else if (p->unk0 == 0x019100A5) {
            if (p->unk4 == motionScaleFrames(1)) {
                battlePlaySoundAtObj(arg0, 0x262, 1.0f);
                modelPlayVoiceResetExtra(arg0, arg1, 5);
                s->unk2F8 = 3;
                battleSlamImpactEffect(arg0, arg1);
            }
        }
    }
    if (func_801DB6B8((s32)arg0, arg1, 0) != 0) {
        battleFighterRumbleStop((s32)arg0);
        s->unk30 &= 0xFFFE;
        s->unk30 = (s->unk30 & 0x9F) | 0x20;
        gobjSetMidProc((s32)arg0, battleFighterDownWaitEnd);
    }
}



extern f32 mathSinTbl13(s32);
extern f32 mathCosTbl13(s32);
extern f32 func_8002FC20(f32, f32);

typedef struct battleSetKnockback_C { u8 pad0[0x12]; s16 unk12; } battleSetKnockback_C;
typedef struct battleSetKnockback_B { u8 pad0[0x2C]; battleSetKnockback_C *unk2C; } battleSetKnockback_B;
typedef struct battleSetKnockback_A { u8 pad0[0x24]; battleSetKnockback_B *unk24; } battleSetKnockback_A;
typedef struct battleSetKnockback_Dst {
    u8 pad0[0x365];
    u8 unk365;
    u8 pad366[2];
    Vec3f unk368;
} battleSetKnockback_Dst;

void battleSetKnockback(s32 arg0, void *arg1, Vec3f arg2, u8 arg3) {
    f32 d;
    s32 raw;

    d = func_8002FC20(arg2.x * arg2.x + arg2.z * arg2.z, arg2.x);
    if (d <= 1.0) {
        raw = ((battleSetKnockback_A *)arg0)->unk24->unk2C->unk12 + 0x1000;
        arg2.x = mathSinTbl13((s16)raw);
        arg2.z = mathCosTbl13((s16)raw);
        arg2.y = 0.0f;
    } else {
        arg2.x /= d;
        arg2.y /= d;
        arg2.z /= d;
    }
    ((battleSetKnockback_Dst *)arg1)->unk368 = arg2;
    ((battleSetKnockback_Dst *)arg1)->unk365 = arg3;
}

typedef struct battleStrikeKnockback_Ent { u8 pad0[0x2D8]; u8 unk2D8; u8 pad2D9[0x365-0x2D9]; u8 unk365; u8 pad366[2]; f32 unk368; u8 pad36C[4]; f32 unk370; } battleStrikeKnockback_Ent;
typedef struct battleStrikeKnockback_Ent2 { u8 pad0[0x314]; f32 unk314; f32 unk318; f32 unk31C; } battleStrikeKnockback_Ent2;
typedef struct battleStrikeKnockback_Base { u8 pad0[0xDC]; s32 unkDC; u8 padE0[0xC]; s32 unkEC; } battleStrikeKnockback_Base;
#define battleSetKnockback battleSetKnockback__decl544
extern void battleSetKnockback(s32, void *, Vec3f, u8);

#undef battleSetKnockback
#define gGameWork gGameWork__battleStrikeKnockback
#define battleSetKnockback battleSetKnockback__battleStrikeKnockback
#define battleStrikeGuardedHit_StructGlobal battleStrikeGuardedHit_StructGlobal__battleStrikeKnockback
typedef struct battleStrikeGuardedHit_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} battleStrikeGuardedHit_StructGlobal;
extern struct battleStrikeGuardedHit_StructGlobal gGameWork;
void battleSetKnockback(s32 arg0, void *arg1, Vec3f arg2, u8 arg3);

typedef struct battleStrikeKnockback_StructEnt { u8 pad0[0x2D8]; u8 unk2D8; u8 pad2D9[0x365-0x2D9]; u8 unk365; u8 pad366[2]; f32 unk368; u8 pad36C[4]; f32 unk370; } battleStrikeKnockback_StructEnt;
typedef struct battleStrikeKnockback_StructEnt2 { u8 pad0[0x314]; f32 unk314; f32 unk318; f32 unk31C; } battleStrikeKnockback_StructEnt2;
typedef struct battleStrikeKnockback_StructBase { u8 pad0[0xDC]; s32 unkDC; u8 padE0[0xC]; s32 unkEC; } battleStrikeKnockback_StructBase;
typedef struct battleStrikeKnockback_StructInput { s32 entity, joint; } battleStrikeKnockback_StructInput;

void battleStrikeKnockback(s32 arg0, s32 arg1, u8 arg2) {
    s32 sp44;
    u8 *sp40;
    void *sp3C;
    Vec3f sp30;
    u8 state;
    battleStrikeKnockback_StructInput input;

    input.entity = arg0;
    input.joint = arg1;
    if (arg0 != ((battleStrikeKnockback_StructBase *)&gGameWork)->unkDC) {
        sp44 = ((battleStrikeKnockback_StructBase *)&gGameWork)->unkDC;
    } else {
        sp44 = ((battleStrikeKnockback_StructBase *)&gGameWork)->unkEC;
    }
    if (arg0 == ((battleStrikeKnockback_StructBase *)&gGameWork)->unkDC) {
        sp40 = (u8 *)&D_801BC03C;
    } else {
        sp40 = (u8 *)&D_801BC3D8;
    }
    if (arg0 != ((battleStrikeKnockback_StructBase *)&gGameWork)->unkDC) {
        sp3C = &D_801BC03C;
    } else {
        sp3C = &D_801BC3D8;
    }
    state = sp40[0x2D8];
    if (state == 0xA || state == 9) {
        ((battleStrikeKnockback_StructEnt *)sp3C)->unk370 = 0.0f;
        ((battleStrikeKnockback_StructEnt *)sp40)->unk365 = 0;
        ((battleStrikeKnockback_StructEnt *)sp40)->unk368 = 0.0f;
        ((battleStrikeKnockback_StructEnt *)sp40)->unk370 = 0.0f;
        return;
    }
    battleGetStrikeLimbPos(&sp30, input.entity, input.joint);
    sp30.x -= ((battleStrikeKnockback_StructEnt2 *)sp40)->unk314;
    sp30.y -= ((battleStrikeKnockback_StructEnt2 *)sp40)->unk318;
    sp30.z -= ((battleStrikeKnockback_StructEnt2 *)sp40)->unk31C;
    battleSetKnockback(sp44, sp3C, sp30, arg2);
}
#undef gGameWork
#undef battleSetKnockback
#undef battleStrikeGuardedHit_StructGlobal
#define battleSetKnockback battleSetKnockback__decl544
#undef battleSetKnockback

#define gGameWork gGameWork__battleStrikeGuardedHit
#define battleGetStrikeLimbPos battleGetStrikeLimbPos__battleStrikeGuardedHit
#define battleStrikeKnockback battleStrikeKnockback__battleStrikeGuardedHit

typedef struct battleStrikeGuardedHit_StructVec {
    s32 x, y, z;
} battleStrikeGuardedHit_StructVec;

typedef struct battleStrikeGuardedHit_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} battleStrikeGuardedHit_StructGlobal;

extern battleStrikeGuardedHit_StructGlobal gGameWork;
extern void battleGetStrikeLimbPos(battleStrikeGuardedHit_StructVec *, s32, s32);
extern void battleHitPatternEffect();
extern void battleStrikeKnockback(s32, s32, u8);

void battleStrikeGuardedHit(s32 arg0, s32 arg1, u8 arg2) {
    s32 sp34;
    battleStrikeGuardedHit_StructVec sp28;

    if (arg0 != gGameWork.unkDC) {
        sp34 = gGameWork.unkDC;
    } else {
        sp34 = gGameWork.unkEC;
    }
    battleGetStrikeLimbPos(&sp28, arg0, arg1);
    battleHitPatternEffect(sp34, sp28, 0);
    sndPlay(0x3AC);
    battleFighterRumblePlay(sp34, arg2, 2);
    battleStrikeKnockback(arg0, arg1, arg2);
}
#undef gGameWork
#undef battleGetStrikeLimbPos
#undef battleStrikeKnockback


typedef struct battleKnockbackSlide_Struct {
    u8 pad0[0x365];
    u8 unk365;
    u8 pad366[2];
    f32 unk368;
    u8 pad36C[4];
    f32 unk370;
} battleKnockbackSlide_Struct;

typedef struct battleKnockbackSlide_Inner {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} battleKnockbackSlide_Inner;

typedef struct battleKnockbackSlide_Outer {
    u8 pad0[0x2C];
    battleKnockbackSlide_Inner *unk2C;
} battleKnockbackSlide_Outer;


void battleKnockbackSlide(s32 arg0, void **arg1) {
    battleKnockbackSlide_Struct *var_v0;
    f32 temp_fv0;
    u8 temp_a1;
    battleKnockbackSlide_Inner *temp_v1;

    if (arg0 == D_801BBCCC) {
        var_v0 = (battleKnockbackSlide_Struct *) &D_801BC03C;
    } else {
        var_v0 = (battleKnockbackSlide_Struct *) &D_801BC3D8;
    }
    temp_a1 = var_v0->unk365;
    temp_v1 = ((battleKnockbackSlide_Outer *) *arg1)->unk2C;
    if ((s32) temp_a1 > 0) {
        temp_fv0 = (f32) ((f64) (f32) temp_a1 / 15.0);
        temp_v1->unk4 = (f32) (temp_v1->unk4 + (var_v0->unk368 * temp_fv0));
        temp_v1->unkC = (f32) (temp_v1->unkC + (var_v0->unk370 * temp_fv0));
        var_v0->unk365 = (u8) (var_v0->unk365 - 1);
        func_801CD3FC(arg0, temp_a1, arg1);
    }
}

#define gGameWork gGameWork__battleSunglassesFlyOff
#define D_803868E8 D_803868E8__battleSunglassesFlyOff
#define D_8038AA08 D_8038AA08__battleSunglassesFlyOff
#define gobjCreateChild gobjCreateChild__battleSunglassesFlyOff
#define humanoidGetNodePos humanoidGetNodePos__battleSunglassesFlyOff
#define battleDamageMotionSet_StructA0 battleDamageMotionSet_StructA0__battleSunglassesFlyOff
#define battleDamageMotionSet_StructA1 battleDamageMotionSet_StructA1__battleSunglassesFlyOff
#define battleDamageMotionSet_StructAnim battleDamageMotionSet_StructAnim__battleSunglassesFlyOff
#define battleDamageMotionSet_StructJ battleDamageMotionSet_StructJ__battleSunglassesFlyOff
#define battleDamageMotionSet_StructK battleDamageMotionSet_StructK__battleSunglassesFlyOff
#define battleStrikeGuardedHit_StructGlobal battleStrikeGuardedHit_StructGlobal__battleSunglassesFlyOff
#define arg0 ((battleDamageMotionSet_StructA0 *)arg0_)
#define arg1 ((battleDamageMotionSet_StructA1 *)arg1_)
typedef struct battleStrikeGuardedHit_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} battleStrikeGuardedHit_StructGlobal;
extern struct battleStrikeGuardedHit_StructGlobal gGameWork;
typedef struct battleDamageMotionSet_StructAnim {
    u8 pad0[0xC];
    u16 unkC;
    u8 pad0E[0xE];
    s32 unk1C;
    u8 pad20[2];
    u16 unk22;
    u8 pad24[0x7C - 0x24];
    void *unk7C;
    s16 unk80;
    s16 unk82;
    u8 pad84[0x9C - 0x84];
    u8 unk9C;
} battleDamageMotionSet_StructAnim;
#define arg0 ((battleDamageMotionSet_StructA0 *)arg0_)
typedef struct battleDamageMotionSet_StructJ {
    u8 pad0[0x12];
    s16 unk12;
} battleDamageMotionSet_StructJ;
typedef struct battleDamageMotionSet_StructK {
    u8 pad0[0x2C];
    battleDamageMotionSet_StructJ *unk2C;
} battleDamageMotionSet_StructK;
#define arg1 ((battleDamageMotionSet_StructA1 *)arg1_)
extern s32 humanoidGetNodePos(void *, s32, s32, s32);
#undef arg0
#undef arg1

typedef struct battleSunglassesFlyOff_StructSource {
    u16 unk0;
    u8 pad2[0x22];
    s32 unk24;
    s32 unk28;
    u16 unk2C;
} battleSunglassesFlyOff_StructSource;

typedef struct battleSunglassesFlyOff_StructLink {
    u8 pad0[0x2C];
    battleSunglassesFlyOff_StructSource *unk2C;
} battleSunglassesFlyOff_StructLink;

typedef struct battleSunglassesFlyOff_StructArg {
    u8 pad0[0x4C];
    battleSunglassesFlyOff_StructLink *unk4C;
    u8 pad50[0xC];
    s32 unk5C;
} battleSunglassesFlyOff_StructArg;

typedef struct battleSunglassesFlyOff_StructResult {
    u8 pad0[0x2C];
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    u16 unk38;
    u16 unk3A;
    u8 pad3C[4];
    s32 unk40;
    s32 unk44;
    f32 unk48;
    f32 unk4C;
    f32 unk50;
} battleSunglassesFlyOff_StructResult;

typedef struct battleSunglassesFlyOff_StructGlobal {
    u8 pad0[0x1038];
    f32 unk1038;
    f32 unk103C;
    f32 unk1040;
} battleSunglassesFlyOff_StructGlobal;
extern void *gobjCreateChild(void *, void *);
extern u8 D_803868E8[];
#define GL ((battleSunglassesFlyOff_StructGlobal *)&gGameWork)
extern f64 D_8038AA08;

#undef gGameWork
#undef D_803868E8
#undef D_8038AA08
#undef GL
#undef gobjCreateChild
#undef humanoidGetNodePos
#undef battleDamageMotionSet_StructA0
#undef battleDamageMotionSet_StructA1
#undef battleDamageMotionSet_StructAnim
#undef battleDamageMotionSet_StructJ
#undef battleDamageMotionSet_StructK
#undef battleStrikeGuardedHit_StructGlobal
#define gGameWork gGameWork__battleSunglassesFlyOff_2f4cffe4
#define D_803868E8 D_803868E8__battleSunglassesFlyOff_2f4cffe4
#define gobjCreateChild gobjCreateChild__battleSunglassesFlyOff_2f4cffe4
#define humanoidGetNodePos humanoidGetNodePos__battleSunglassesFlyOff_2f4cffe4
#define battleDamageMotionSet_StructA0 battleDamageMotionSet_StructA0__battleSunglassesFlyOff_2f4cffe4
#define battleDamageMotionSet_StructA1 battleDamageMotionSet_StructA1__battleSunglassesFlyOff_2f4cffe4
#define battleDamageMotionSet_StructAnim battleDamageMotionSet_StructAnim__battleSunglassesFlyOff_2f4cffe4
#define battleDamageMotionSet_StructJ battleDamageMotionSet_StructJ__battleSunglassesFlyOff_2f4cffe4
#define battleDamageMotionSet_StructK battleDamageMotionSet_StructK__battleSunglassesFlyOff_2f4cffe4
#define battleStrikeGuardedHit_StructGlobal battleStrikeGuardedHit_StructGlobal__battleSunglassesFlyOff_2f4cffe4
#define battleSunglassesFlyOff_StructArg battleSunglassesFlyOff_StructArg__battleSunglassesFlyOff_2f4cffe4
#define battleSunglassesFlyOff_StructGlobal battleSunglassesFlyOff_StructGlobal__battleSunglassesFlyOff_2f4cffe4
#define battleSunglassesFlyOff_StructLink battleSunglassesFlyOff_StructLink__battleSunglassesFlyOff_2f4cffe4
#define battleSunglassesFlyOff_StructResult battleSunglassesFlyOff_StructResult__battleSunglassesFlyOff_2f4cffe4
#define battleSunglassesFlyOff_StructSource battleSunglassesFlyOff_StructSource__battleSunglassesFlyOff_2f4cffe4
#define arg0 ((battleDamageMotionSet_StructA0 *)arg0_)
#define arg1 ((battleDamageMotionSet_StructA1 *)arg1_)
typedef struct battleStrikeGuardedHit_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} battleStrikeGuardedHit_StructGlobal;
extern struct battleStrikeGuardedHit_StructGlobal gGameWork;
typedef struct battleDamageMotionSet_StructAnim {
    u8 pad0[0xC];
    u16 unkC;
    u8 pad0E[0xE];
    s32 unk1C;
    u8 pad20[2];
    u16 unk22;
    u8 pad24[0x7C - 0x24];
    void *unk7C;
    s16 unk80;
    s16 unk82;
    u8 pad84[0x9C - 0x84];
    u8 unk9C;
} battleDamageMotionSet_StructAnim;
#define arg0 ((battleDamageMotionSet_StructA0 *)arg0_)
typedef struct battleDamageMotionSet_StructJ {
    u8 pad0[0x12];
    s16 unk12;
} battleDamageMotionSet_StructJ;
typedef struct battleDamageMotionSet_StructK {
    u8 pad0[0x2C];
    battleDamageMotionSet_StructJ *unk2C;
} battleDamageMotionSet_StructK;
#define arg1 ((battleDamageMotionSet_StructA1 *)arg1_)
extern s32 humanoidGetNodePos(void *, s32, s32, s32);
#undef arg0
#undef arg1

typedef struct battleSunglassesFlyOff_StructSource {
    u16 unk0;
    u8 pad2[0x22];
    s32 unk24;
    s32 unk28;
    u16 unk2C;
} battleSunglassesFlyOff_StructSource;

typedef struct battleSunglassesFlyOff_StructLink {
    u8 pad0[0x2C];
    battleSunglassesFlyOff_StructSource *unk2C;
} battleSunglassesFlyOff_StructLink;

typedef struct battleSunglassesFlyOff_StructArg {
    u8 pad0[0x4C];
    battleSunglassesFlyOff_StructLink *unk4C;
    u8 pad50[0xC];
    s32 unk5C;
} battleSunglassesFlyOff_StructArg;

typedef struct battleSunglassesFlyOff_StructResult {
    u8 pad0[0x2C];
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    u16 unk38;
    u16 unk3A;
    u8 pad3C[4];
    s32 unk40;
    s32 unk44;
    f32 unk48;
    f32 unk4C;
    f32 unk50;
} battleSunglassesFlyOff_StructResult;

typedef struct battleSunglassesFlyOff_StructGlobal {
    u8 pad0[0x1038];
    f32 unk1038;
    f32 unk103C;
    f32 unk1040;
} battleSunglassesFlyOff_StructGlobal;
extern void *gobjCreateChild(void *, void *);
extern u8 D_803868E8[];
#define GL ((battleSunglassesFlyOff_StructGlobal *)&gGameWork)

void battleSunglassesFlyOff(battleSunglassesFlyOff_StructArg *arg0, battleSunglassesFlyOff_StructArg *arg1) {
    s32 sp34;
    battleSunglassesFlyOff_StructResult *sp30;
    battleSunglassesFlyOff_StructSource *temp_v1;
    f32 v[3];
    f64 temp_fv0;

    sp34 = arg0->unk5C;
    sp30 = gobjCreateChild(arg0, D_803868E8);
    if (sp30 != NULL) {
        humanoidGetNodePos(v, (s32)arg1, sp34, 0x13);
        sp30->unk2C = v[0];
        sp30->unk30 = v[1];
        sp30->unk34 = v[2];
        temp_v1 = arg1->unk4C->unk2C;
        sp30->unk38 = temp_v1->unk0;
        sp30->unk3A = temp_v1->unk2C;
        sp30->unk40 = temp_v1->unk28;
        sp30->unk44 = temp_v1->unk24;
        sp30->unk48 = GL->unk1038;
        temp_fv0 = (f64) GL->unk103C;
        sp30->unk4C = (0.1 < temp_fv0) ? 0.1 : temp_fv0;
        sp30->unk50 = GL->unk1040;
    }
}
#undef GL
#undef gGameWork
#undef D_803868E8
#undef gobjCreateChild
#undef humanoidGetNodePos
#undef battleDamageMotionSet_StructA0
#undef battleDamageMotionSet_StructA1
#undef battleDamageMotionSet_StructAnim
#undef battleDamageMotionSet_StructJ
#undef battleDamageMotionSet_StructK
#undef battleStrikeGuardedHit_StructGlobal
#undef battleSunglassesFlyOff_StructArg
#undef battleSunglassesFlyOff_StructGlobal
#undef battleSunglassesFlyOff_StructLink
#undef battleSunglassesFlyOff_StructResult
#undef battleSunglassesFlyOff_StructSource
#define gGameWork gGameWork__battleSunglassesFlyOff
#define D_803868E8 D_803868E8__battleSunglassesFlyOff
#define D_8038AA08 D_8038AA08__battleSunglassesFlyOff
#define GL ((battleSunglassesFlyOff_StructGlobal *)&gGameWork)
#define gobjCreateChild gobjCreateChild__battleSunglassesFlyOff
#define humanoidGetNodePos humanoidGetNodePos__battleSunglassesFlyOff
#define battleDamageMotionSet_StructAnim battleDamageMotionSet_StructAnim__battleSunglassesFlyOff
#define battleDamageMotionSet_StructJ battleDamageMotionSet_StructJ__battleSunglassesFlyOff
#define battleDamageMotionSet_StructK battleDamageMotionSet_StructK__battleSunglassesFlyOff
#define battleStrikeGuardedHit_StructGlobal battleStrikeGuardedHit_StructGlobal__battleSunglassesFlyOff
#undef GL
#undef gGameWork
#undef D_803868E8
#undef D_8038AA08
#undef gobjCreateChild
#undef humanoidGetNodePos
#undef battleDamageMotionSet_StructAnim
#undef battleDamageMotionSet_StructJ
#undef battleDamageMotionSet_StructK
#undef battleStrikeGuardedHit_StructGlobal

#define battleSunglassesFall battleSunglassesFall__battleSunglassesInit
#define battleSunglassesDestroy battleSunglassesDestroy__battleSunglassesInit

typedef struct battleSunglassesInit_Struct {
    u8 pad0[0x2C];
    f32 x, y, z;
    u16 unk38, unk3A;
    u8 pad3C[4];
    s32 unk40;
    u8 pad44[0x10];
    u8 unk54;
} battleSunglassesInit_Struct;

typedef struct battleSunglassesInit_StructData {
    f32 x, y, z;
    s16 unkC, unkE, unk10;
    u8 pad12[2];
    s32 unk14;
    u16 unk18;
    u8 pad1A[2];
    s32 unk1C;
    u16 unk20;
    u8 pad22[0xE];
    f32 unk30, unk34, unk38;
} battleSunglassesInit_StructData;

extern void battleSunglassesFall();
extern void battleSunglassesDestroy(s32, s32);
extern battleSunglassesInit_StructData D_8038CC20;

void battleSunglassesInit(battleSunglassesInit_Struct *arg0, s32 arg1) {
    D_8038CC20.x = arg0->x;
    D_8038CC20.y = arg0->y;
    D_8038CC20.z = arg0->z;
    D_8038CC20.unk10 = 0;
    D_8038CC20.unkE = D_8038CC20.unk10;
    D_8038CC20.unkC = D_8038CC20.unk10;
    D_8038CC20.unk18 = arg0->unk38;
    D_8038CC20.unk20 = arg0->unk3A;
    D_8038CC20.unk1C = arg0->unk40;
    D_8038CC20.unk14 = 0x15;
    D_8038CC20.unk38 = (0.009999999776482582f);
    D_8038CC20.unk34 = D_8038CC20.unk38;
    D_8038CC20.unk30 = D_8038CC20.unk38;
    if (dobjCreate(arg0, D_803868FC) != 0) {
        arg0->unk54 = 0;
        gobjSetMidProc((s32) arg0, battleSunglassesFall);
        return;
    }
    gobjSetMidProc((s32) arg0, battleSunglassesDestroy);
}
#undef battleSunglassesFall
#undef battleSunglassesDestroy

#define battleSunglassesDestroy battleSunglassesDestroy__battleSunglassesFall

typedef struct battleSunglassesFall_StructPos {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    s16 rx;
    s16 ry;
} battleSunglassesFall_StructPos;

typedef struct battleSunglassesFall_StructLink {
    u8 pad0[0x2C];
    battleSunglassesFall_StructPos *pos;
    battleSunglassesFall_StructPos *other;
} battleSunglassesFall_StructLink;

typedef struct battleSunglassesFall_StructParent {
    u8 pad0[0x24];
    battleSunglassesFall_StructLink *link;
} battleSunglassesFall_StructParent;

typedef struct battleSunglassesFall_Struct {
    u8 pad0[0xC];
    battleSunglassesFall_StructParent *parent;
    u8 pad10[0x38];
    f32 x;
    f32 y;
    f32 z;
    u8 count;
} battleSunglassesFall_Struct;

extern void battleSunglassesDestroy(s32 arg0, s32 arg1);

void battleSunglassesFall(battleSunglassesFall_Struct *arg0, battleSunglassesFall_StructLink **arg1) {
    battleSunglassesFall_StructPos *pos;
    f32 x, z;
    u8 *counter;

    pos = (*arg1)->other;
    arg0->y = (f32)((f64)arg0->y - (0.01));
    x = arg0->x;
    z = arg0->z;
    pos->x += x;
    pos->y += arg0->y;
    pos->z += z;
    pos->rx += 0x50;
    pos->ry += 0x70;
    counter = &arg0->count;
    if ((pos->y <= arg0->parent->link->pos->y) ||
        (++*counter >= 0x97)) {
        gobjSetMidProc((s32)arg0, battleSunglassesDestroy);
    }
}
#undef battleSunglassesDestroy



void battleSunglassesDestroy(s32 arg0, s32 arg1) {
    s32 *p;
    p = &arg1;
    gobjDestroy(arg0, *p);
}



/* hh-owned-pool battleSunglassesFlyOff 8038AA08 8038AA10 */
/* hh-owned-pool battleSunglassesInit 8038AA10 8038AA14 */
/* hh-owned-pool battleSunglassesFall 8038AA18 8038AA20 */

/* Readonly diagnostics, formerly D_8038A6F0.s. */
const u8 D_8038A6F0[0x258] =
    "\245\322\245\303\245\310\271\342\244\265 = %f \277\254 %f \274\363 %f  \271\342\244\265\245\354\245\331\245\353  =%d\n\000\000\000"
    "bwp->damage_level %d  jfg.dead %d\n\000\000"
    "\266\365\303\346\311\342\315\267 \277\341\244\303\310\364\244\323 \245\300\245\341\241\274\245\270\n\000"
    "\245\242\245\303\245\321\241\274 \277\341\244\303\310\364\244\323 \245\300\245\341\241\274\245\270\n\000"
    "dageki_damage_motion_set   damage_level \302\324\244\301\n\000\000\000"
    "\312\311\244\313\305\366\244\303\244\277\n\000"
    "\244\267\244\352\244\342\244\301\262\273\245\273\245\303\245\310\n\000\000\000"
    "\303\317\314\314\245\322\245\303\245\310\262\273\245\273\245\303\245\310\n\000"
    "90\305\331\262\363\305\276\n\000\000\000"
    "\245\242\245\244\245\271 \271\305\304\276\303\346n\000\000"
    "\245\300\245\246\245\363 \245\324\245\350\244\352\303\346\n\000\000\000\000"
    "\245\300\245\246\245\363\303\346 wait_time %d\n\000\000"
    "Press TRG_Z \265\266\245\324\245\350\244\352\n\000\000\000"
    "\245\242\245\244\245\271 \271\305\304\276\303\346n\000\000"
    "\245\300\245\246\245\363 \245\324\245\350\244\352\303\346\n\000\000\000\000"
    "\316\251\244\301 \245\324\245\350\244\352\275\252\316\273\n\000\000\000\000"
    "\316\251\244\301 \245\324\245\350\244\352\275\252\316\273\n\000\000\000\000"
    "\245\242\245\244\245\271 \311\271\267\353\245\273\245\303\245\310\n\000\000"
    "\245\242\245\244\245\271 \311\271\267\353\303\346 %d\n\000\000\000"
    "\245\242\245\244\245\271 \311\271\267\353\275\252\316\273\n\000\000\000\000"
    "\244\257\244\351\244\244\312\375\270\376 x %f z %f \302\347\244\255\244\265 %f\n\000"
    "\263\352\244\352\312\375\270\376 x %f z %f \273\376\264\326 %d\n\000"
    "\245\265\245\363\245\260\245\351\245\271\310\257\300\270\241\252\n\000\000\000"
    "\245\265\245\363\245\260\245\351\245\271 %d x:%f y:%f z:%f\n\000\000\000"
    "\245\265\245\363\245\260\245\351\245\271\276\303\265\356\n";
/* hh-layout-unit file057/80364340 */
/* hh-placed-function battleDamageWallHit */
