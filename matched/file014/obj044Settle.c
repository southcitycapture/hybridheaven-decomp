#include "common.h"

extern const u8 D_8024A42C[];
extern void gobjSetMidProc(void *, void *);
extern s32 camera_changeEX(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 randInt(s32);
struct obj044Settle_StructB { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
struct obj044Settle_StructC { u8 pad0[0x30]; struct obj044Settle_StructB *unk30; };
struct obj044Settle_Struct { u8 pad0[0x24]; struct obj044Settle_StructC *unk24; u8 pad1[0x14]; u16 unk3C; };
void obj044StartMessage(s32 arg0, s32 arg1);
void obj044Settle(struct obj044Settle_Struct *arg0, s32 arg1) {
    s32 sp64;

    sp64 = arg0->unk3C++;
    if ((sp64 < 0xF) && !(sp64 % 2)) {
        fxSpawnParticle((f32) (((f64) (randInt(0x3E8) - 0x1F4) / 100.0) + (f64) arg0->unk24->unk30->unk4), arg0->unk24->unk30->unk8 + 2.0f, (f32) (((f64) (randInt(0x3E8) - 0x1F4) / 100.0) + (f64) arg0->unk24->unk30->unkC), 0.0f, 0.600000024f, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0, 0x50, -4, (f32) (((f64) randInt(0x3C) / 1000.0) + 0.06), 1, 0);
    }
    if (sp64 >= 0x1E) {
        camera_changeEX(D_8024A42C, 0x1DE, (s32)arg0, 0, 1, 0.0f, 35.0f, 34.0f, 134.0f, 0.0f, 35.0f, 5.0f, 310.0f, 0.0f, 35.0f, -1, -1);
        gobjSetMidProc(arg0, (void *)obj044StartMessage);
    }
}
