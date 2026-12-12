#include "common.h"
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

extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
void gobjSetMidProc(void *arg0, void *arg1);
extern s32 motionPlay(s32, s32);
extern s32 battleFighterStartKnockOut();
extern void battleFighterSetCamFollow(void *arg0, s32 arg1);
extern s32 battleStubReturn1();
extern u16 motionScaleFrames();
extern void battleGrappleBreakFail();
extern void battleGrappleBreakRecover();
extern void battleGrappleBreakEnd();

typedef struct battleGrappleBreakPartner_StructGlobals {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleGrappleBreakPartner_Globals;
typedef struct battleGrappleBreakPartner_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} battleGrappleBreakPartner_Arg;
typedef struct battleGrappleBreakPartner_StructE {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x2C];
    u32 b0 : 1;
    u32 bf2 : 2;
    u32 r30 : 29;
    u8 pad2[4];
    u32 hi : 1;
    u32 mode : 2;
    u32 flag : 1;
    u32 rest : 28;
} battleGrappleBreakPartner_StructE;
void battleGrappleBreakPartner(void *arg0, s32 arg1) {
    battleGrappleGoBehindEnd_Sub *objSave;
    battleGrappleBreakPartner_StructE *entry;
    void *other;
    battleGrappleGoBehindEnd_Copy *sub;
    u16 sp1E;

    objSave = (battleGrappleGoBehindEnd_Sub *)((battleGrappleBreakPartner_Arg *)arg0)->unk5C;
    sub = &objSave->unk1C;
    entry = (battleGrappleBreakPartner_StructE *)((arg0 == ((battleGrappleBreakPartner_Globals *)gGameWork)->unkDC) ? D_801BC03C : D_801BC3D8);
    if (arg0 != ((battleGrappleBreakPartner_Globals *)gGameWork)->unkDC) {
        other = D_801BC03C;
    } else {
        other = D_801BC3D8;
    }
    if (entry->unk2 <= 0 || entry->bf2 != 0) {
        battleFighterStartKnockOut(arg0, arg1, entry);
        return;
    }
    if (((battleGrappleBreakPartner_Globals *)gGameWork)->unk1031 != 0xF) {
        battleFighterSetCamFollow(arg0, 1);
        entry->mode = 2;
        sp1E = motionPlay(arg1, (s32)objSave);
        if (!entry->flag) {
            if (motionScaleFrames((u16)(u32)(sub->unk8 * 30.0f)) < sub->unk4) {
                if (battleStubReturn1(other) == 0) {
                    battleGrappleBreakFail(arg0, arg1);
                    return;
                }
                gobjSetMidProc(arg0, battleGrappleBreakRecover);
                return;
            }
        }
        sub = &objSave->unk1C;
        if (entry->flag == 1) {
            if (motionScaleFrames((u16)(u32)(sub->unk8 * 13.0f)) == sub->unk4 && battleStubReturn1(other) == 0) {
                battleGrappleBreakFail(arg0, arg1);
                return;
            }
            if (sp1E != 0) {
                gobjSetMidProc(arg0, battleGrappleBreakEnd);
            }
        }
    }
}
