#include "context.h"

typedef struct itemUsePlayerEnd_S12 {
    s32 a;
    s32 b;
    s32 c;
} itemUsePlayerEnd_S12;
struct itemUsePlayerEnd_Mid {
    u8 pad[0x1C];
    itemUsePlayerEnd_S12 unk1C;
    u8 pad2[0x88 - 0x28];
    itemUsePlayerEnd_S12 unk88;
};
typedef union itemUsePlayerEnd_BF {
    s32 w;
    struct {
        u8 a : 1;
        u8 b : 6;
        u8 c : 1;
        u8 d : 1;
        u8 e : 4;
        u8 f : 3;
    } bf;
} itemUsePlayerEnd_BF;
typedef struct itemUsePlayerEnd_G {
    u8 pad[0x30];
    itemUsePlayerEnd_BF u30;
    itemUsePlayerEnd_BF u34;
    itemUsePlayerEnd_BF w38;
    itemUsePlayerEnd_BF w3C;
    u8 pad3[0x324 - 0x40];
    void *unk324;
} itemUsePlayerEnd_G;
extern u8 playerMoveMain[];
extern u8 gGameWork[];
extern void humanoidSetBodyMotion(void *, itemUsePlayerEnd_S12);
extern void gobjPauseOff(void);

void itemUsePlayerEnd(arg0, arg1)
    struct itemUseModelOffCamera_Top *arg0;
    s32 arg1;
{
    struct itemUsePlayerEnd_Mid *t0;
    itemUsePlayerEnd_G *v0;

    t0 = (struct itemUsePlayerEnd_Mid *)arg0->unk5C;
    if (D_801E4080 == 0) {
        if (battleIsActive() == 1) {
            if ((void *)arg0 == *(void **)(gGameWork + 0xDC)) {
                v0 = (itemUsePlayerEnd_G *)D_801BC03C;
            } else {
                v0 = (itemUsePlayerEnd_G *)D_801BC3D8;
            }
            v0->u30 = v0->u34;
            v0->w38 = v0->w3C;
            v0->u30.bf.f = 0;
            v0->u30.bf.a = 0;
            v0->u30.bf.c = 0;
            v0->u30.bf.d = 0;
            itemUseModelOffCamera(arg0, (void *)arg1);
            t0->unk1C = t0->unk88;
            humanoidSetBodyMotion((void *)arg1, t0->unk1C);
            gobjSetMidProc(arg0, v0->unk324);
            return;
        }
        itemUseModelOffCamera(arg0, (void *)arg1);
        t0->unk1C = t0->unk88;
        humanoidSetBodyMotion((void *)arg1, t0->unk1C);
        arg0->unk2C |= 0x80;
        *(u16 *)(gGameWork + 0xEF0) &= 0xFFEF;
        gobjPauseOff();
        gobjSetMidProc(arg0, playerMoveMain);
    }
}
