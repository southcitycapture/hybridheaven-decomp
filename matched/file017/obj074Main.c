#include "context.h"

typedef struct obj074Main_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj074Main_Inner;

typedef struct obj074Main_Node {
    u8 pad0[0x30];
    obj074Main_Inner *unk30;
} obj074Main_Node;

typedef struct obj074Main_Args {
    u8 pad0[0x18];
    obj074Main_Node *unk18;
} obj074Main_Args;

typedef struct obj074Main_Ctx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x0C];
    u16 unk3C;
    u8 pad3E[0x36];
    s32 unk74;
    u8 pad78[0x20];
    u8 unk98;
} obj074Main_Ctx;

extern void evtFlagClear(s32);
extern void obj074CamLine28D();

void obj074Main(obj074Main_Ctx *arg0, obj074Main_Args *arg1) {
    if (battleIsActive() == 0) {
        arg0->unk2C = arg0->unk2C | 0x800;
    } else {
        arg0->unk2C = arg0->unk2C & ~0x800;
    }
    if (evtFlagTest(0x12D) != 0) {
        evtFlagClear(0x12D);
        hudHpHide();
        func_801C3B2C(2);
        func_801C3B10(1);
        arg1->unk18->unk30->unk4 = -128.0f;
        arg1->unk18->unk30->unk8 = 0.0f;
        arg1->unk18->unk30->unkC = 150.0f;
        gGameWork[0x204] = 0xFF;
        gGameWork[0x205] = 0xFF;
        gGameWork[0x206] = 0xFF;
        gGameWork[0x207] = 0xFF;
        gGameWork[0x208] = 0;
        gGameWork[0x209] = 0xC0;
        gGameWork[0x20A] = 0xFF;
        arg0->unk74 = 0;
        arg0->unk3C = 0;
        arg0->unk98 = 0;
        evtFlagClear(0x131);
        evtFlagClear(0x132);
        gobjSetMidProc((s32) arg0, obj074CamLine28D);
    }
}
