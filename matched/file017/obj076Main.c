#include "context.h"

typedef struct obj076Main_Ctx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0xC];
    u16 unk3C;
    u8 pad3E[0x36];
    s32 unk74;
    u8 pad78[0x20];
    u8 unk98;
} obj076Main_Ctx;

typedef struct obj076Main_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj076Main_Inner;

typedef struct obj076Main_Node {
    u8 pad0[0x30];
    obj076Main_Inner *unk30;
} obj076Main_Node;

typedef struct obj076Main_Args {
    u8 pad0[0x1C];
    obj076Main_Node *unk1C;
} obj076Main_Args;

extern void evtFlagClear();
extern s32 evtFlagTest(s32);
extern s32 battleIsActive(void);
extern void func_801C3B2C(s32);
extern void func_801C3B10(s32);
extern void hudHpHide(void);
extern void obj076CamLine269();

void obj076Main(obj076Main_Ctx *arg0, obj076Main_Args *arg1) {
    if (battleIsActive() == 0) {
        arg0->unk2C = arg0->unk2C | 0x800;
    } else {
        arg0->unk2C = arg0->unk2C & ~0x800;
    }
    if (evtFlagTest(0x12F) != 0) {
        evtFlagClear(0x12F);
        hudHpHide();
        func_801C3B2C(2);
        func_801C3B10(1);
        arg1->unk1C->unk30->unk4 = 125.0f;
        arg1->unk1C->unk30->unk8 = 0.0f;
        arg1->unk1C->unk30->unkC = -142.0f;
        gGameWork[0x204] = 0xFF;
        gGameWork[0x205] = 0xFF;
        gGameWork[0x206] = 0xFF;
        gGameWork[0x207] = 0xFF;
        gGameWork[0x208] = 0xFF;
        gGameWork[0x209] = 0xC8;
        gGameWork[0x20A] = 0;
        arg0->unk74 = 0;
        arg0->unk3C = 0;
        arg0->unk98 = 0;
        evtFlagClear(0x131, arg1);
        evtFlagClear(0x132);
        gobjSetMidProc(arg0, &obj076CamLine269);
    }
}
