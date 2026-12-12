#include "common.h"
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
void gobjSetMidProc(void *arg0, void *arg1);
typedef struct battleStrikeMotion1DTurn_Struct { int unk0; int unk4; int unk8; } battleStrikeMotion1DTurn_Struct;
extern void humanoidSetBodyMotion(s32, battleStrikeMotion1DTurn_Struct);
extern void battleFighterSetCamFollow(void *arg0, s32 arg1);
void battleGrappleBreakPartner(void *arg0, s32 arg1);
extern void battleGrappleBreakEnd();
typedef struct battleGrappleGoBehindEnd_Copy {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleGrappleGoBehindEnd_Copy;
typedef struct battleGrappleGoBehindEnd_Sub {
    u8 pad0[0x1C];
    battleGrappleGoBehindEnd_Copy unk1C;
} battleGrappleGoBehindEnd_Sub;


typedef struct battleGrappleBreak_StructFlags {
    u8 pad[0x30];
    u32 :9; u32 mode:2; u32 :5; u32 hi:3; u32 :13;
    u32 unk34;
    u32 f7:1; u32 f56:2; u32 f4:1;
} Flags;
typedef struct battleGrappleBreak_StructObj {
    u8 pad[0x5C];
    battleGrappleGoBehindEnd_Sub *data;
} Obj;
typedef struct battleGrappleBreak_StructGlobals {
    u8 pad[0xDC]; Obj *first; u8 padE0[0xC]; Obj *second;
} Globals;
extern void battleGrabEffect();
extern void battleFighterPlaySound();
extern s32 gobjCollectDobjs(void *);
extern u8 gProcDobjs[];

extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern void B_8013A28C(s32, s32, s32, s32);
void battleGrappleBreak(Obj *arg0, s32 arg1) {
    battleGrappleGoBehindEnd_Sub *selfData;
    Flags *b;
    Flags *a;
    battleGrappleGoBehindEnd_Copy *p;
    Obj *other;
    battleGrappleGoBehindEnd_Sub *otherData;

    selfData = arg0->data;
    if (arg0 == ((Globals *)gGameWork)->first) b = (Flags *)D_801BC03C;
    else b = (Flags *)D_801BC3D8;
    if (arg0 == ((Globals *)gGameWork)->first) a = (Flags *)D_801BC3D8;
    else a = (Flags *)D_801BC03C;
    if (arg0 != ((Globals *)gGameWork)->first) other = ((Globals *)gGameWork)->first;
    else other = ((Globals *)gGameWork)->second;
    otherData = other->data;
    battleGrabEffect(arg0, arg1, 1);
    battleFighterPlaySound(arg0, 0x3AB);
    a->f7 = 0;
    b->f7 = a->f7;
    a->f56 = 2;
    b->f56 = a->f56;
    a->hi = 1;
    b->hi = a->hi;
    battleFighterSetCamFollow(arg0, 1);
    p = &selfData->unk1C;
    if (!b->f4) p->unk0 = 0x190007E;
    else p->unk0 = 0x19000C8;
    p->unk4 = 0;
    p->unk8 = 1.0f;
    p->unk6 = 0;
    if (b->mode == 3) p->unk6 ^= 0x10;
    humanoidSetBodyMotion(arg1, *(battleStrikeMotion1DTurn_Struct *)p);
    gobjSetMidProc(arg0, battleGrappleBreakEnd);
    p = &otherData->unk1C;
    if (!b->f4) p->unk0 = 0x190007F;
    else p->unk0 = 0x19000C7;
    p->unk4 = 0;
    p->unk8 = 1.0f;
    p->unk6 = 0;
    if (a->mode == 3) p->unk6 ^= 0x10;
    gobjCollectDobjs(other);
    humanoidSetBodyMotion((s32)gProcDobjs, *(battleStrikeMotion1DTurn_Struct *)p);
    gobjCollectDobjs(arg0);
    gobjSetMidProc(other, battleGrappleBreakPartner);
}
