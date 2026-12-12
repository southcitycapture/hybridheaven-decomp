#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCpuClearPad();
extern void battleCpuMoveCountFrames();
extern void battleCpuThinkAft();
extern void cpuApeFrogManMoveInit();
extern void cpuApeFrogManAttackThinkInit();
u32 D_8038DC70[0xC] = { 0, (u32)&D_80000000, (u32)battleCpuClearPad, (u32)cpuApeFrogManMoveInit, (u32)battleCpuMoveCountFrames, 0, (u32)&D_80000000, 0, (u32)cpuApeFrogManAttackThinkInit, (u32)battleCpuThinkAft, 0, 0 };
/* hh-data-storage end */


extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset(u8 *);
extern void cpuApeFrogManMove();

void cpuApeFrogManMoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset(arg0);
    gobjSetMidProc(arg0, &cpuApeFrogManMove);
}

#define gGameWork gGameWork__cpuApeFrogManMove
#define D_801BBC8C D_801BBC8C__cpuApeFrogManMove
#define D_801BBCAC D_801BBCAC__cpuApeFrogManMove
#define D_801BC03C D_801BC03C__cpuApeFrogManMove
#define D_801BC3D8 D_801BC3D8__cpuApeFrogManMove
#define mathSinTbl13 mathSinTbl13__cpuApeFrogManMove
#define mathCosTbl13 mathCosTbl13__cpuApeFrogManMove
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuApeFrogManMove
#define battleMotionIndexOf battleMotionIndexOf__cpuApeFrogManMove
#define battleAngleToOpponent battleAngleToOpponent__cpuApeFrogManMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuApeFrogManMove
#define battleCpuStickSideways battleCpuStickSideways__cpuApeFrogManMove
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuApeFrogManMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuApeFrogManMove
#define battleRand battleRand__cpuApeFrogManMove
extern u8 gGameWork[];
extern u8 D_801BC03C;
extern u8 D_801BC3D8[];
extern s32 battleRand();


struct cpuApeFrogManMove_StructR { u8 pad0[0x1C]; s32 unk1C; };
struct cpuApeFrogManMove_StructQ {
 u8 pad0[0xC]; struct cpuApeFrogManMove_StructQ *unkC;
 u8 pad1[0x5C-0x10]; struct cpuApeFrogManMove_StructR *unk5C;
};
struct cpuApeFrogManMove_StructG {
 u8 pad0[0xDC]; struct cpuApeFrogManMove_StructQ *unkDC;
 u8 pad1[0xEC-0xE0]; struct cpuApeFrogManMove_StructQ *unkEC;
 u8 pad2[0x232-0xF0]; s16 unk232;
 u8 pad3[0x44C-0x234]; u8 unk44C;
 u8 pad3b[0xB90-0x44D]; f32 unkB90;
 u8 pad4[0x1031-0xB94]; u8 unk1031;
};
struct cpuApeFrogManMove_StructA {
 u8 pad0[0xC]; struct cpuApeFrogManMove_StructQ *unkC;
 u8 pad1[0x90-0x10]; u8 unk90,unk91,unk92,pad2[2],unk95;
 s16 unk96,unk98;
};
struct cpuApeFrogManMove_StructE {
 u8 pad0[6]; s16 unk6; u8 pad1[2]; s16 unkA; u8 pad2[0x30-0xC];
 union { u32 w; u16 h; struct {u16 pad:13;u16 d:3;} hb; struct {u8 b0,b1,unk32,b3;} b;} u30;
 u8 pad3[4]; u32 unk38; u8 pad5[0xA6-0x3C]; u8 unkA6; u8 pad6[0x2FC-0xA7]; u8 unk2FC;
 u8 pad7[0x312-0x2FD]; s16 unk312; u8 pad8[0x328-0x314]; u8 unk328,unk329; s16 unk32A;
};
struct cpuApeFrogManMove_StructO {u8 pad0[2]; s16 unk2; u16 unk4; s16 unk6,unk8;};
#define G (*(struct cpuApeFrogManMove_StructG *)gGameWork)
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32,f32);
extern s32 battleMotionIndexOf();
extern s16 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways();
extern s32 battleCpuMashRWhenGrabbed();
extern void battleCpuPadHoldTechButtons();

#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef G
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef battleMotionIndexOf
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef battleRand
#define gGameWork gGameWork__cpuApeFrogManMove_e942e9c4
#define D_801BBC8C D_801BBC8C__cpuApeFrogManMove_e942e9c4
#define D_801BBCAC D_801BBCAC__cpuApeFrogManMove_e942e9c4
#define D_801BC03C D_801BC03C__cpuApeFrogManMove_e942e9c4
#define D_801BC3D8 D_801BC3D8__cpuApeFrogManMove_e942e9c4
#define mathSinTbl13 mathSinTbl13__cpuApeFrogManMove_e942e9c4
#define mathCosTbl13 mathCosTbl13__cpuApeFrogManMove_e942e9c4
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuApeFrogManMove_e942e9c4
#define battleMotionIndexOf battleMotionIndexOf__cpuApeFrogManMove_e942e9c4
#define battleAngleToOpponent battleAngleToOpponent__cpuApeFrogManMove_e942e9c4
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuApeFrogManMove_e942e9c4
#define battleCpuStickSideways battleCpuStickSideways__cpuApeFrogManMove_e942e9c4
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuApeFrogManMove_e942e9c4
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuApeFrogManMove_e942e9c4
#define battleRand battleRand__cpuApeFrogManMove_e942e9c4
#define cpuApeFrogManMove_StructA cpuApeFrogManMove_StructA__cpuApeFrogManMove_e942e9c4
#define cpuApeFrogManMove_StructE cpuApeFrogManMove_StructE__cpuApeFrogManMove_e942e9c4
#define cpuApeFrogManMove_StructG cpuApeFrogManMove_StructG__cpuApeFrogManMove_e942e9c4
#define cpuApeFrogManMove_StructO cpuApeFrogManMove_StructO__cpuApeFrogManMove_e942e9c4
#define cpuApeFrogManMove_StructQ cpuApeFrogManMove_StructQ__cpuApeFrogManMove_e942e9c4
#define cpuApeFrogManMove_StructR cpuApeFrogManMove_StructR__cpuApeFrogManMove_e942e9c4

extern u8 gGameWork[];
extern u8 D_801BC03C;
extern u8 D_801BC3D8[];
extern s32 battleRand();
struct cpuApeFrogManMove_StructR { u8 pad0[0x1C]; s32 unk1C; };
struct cpuApeFrogManMove_StructQ {
 u8 pad0[0xC]; struct cpuApeFrogManMove_StructQ *unkC;
 u8 pad1[0x5C-0x10]; struct cpuApeFrogManMove_StructR *unk5C;
};
struct cpuApeFrogManMove_StructG {
 u8 pad0[0xDC]; struct cpuApeFrogManMove_StructQ *unkDC;
 u8 pad1[0xEC-0xE0]; struct cpuApeFrogManMove_StructQ *unkEC;
 u8 pad2[0x232-0xF0]; s16 unk232;
 u8 pad3[0x44C-0x234]; u8 unk44C;
 u8 pad3b[0xB90-0x44D]; f32 unkB90;
 u8 pad4[0x1031-0xB94]; u8 unk1031;
};
struct cpuApeFrogManMove_StructA {
 u8 pad0[0xC]; struct cpuApeFrogManMove_StructQ *unkC;
 u8 pad1[0x90-0x10]; u8 unk90,unk91,unk92,pad2[2],unk95;
 s16 unk96,unk98;
};
struct cpuApeFrogManMove_StructE {
 u8 pad0[6]; s16 unk6; u8 pad1[2]; s16 unkA; u8 pad2[0x30-0xC];
 union { u32 w; u16 h; struct {u16 pad:13;u16 d:3;} hb; struct {u8 b0,b1,unk32,b3;} b;} u30;
 u8 pad3[4]; u32 unk38; u8 pad5[0xA6-0x3C]; u8 unkA6; u8 pad6[0x2FC-0xA7]; u8 unk2FC;
 u8 pad7[0x312-0x2FD]; s16 unk312; u8 pad8[0x328-0x314]; u8 unk328,unk329; s16 unk32A;
};
struct cpuApeFrogManMove_StructO {u8 pad0[2]; s16 unk2; u16 unk4; s16 unk6,unk8;};
#define G (*(struct cpuApeFrogManMove_StructG *)gGameWork)
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32,f32);
extern s32 battleMotionIndexOf();
extern s16 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways();
extern s32 battleCpuMashRWhenGrabbed();
extern void battleCpuPadHoldTechButtons();

void cpuApeFrogManMove(struct cpuApeFrogManMove_StructA *arg0,s32 arg1) {
 f32 sp4C, scaled, component; s16 v1,base;
 struct cpuApeFrogManMove_StructO *o;
 struct cpuApeFrogManMove_StructE *e,*t1;
 s32 a0v; u32 w,m; s16 sp26,ang; s32 d;
 struct cpuApeFrogManMove_StructQ *q;
 base=(s16)(0x2800-G.unk232)&0x1FFF;
 q=G.unkDC;
 if(q==arg0->unkC->unkC) o=(void *)D_801BBC8C; else o=(void *)D_801BBCAC;
 if(q==arg0->unkC->unkC) e=(void *)&D_801BC03C; else e=(void *)D_801BC3D8;
 if(q==arg0->unkC->unkC) t1=(void *)D_801BC3D8; else t1=(void *)&D_801BC03C;
 if(t1==(void *)&G.unk44C) a0v=q->unk5C->unk1C; else a0v=G.unkEC->unk5C->unk1C;
 battleMotionIndexOf(a0v,e);
 if(arg0->unk91==1 && G.unk1031==7) arg0->unk91=2;
 w=e->u30.w;
 if(((w<<9)>>30)==0) return;
 if(((w<<3)>>28)==1) return;
 if(G.unk1031>=7 && G.unk1031!=0xF) arg0->unk92=arg0->unk95=0;
 if(G.unk1031!=5) return;
 if(e->u30.hb.d) return;
 if(battleCpuMashRWhenGrabbed(arg0,e,o,0xC)!=0) return;
 if(G.unkB90<20.0 || arg0->unk95==1) {
  v1=e->unk6;
  if(v1>=0x64) {
   if(arg0->unk95==0) {arg0->unk95=1; arg0->unk92=1; return;}
   if(G.unkB90>25.0) {arg0->unk95=0; arg0->unk92=0; return;}
   w=t1->u30.w;
   if(((((w<<11)>>30)!=0 && (t1->unk312>=0xB || ((w<<3)>>28)==1)) || ((w<<3)>>28)==2) && v1>=0x21){o->unk4=0x8000;return;}
   if(arg0->unk91==2) arg0->unk92=4;
   if(arg0->unk92==1) {
    w=e->unk38>>31;
    if(w!=0){arg0->unk90=0; arg0->unk92=3; return;}
    if(e->unk2FC%3!=0 && w==0){
     o->unk4=0x10;
     arg0->unk90=0;
     arg0->unk92=3;
     return;
    }
    if(e->unk6>=0x47){
     battleCpuPadHoldTechButtons(o,e);
     arg0->unk91=1;
     arg0->unk92=2;
     return;
    }
    battleCpuStickSideways(arg0,o,4);
   } else if(arg0->unk92==2){
    if((e->unk38>>31)!=0){arg0->unk90=0;arg0->unk92=3;}
    if((e->u30.b.unk32&3)==2U) arg0->unk92=4;
    m=e->u30.b.unk32&3;
    if(m==0)arg0->unk92=1;
   } else if(arg0->unk92==3){
    if((e->unk38>>31)!=0){a0v=arg0->unk90++>=0x1F;if(a0v){arg0->unk90=0;arg0->unk92=4;return;}}
    w=e->unk38;
    if(((w<<1)>>30)==0 && (w>>31)==0)arg0->unk92=1;
   } else if(arg0->unk92==4){
    if(e->unk6>=0x64 && battleCpuFacingOpponent(arg0,e)!=0){e->u30.b.unk32=e->u30.b.unk32&0xFFFC;o->unk4=0x8000;arg0->unk91=0;return;}
    battleCpuStickSideways(arg0,o,4);
   }
   return;
  }
 }
 if(arg0->unk91==1)arg0->unk91=2;
 if((e->u30.b.unk32&3)==2U)e->u30.b.unk32=e->u30.b.unk32&0xFFFC;
 if(e->unkA<0xA){
  d=(s16)(base+battleAngleToOpponent(arg0))&0x1FFF;
  ang=d;
  o->unk6=-mathCosTbl13(d)*40.0f;
  o->unk8=mathSinTbl13(ang)*40.0f;
  return;
 }
 v1=e->unk6;
 if(G.unkB90>30.0f && !(e->unkA6&0x10) && v1>=0x64){o->unk4=0x8000;return;}
 if(v1<0x32 || arg0->unk98!=0){
  if(arg0->unk92==0xA && arg0->unk98!=0){
   o->unk2=0x2000;
   o->unk6=-mathCosTbl13(arg0->unk96)*40.0f;
   o->unk8=mathSinTbl13(arg0->unk96)*40.0f;
   if(arg0->unk98==0x1E)arg0->unk92=0xB;else arg0->unk98--;
  } else if(arg0->unk92==0xB){
   if(arg0->unk98==0)arg0->unk92=0;else arg0->unk98--;
  } else if(G.unkB90<20.0 && arg0->unk98==0){
   arg0->unk92=0xA;
   sp26=battleAngleToOpponent(arg0);
   if(battleRand(2)==0) a0v=0x800; else a0v=-0x800;
   arg0->unk96=(s16)((s32)((u32)a0v+sp26)+base)&0x1FFF;
   arg0->unk98=0x32;
  } else if(arg0->unk98==0){
   e->unk328=3;
   e->unk329=0;
   scaled=mathCosTbl13(battleAngleToOpponent(arg0)+0x1000)*80.0f;
   sp4C=scaled/20.0;
   component=(mathSinTbl13(battleAngleToOpponent(arg0)+0x1000)*80.0f)/20.0;
   e->unk32A=(s16)(mathAtan2Tbl13(sp4C,component)-base)&0x1FFF;
   arg0->unk98=0x14;
  } else arg0->unk98--;
 } else if(arg0->unk98==0){
  e->unk328=3;
  e->unk329=0;
  scaled=mathCosTbl13(battleAngleToOpponent(arg0))*80.0f;
  sp4C=scaled/20.0;
  component=(mathSinTbl13(battleAngleToOpponent(arg0))*80.0f)/20.0;
  e->unk32A=(s16)(mathAtan2Tbl13(sp4C,component)-base)&0x1FFF;
  arg0->unk98=0x28;
 } else arg0->unk98--;
}
#undef G
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef battleMotionIndexOf
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef battleRand
#undef cpuApeFrogManMove_StructA
#undef cpuApeFrogManMove_StructE
#undef cpuApeFrogManMove_StructG
#undef cpuApeFrogManMove_StructO
#undef cpuApeFrogManMove_StructQ
#undef cpuApeFrogManMove_StructR
#define gGameWork gGameWork__cpuApeFrogManMove
#define D_801BBC8C D_801BBC8C__cpuApeFrogManMove
#define D_801BBCAC D_801BBCAC__cpuApeFrogManMove
#define D_801BC03C D_801BC03C__cpuApeFrogManMove
#define D_801BC3D8 D_801BC3D8__cpuApeFrogManMove
#define G (*(struct cpuApeFrogManMove_StructG *)gGameWork)
#define mathSinTbl13 mathSinTbl13__cpuApeFrogManMove
#define mathCosTbl13 mathCosTbl13__cpuApeFrogManMove
#define mathAtan2Tbl13 mathAtan2Tbl13__cpuApeFrogManMove
#define battleMotionIndexOf battleMotionIndexOf__cpuApeFrogManMove
#define battleAngleToOpponent battleAngleToOpponent__cpuApeFrogManMove
#define battleCpuFacingOpponent battleCpuFacingOpponent__cpuApeFrogManMove
#define battleCpuStickSideways battleCpuStickSideways__cpuApeFrogManMove
#define battleCpuMashRWhenGrabbed battleCpuMashRWhenGrabbed__cpuApeFrogManMove
#define battleCpuPadHoldTechButtons battleCpuPadHoldTechButtons__cpuApeFrogManMove
#define battleRand battleRand__cpuApeFrogManMove
#undef G
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef battleMotionIndexOf
#undef battleAngleToOpponent
#undef battleCpuFacingOpponent
#undef battleCpuStickSideways
#undef battleCpuMashRWhenGrabbed
#undef battleCpuPadHoldTechButtons
#undef battleRand

extern u8 D_801BC3D8[];

struct cpuApeFrogManChooseAttack_StructA {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad1[0xA1 - 0x9C];
    u8 unkA1;
    u8 unkA2;
};

struct cpuApeFrogManChooseAttack_StructB {
    u8 pad0[0x30];
    u32 unk30_b29 : 3;   /* the fighter's flag word (battle.h unk30) */
    u32 stun : 4;
    u32 unk30_b23 : 2;
    u32 stance : 2;
    u32 pick : 2;
    u32 unk30_lo : 19;
};

struct cpuApeFrogManChooseAttack_StructC {
    u8 pad0[0x30];
    u16 unk30_hi : 13;
    u16 request : 3;     /* bits 16-18 of the flag word: the command request */
    u8 pad32[6];
    u32 f0 : 1;
    u32 f1 : 1;
    u32 f2 : 1;
    u32 f3 : 1;
    u32 unk38_lo : 28;
    u8 pad1[0xA6 - 0x3C];
    u8 unkA6;
    u8 pad2[0x2D8 - 0xA7];
    u8 unk2D8;
    u8 unk2D9;
};

extern void battleCpuPickTechByFacing();
extern void battleCpuPickTechnique();
extern s32 battleRand();

s32 cpuApeFrogManChooseAttack(struct cpuApeFrogManChooseAttack_StructA *arg0, struct cpuApeFrogManChooseAttack_StructC *arg1, struct cpuApeFrogManChooseAttack_StructB *arg2) {
    if (arg2->pick != 0) {
        battleCpuPickTechByFacing(arg1);
        arg0->unk9A = arg0->unk9A | 8;
    } else if (arg1->f0 != 0) {
        arg1->unk2D8 = 2;
        arg0->unk9A = arg0->unk9A | 2;
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    } else if ((*(f32 *) ((u8 *) &D_801BC3D8 + 0x3A8) > 30.0f) && !(arg1->unkA6 & 0x10)) {
        arg1->unk2D8 = 0xB;
        arg1->unk2D9 = 0x20;
        arg0->unk9A = arg0->unk9A | 0x100;
    } else {
        if (battleRand(2) == 0) {
            arg1->unk2D8 = 0;
        } else {
            arg1->unk2D8 = 1;
        }
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    }
    arg0->unkA1 = arg1->unk2D8;
    arg0->unkA2 = arg1->unk2D9;
}


struct cpuApeFrogManAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x92 - 0x10];
    u8 unk92;
    u8 unk93;
};

extern s32 D_801BBCCC;
extern u8 D_801BC03C;
extern void cpuApeFrogManAttackThink();

void cpuApeFrogManAttackThinkInit(struct cpuApeFrogManAttackThinkInit_Struct *arg0, s32 arg1) {
    u8 *var_a1;
    u8 *var_a2;

    if (D_801BBCCC == arg0->unkC) {
        var_a1 = &D_801BC03C;
    } else {
        var_a1 = &D_801BC3D8;
    }
    if (D_801BBCCC == arg0->unkC) {
        var_a2 = &D_801BC3D8;
    } else {
        var_a2 = &D_801BC03C;
    }
    arg0->unk92 = 0;
    arg0->unk93 = 0;
    cpuApeFrogManChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, (void *)cpuApeFrogManAttackThink);
}

#define gGameWork gGameWork__cpuApeFrogManAttackThink
struct cpuApeFrogManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
};
extern struct cpuApeFrogManAttackThink_StructG gGameWork;
extern s32 battleCpuLimbBreakChanged();
extern void battleCpuThinkCommitAtMain();
struct cpuApeFrogManAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x81];
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 pad1[0x9A - 0x94];
    s16 unk9A;
    u8 pad2[0xA8 - 0x9C];
    u8 unkA8;
    u8 pad3[0xB0 - 0xA9];
    void *unkB0;
};

#define cpuApeFrogManChooseAttack cpuApeFrogManChooseAttack__cpuApeFrogManAttackThink
#define cpuApeFrogManChooseAttack_StructA cpuApeFrogManChooseAttack_StructA__cpuApeFrogManAttackThink
#define cpuApeFrogManChooseAttack_StructB cpuApeFrogManChooseAttack_StructB__cpuApeFrogManAttackThink
#define cpuApeFrogManChooseAttack_StructC cpuApeFrogManChooseAttack_StructC__cpuApeFrogManAttackThink
#define cpuApeFrogManAttackThink_Struct cpuApeFrogManAttackThink_Struct__cpuApeFrogManAttackThink
struct cpuApeFrogManChooseAttack_StructA {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad1[0xA1 - 0x9C];
    u8 unkA1;
    u8 unkA2;
};
struct cpuApeFrogManChooseAttack_StructB {
    u8 pad0[0x30];
    u32 unk30_b29 : 3;   /* the fighter's flag word (battle.h unk30) */
    u32 stun : 4;
    u32 unk30_b23 : 2;
    u32 stance : 2;
    u32 pick : 2;
    u32 unk30_lo : 19;
};
struct cpuApeFrogManChooseAttack_StructC {
    u8 pad0[0x30];
    u16 unk30_hi : 13;
    u16 request : 3;     /* bits 16-18 of the flag word: the command request */
    u8 pad32[6];
    u32 f0 : 1;
    u32 f1 : 1;
    u32 f2 : 1;
    u32 f3 : 1;
    u32 unk38_lo : 28;
    u8 pad1[0xA6 - 0x3C];
    u8 unkA6;
    u8 pad2[0x2D8 - 0xA7];
    u8 unk2D8;
    u8 unk2D9;
};
s32 cpuApeFrogManChooseAttack(struct cpuApeFrogManChooseAttack_StructA *arg0, struct cpuApeFrogManChooseAttack_StructC *arg1, struct cpuApeFrogManChooseAttack_StructB *arg2);

struct cpuApeFrogManAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x81];
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 pad1[0x9A - 0x94];
    s16 unk9A;
    u8 pad2[0xA8 - 0x9C];
    u8 unkA8;
    u8 pad3[0xB0 - 0xA9];
    void *unkB0;
};

void cpuApeFrogManAttackThink(struct cpuApeFrogManAttackThink_Struct *arg0, s32 arg1) {
    struct cpuApeFrogManChooseAttack_StructC *a3;
    struct cpuApeFrogManChooseAttack_StructB *a2;

    a3 = (gGameWork.unkDC == arg0->unkC) ? (struct cpuApeFrogManChooseAttack_StructC *)&D_801BC03C : (struct cpuApeFrogManChooseAttack_StructC *)D_801BC3D8;
    a2 = (gGameWork.unkDC == arg0->unkC) ? (struct cpuApeFrogManChooseAttack_StructB *)D_801BC3D8 : (struct cpuApeFrogManChooseAttack_StructB *)&D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuApeFrogManChooseAttack((void *)arg0, a3, a2);
        arg0->unkA8 = 0;
        return;
    }
    if (a3->request || (gGameWork.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = (void *)cpuApeFrogManAttackThink;
        gobjSetMidProc((s32)arg0, (void *)battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a3, a2) != 0) {
        arg0->unk91 = 0;
        cpuApeFrogManChooseAttack((void *)arg0, a3, a2);
        return;
    }
    if (gGameWork.unkB90 > 30.0f && !(arg0->unk9A & 0x100) && !(a3->unkA6 & 0x10)) {
        cpuApeFrogManChooseAttack((void *)arg0, a3, a2);
        return;
    }
    if (gGameWork.unkB90 < 30.0f && (arg0->unk9A & 0x100)) {
        arg0->unk9A = 0;
        cpuApeFrogManChooseAttack((void *)arg0, a3, a2);
        return;
    }
    if (a2->pick != 0 || a2->stun == 2) {
        cpuApeFrogManChooseAttack((void *)arg0, a3, a2);
        return;
    }
    if (a2->pick == 0 && a2->stun != 2 && (arg0->unk9A & 8)) {
        arg0->unk9A = 0;
        arg0->unk92 = arg0->unk93;
        cpuApeFrogManChooseAttack((void *)arg0, a3, a2);
        return;
    }
    if (a3->f0 && !a3->f3 && !(arg0->unk9A & 2)) {
        cpuApeFrogManChooseAttack((void *)arg0, a3, a2);
        return;
    }
    if (a3->f0 && a3->f3 && !(arg0->unk9A & 4)) {
        cpuApeFrogManChooseAttack((void *)arg0, a3, a2);
        return;
    }
    if (!a3->f0 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        arg0->unk92 = arg0->unk93;
        cpuApeFrogManChooseAttack((void *)arg0, a3, a2);
    }
}
#undef cpuApeFrogManChooseAttack
#undef cpuApeFrogManChooseAttack_StructA
#undef cpuApeFrogManChooseAttack_StructB
#undef cpuApeFrogManChooseAttack_StructC
#undef cpuApeFrogManAttackThink_Struct
#undef gGameWork


extern void battleCpuPickDefenseEntry1();
extern void battleCpuPickEvadeDir();

void cpuApeFrogManChooseDefense(s32 arg0, s16 *arg1) {
    if (arg1[3] >= 0x64) {
        battleCpuPickDefenseEntry1(arg0);
        return;
    }
    battleCpuPickEvadeDir(arg0);
}


/* Readonly diagnostics, formerly D_8038DCA0.s. */
const u8 D_8038DCA0[0x58] =
    "\243\303\243\320\243\325(\261\356\263\277\303\313:\306\250\244\262\271\376\244\337\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000"
    "\243\303\243\320\243\325(\261\356\263\277\303\313)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n\000\000";
