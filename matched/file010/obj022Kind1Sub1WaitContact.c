#include "common.h"
extern void (*gObj022KindSetupProcs[])(void *, s32);
void gobjSetMidProc(void *, s32);                    /* extern */
extern s32 func_801C3B3C();
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
struct obj022CheckContact_Arg {
    u8 pad0[0x24];
    struct obj022CheckContact_Node *unk24;
};
s32 obj022CheckContact(struct obj022CheckContact_Arg *arg0, f32 arg1);
s32 obj022PlayerAngleNeg(s32 a0);
struct obj022EncounterStart_StructB {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj022EncounterStart_StructArg {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad1[0xAF - 0x60];
    u8 unkAF;
};
void obj022EncounterStart(struct obj022EncounterStart_StructArg *arg0);
typedef struct obj022Kind1Sub1WaitContact_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[0x98 - 0x93];
    s16 unk98;
    u8 pad9A[0xAE - 0x9A];
    u8 unkAE;
} obj022Kind1Sub1WaitContact_Struct;

extern void obj022Kind1TurnToPlayer();
extern s32 D_801F48C8(struct obj022CheckContact_Arg *, u8);

void obj022Kind1Sub1WaitContact(obj022Kind1Sub1WaitContact_Struct *arg0, s32 arg1) {
    u8 v;

    if (func_801C3B3C() != 0) {
        return;
    }
    if (obj022CheckContact((struct obj022CheckContact_Arg *)arg0, (f32)arg0->unkAE) != 0) {
        obj022EncounterStart((struct obj022EncounterStart_StructArg *)arg0);
        arg0->unk90 = obj022PlayerAngleNeg((s32)arg0);
        v = D_801F48C8((struct obj022CheckContact_Arg *)arg0, 10);
        arg0->unk91 = v;
        if (v != 0) {
            arg0->unk92 = 0;
        } else {
            arg0->unk92 = 0x10;
            arg0->unk98 = 0x1000 / arg0->unk92;
        }
        gobjSetMidProc(arg0, (s32)obj022Kind1TurnToPlayer);
    }
}
