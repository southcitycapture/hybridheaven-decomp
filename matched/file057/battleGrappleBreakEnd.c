#include "common.h"
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc();
extern s32 motionPlay(s32, s32);
typedef struct battleStrikeMotion1DTurn_Struct { int unk0; int unk4; int unk8; } battleStrikeMotion1DTurn_Struct;
extern void humanoidSetBodyMotion(s32, battleStrikeMotion1DTurn_Struct);
extern void battleFighterEndAction();
extern s32 battleFighterStartKnockOut();
extern void battleFighterSetCamFollow();
extern void battleFighterOpenDefenceCommand(void *);
typedef struct battleGrappleBreakPartner_StructGlobals {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleGrappleBreakPartner_Globals;
typedef struct battleGrappleBreakRecover_Obj {
    u8 pad[0x5C];
    s32 unk5C;
} battleGrappleBreakRecover_Obj;
typedef struct battleGrappleGoBehind_StructAnim {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} battleGrappleGoBehind_StructAnim;


typedef struct battleGrappleBreakEnd_StructFlags {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x30 - 4];
    u32 a30 : 1;
    u32 b30 : 2;
    u32 c30 : 6;
    u32 d30 : 2;
    u32 e30 : 2;
    u32 f30 : 3;
    u8 g32 : 3;
    u8 h32 : 5;
    u8 pad33;
    u8 pad34[4];
    u32 x38 : 3;
    u32 t38 : 1;
    u32 u38 : 2;
    u32 rest38 : 26;
    u8 pad3C[0x392 - 0x3C];
    u8 unk392;
} battleGrappleBreakEnd_StructFlags;

#define B38 (*((u8 *)p + 0x38))

extern void D_8013A28C(s32, s32, s32, s32);
void battleGrappleBreakEnd(battleGrappleBreakRecover_Obj *arg0, void **arg1)
{
    s32 data;
    battleGrappleBreakEnd_StructFlags *p;
    battleGrappleGoBehind_StructAnim *q;

    data = arg0->unk5C;
    q = (battleGrappleGoBehind_StructAnim *)(data + 0x1C);
    if (arg0 == ((battleGrappleBreakPartner_Globals *)gGameWork)->unkDC) {
        p = (battleGrappleBreakEnd_StructFlags *)D_801BC03C;
    } else {
        p = (battleGrappleBreakEnd_StructFlags *)D_801BC3D8;
    }
    p->unk392 = 0;
    if (p->unk2 <= 0 || p->b30 != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (gGameWork[0x1031] == 0xF) {
        return;
    }
        battleFighterSetCamFollow(arg0, 1);
        B38 = (B38 & 0xFF9F) | 0x40;
        if (p->f30 == 5) {
            B38 &= 0x9F;
            p->g32 = 0;
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        if (motionPlay((s32)arg1, data) != 0) {
            if (*(f32 *)(*(u8 **)((u8 *)*arg1 + 0x2C) + 0x50) == 0.0f) {
                if (p->t38 == 1 && p->u38 == 2) {
                    q->unk0 = 0x019000CB;
                    q->unk4 = 0;
                    q->unk6 = 0;
                    q->unk8 = 1.0f;
                    if (p->d30 == 3) {
                        q->unk6 ^= 0x10;
                    }
                    humanoidSetBodyMotion((s32)arg1, *(battleStrikeMotion1DTurn_Struct *)q);
                    motionPlay((s32)arg1, data);
                    *(s16 *)(*(u8 **)((u8 *)*arg1 + 0x2C) + 0x12) += 0x1000;
                    *(s16 *)(*(u8 **)((u8 *)*arg1 + 0x2C) + 0x12) &= 0x1FFF;
                }
            }
            B38 &= 0xFF9F;
            B38 &= 0x7F;
            B38 &= 0xEF;
            p->g32 = 0;
            gobjSetMidProc(arg0, battleFighterEndAction);
        }
}
#undef B38
