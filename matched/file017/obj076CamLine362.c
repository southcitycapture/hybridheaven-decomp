#include "common.h"
extern s32 D_8025DE00;
struct obj076SetFlag132_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
typedef struct obj076CamLine362_StructB { u8 pad[0x4B]; u8 unk4B; } obj076CamLine362_StructB;
typedef struct obj076CamLine362_StructA { u8 pad[0x22]; u8 unk22; u8 pad23[0xD]; obj076CamLine362_StructB *unk30; } obj076CamLine362_StructA;
typedef struct obj076CamLine362_StructC { u8 pad[0x1C]; obj076CamLine362_StructA *unk1C; } obj076CamLine362_StructC;



extern const u8 D_8025D378[];
extern u8 D_80259280[];
extern f64 D_8025D548;
extern f64 D_8025D550;
extern s16 motionModelGetRotY(s32);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern void obj076PartsAnimate();
extern void func_801C4058(void *, f32, f32, s32);
extern void gobjSetMidProc();
extern void sndPlay(s32);
void obj076StartBattle(struct obj076SetFlag132_Struct *arg0, void *arg1);
extern s32 motionModelPlay(void *, void *);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

void obj076CamLine362(struct obj076SetFlag132_Struct__obj076Effects3 *arg0, obj076CamLine362_StructC *arg1) {
    s16 sp66;
    s32 sp60;
    f32 sp5C;
    f32 sp58;

    sp60 = arg0->unk3C++;
    obj076PartsAnimate(arg0, arg1);
    if (sp60 >= 0x14) {
        if (sp60 == 0x14) {
            sp66 = motionModelGetRotY(D_8025DE00);
            sp58 = mathSinTbl13(sp66);
            sp5C = mathCosTbl13(sp66);
            camera_changeEX(D_8025D378, 0x362, arg0, 0, 1, 0.0f, (f32) ((f64) (sp58 * 100.0f) + 125.0), 45.0f, (f32) ((f64) (sp5C * 100.0f) + (-142.0)), 0.0f, 125.0f, 12.0f, -142.0f, 0.0f, 35.0f, -1, -1);
            motionModelPlay(D_8025DE00, D_80259280);
            sndPlay(0x227);
        } else {
            func_801C4058(arg0, -0.15f, -0.25f, 0);
        }
        arg1->unk1C->unk30->unk4B -= 4;
        if (arg1->unk1C->unk30->unk4B >= 0xFC) {
            arg1->unk1C->unk22 = 0;
            arg0->unk3C = 0;
            gobjSetMidProc(arg0, obj076StartBattle);
        }
    }
}
