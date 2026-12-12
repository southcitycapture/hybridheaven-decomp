#include "context.h"

typedef struct battleItemFxDrainer_StructV {
    s32 w[3];
} battleItemFxDrainer_StructV;
typedef struct battleItemFxDrainer_StructH {
    u8 pad[0xB0];
    battleItemFxRingEraser_Vec6 a;
    battleItemFxRingEraser_Vec6 b;
} battleItemFxDrainer_StructH;
typedef struct battleItemFxDrainer_StructO {
    u8 pad[0x5C];
    battleItemFxDrainer_StructH *unk5C;
} battleItemFxDrainer_StructO;
typedef struct battleItemFxDrainer_StructD {
    u8 pad[0x34];
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 pad2[0x4C - 0x37];
    u16 unk4C;
    u16 unk4E;
    u8 pad3[0x6C - 0x50];
    s32 unk6C;
    s32 unk70;
    f32 unk74;
    u8 pad4[0x7C - 0x78];
    u8 unk7C;
} battleItemFxDrainer_StructD;
typedef struct battleItemFxDrainer_StructA {
    u8 pad[0xC];
    battleItemFxDrainer_StructO *unkC;
} battleItemFxDrainer_StructA;

extern void battleItemFxDrainerHit();
extern void battleItemFxDrainerEnd();

extern void battleFighterCalcEllipse(s32, battleItemFxRingEraser_Out *, battleItemFxRingEraser_Vec6, battleItemFxRingEraser_Vec6);
void battleItemFxDrainer(battleItemFxDrainer_StructD *arg0, s32 arg1) {
    f32 v;
    battleItemFxRingEraser_Out sp;
    u32 t;
    battleItemFxDrainer_StructO *o;
    battleItemFxDrainer_StructD *p;

    o = ((battleItemFxDrainer_StructA *)arg0)->unkC;
    battleFighterCalcEllipse((s32)o, &sp, o->unk5C->a, o->unk5C->b);
    if (sp.unkC < sp.unk8) {
        v = sp.unk8;
    } else {
        v = sp.unkC;
    }
    v = v * 0.03125;
    p = (battleItemFxDrainer_StructD *)gBattleFxObj;
    t = ((battleItemFxRestorer_StructA *)p)->unk30;
    if (t == 0x23) goto c23;
    if (t == 0x24) goto c24;
    if (t != 0x25) goto c25;
    if (1) goto c25;
c23:
    p->unk34 = 0xFF;
    ((battleItemFxDrainer_StructD *)gBattleFxObj)->unk35 = 0x40;
    ((battleItemFxDrainer_StructD *)gBattleFxObj)->unk36 = 0;
    if (1) goto end;
c24:
    p->unk34 = 0;
    ((battleItemFxDrainer_StructD *)gBattleFxObj)->unk35 = 0x80;
    ((battleItemFxDrainer_StructD *)gBattleFxObj)->unk36 = 0xFF;
    if (1) goto end;
c25:
    p->unk34 = 0xFF;
    ((battleItemFxDrainer_StructD *)gBattleFxObj)->unk35 = 0xFF;
    ((battleItemFxDrainer_StructD *)gBattleFxObj)->unk36 = 0;
end:
    t = arg0->unk7C ? 0x14 : 0xA;
#define DD ((battleItemFxDrainer_StructD *)gBattleFxObj)
    func_801CE330(arg0, 8, arg0->unk6C, arg0->unk70, arg0->unk74, DD->unk34, DD->unk35, DD->unk36, 0xFF, DD->unk34, DD->unk35, DD->unk36, 0, 1, t, v, 0xC);
    sndPlay(0x10B);
    gBattleFxObj->unk4C = 1;
    if (arg0->unk7C != 0) {
        gobjSetMidProc(arg0, battleItemFxDrainerHit);
        return;
    }
    arg0->unk4C = arg0->unk4C + 2;
    arg0->unk4E = arg0->unk4E + 2;
    gobjSetMidProc(arg0, battleItemFxDrainerEnd);
}
