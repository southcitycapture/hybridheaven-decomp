#include "context.h"

extern s32 battleIsActive(void);
extern s32 evtFlagTest(s32);
extern void evtFlagClear();
extern void hudHpHide(void);
extern void func_801C3B2C(s32);
extern void func_801C3B10(s32);
extern void gobjSetMidProc(void *arg0, void *arg1);
extern void obj075CamLine25D();
extern u8 gGameWork[];

struct obj075Main_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0xC];
    u16 unk3C;
    u8 pad3E[0x36];
    s32 unk74;
    u8 pad78[0x20];
    u8 unk98;
};

void obj075Main(struct obj075Main_Struct *arg0, obj075Init_Args *arg1) {
    if (battleIsActive() == 0) {
        arg0->unk2C = arg0->unk2C | 0x800;
    } else {
        arg0->unk2C = arg0->unk2C & ~0x800;
    }
    if (evtFlagTest(0x12E) != 0) {
        evtFlagClear(0x12E);
        hudHpHide();
        func_801C3B2C(2);
        func_801C3B10(1);
        arg1->unk1C->unk30->unk4 = -143.0f;
        arg1->unk1C->unk30->unk8 = 0.0f;
        arg1->unk1C->unk30->unkC = -130.0f;
        gGameWork[0x204] = 0xFF;
        gGameWork[0x205] = 0xFF;
        gGameWork[0x206] = 0xF0;
        gGameWork[0x207] = 0xFF;
        gGameWork[0x208] = 0xFF;
        gGameWork[0x209] = 0;
        gGameWork[0x20A] = 0;
        arg0->unk74 = 0;
        arg0->unk3C = 0;
        arg0->unk98 = 0;
        evtFlagClear(0x131, arg1);
        evtFlagClear(0x132);
        gobjSetMidProc(arg0, &obj075CamLine25D);
    }
}
