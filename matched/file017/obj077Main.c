#include "context.h"

extern void evtFlagClear(s32);
extern void obj077CamLine25C();

typedef struct obj077Main_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj077Main_Inner;

typedef struct obj077Main_Mid {
    u8 pad0[0x30];
    obj077Main_Inner *unk30;
} obj077Main_Mid;

typedef struct obj077Main_Args {
    u8 pad0[0x1C];
    obj077Main_Mid *unk1C;
} obj077Main_Args;

typedef struct obj077Main_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0xC];
    u16 unk3C;
    u8 pad2[0x36];
    s32 unk74;
    u8 pad3[0x20];
    u8 unk98;
} obj077Main_Obj;

void obj077Main(obj077Main_Obj *arg0, obj077Main_Args *arg1) {
    if (battleIsActive() == 0) {
        arg0->unk2C = arg0->unk2C | 0x800;
    } else {
        arg0->unk2C = arg0->unk2C & ~0x800;
    }
    if (evtFlagTest(0x130) != 0) {
        evtFlagClear(0x130);
        hudHpHide();
        func_801C3B2C(2);
        func_801C3B10(1);
        arg1->unk1C->unk30->unk4 = 150.0f;
        arg1->unk1C->unk30->unk8 = 0.0f;
        arg1->unk1C->unk30->unkC = 125.0f;
        gGameWork[0x204] = 0xFF;
        gGameWork[0x205] = 0xFF;
        gGameWork[0x206] = 0xFF;
        gGameWork[0x207] = 0xFF;
        gGameWork[0x208] = 0;
        gGameWork[0x209] = 0xFF;
        gGameWork[0x20A] = 0;
        arg0->unk74 = 0;
        arg0->unk3C = 0;
        arg0->unk98 = 0;
        evtFlagClear(0x131);
        evtFlagClear(0x132);
        gobjSetMidProc(arg0, obj077CamLine25C);
    }
}
