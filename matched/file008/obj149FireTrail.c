#include "common.h"
extern void gobjSetMidProc(void *, s32);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 randInt(s32);
extern s32 evtFlagTest(u32);
typedef struct obj160WaitClose_StructInner {
    u8 pad0[0x10];
    u32 unk10;
    u32 unk14;
} obj160WaitClose_StructInner;
void obj149FireTrailDone(s32 arg0, s32 arg1);


extern f64 D_8018DCC0;
extern f64 D_8018DCC8;
extern f64 D_8018DCD0;
extern f64 D_8018DCD8;

typedef struct obj149FireTrail_Struct {
    u8 pad0[0x38];
    obj160WaitClose_StructInner *unk38;
    u8 pad1[0x94 - 0x3C];
    f32 unk94;
    f32 unk98;
    u16 unk9C;
    u16 unk9E;
} obj149FireTrail_Struct;

void obj149FireTrail(obj149FireTrail_Struct *arg0, s32 arg1) {
    struct { s32 choice; s32 effect; } selection;
    s32 sp74;
    s32 sp70;
    s32 sp6C;
    s32 sp68;
    s32 sp64;
    s32 sp60;
    s32 sp5C;

    arg0->unk9E++;
    if (!(arg0->unk9E % 2)) {
        arg0->unk9C = arg0->unk9C - 1;
        selection.choice = randInt(0x7B) & 3;
        if (selection.choice == 0) goto case0;
        if (selection.choice == 1) goto case1;
        if (selection.choice == 2) goto case2;
        if (selection.choice != 3) goto common;
        if (1) goto case3;
    case0:
        arg0->unk94 = (f32) ((f64) arg0->unk94 + (-1.9));
        arg0->unk98 = (f32) ((f64) arg0->unk98 + 3.225);
        sp6C = randInt(0x14);
        sp70 = randInt(0x14);
        sp74 = randInt(0x14);
        fxSpawnParticle(((f32) sp6C + arg0->unk94) - 10.0f, (f32) (((f64) sp70 + 20.0) - 10.0), ((f32) sp74 + arg0->unk98) - 10.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0x80, 8, (f32) ((f64) (f32) randInt(0xF) / 20.0), 0xA, 0);
        return;
    case1:
        selection.effect = 0xB;
        if (1) goto common;
    case2:
        selection.effect = 0xC;
        if (1) goto common;
    case3:
        selection.effect = 0xD;
        if (1) goto common;
    common:
        arg0->unk94 = (f32) ((f64) arg0->unk94 + (-1.9));
        arg0->unk98 = (f32) ((f64) arg0->unk98 + 3.225);
        sp5C = randInt(0x14);
        sp60 = randInt(0x14);
        sp64 = randInt(0x14);
        sp68 = randInt(0x80);
        sp6C = randInt(0x1F);
        sp70 = randInt(0x1F);
        sp74 = randInt(0x1F);
        fxSpawnParticle(((f32) sp5C + arg0->unk94) - 10.0f, (f32) (((f64) sp60 + 20.0) - 10.0), ((f32) sp64 + arg0->unk98) - 10.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, sp68, sp6C + 0xE0, sp70, sp74, 0xFF, 8, (f32) ((f64) (f32) randInt(0xF) / 40.0), selection.effect, 0);
    }
    if (evtFlagTest(arg0->unk38->unk10 >> 0x10) == 0) {
        gobjSetMidProc(arg0, obj149FireTrailDone);
    }
}
