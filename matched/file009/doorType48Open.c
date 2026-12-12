#include "context.h"

typedef struct {
    u8 pad0[0x24];
    doorType32Open_Struct24 *unk24;
    u8 pad1[0x38 - 0x28];
    doorType32Open_Struct38 *unk38;
    u8 pad2[0x90 - 0x3C];
    u8 unk90;
    u8 unk91;
    u8 pad3;
    u8 unk93;
    f32 unk94;
} doorType48Open_Struct;
extern void doorStartPassCamera(void *);

s32 doorType48Open(doorType48Open_Struct *arg0, s32 arg1) {
    s32 v;
    f32 t;
    doorType32Open_Struct14 *p;

    if (arg0->unk93 == 1) goto c1;
    if (arg0->unk93 == 2) goto c2;
    if (arg0->unk93 == 3) goto c3;
    return 1;
c1:
    arg0->unk24->unk30->unk4 += (f64)mathCosTbl13(arg0->unk24->unk30->unk12) * (f64)gDoorKindTable[arg0->unk90].unk8;
    arg0->unk24->unk30->unkC -= (f64)mathSinTbl13(arg0->unk24->unk30->unk12) * (f64)gDoorKindTable[arg0->unk90].unk8;
    p = &gDoorKindTable[arg0->unk90];
    t = (f64)arg0->unk94 + (f64)p->unk8;
    arg0->unk94 = t;
    if (p->unk6 <= t) {
        if (doorWalkPlayerThrough(gGameWork.unk198, gGameWork.unk1A0) != 0) {
            arg0->unk93 = 2;
            arg0->unk94 = 0.0f;
        }
    }
    goto end;
c2:
    v = 0;
    if (arg0->unk94 == 5.0f) {
        v = 1;
    }
    arg0->unk94 = arg0->unk94 + 1.0f;
    if (v != 0) {
        if (evtFlagTest(0x7A) != 0) {
            doorStartPassCamera(arg0);
        }
    }
    if (playerTakeReport() == 4) {
        playerActStart(1, 0);
        if (arg0->unk91 & 1) {
            arg0->unk93 = 3;
            arg0->unk94 = 0.0f;
        } else {
            arg0->unk24->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
            arg0->unk24->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
            return 0;
        }
    }
    goto end;
c3:
    arg0->unk24->unk30->unk4 -= (f64)mathCosTbl13(arg0->unk24->unk30->unk12) * (f64)*(f32 *)((u8 *)D_80182954 + arg0->unk90 * 0x14);
    arg0->unk24->unk30->unkC += (f64)mathSinTbl13(arg0->unk24->unk30->unk12) * (f64)gDoorKindTable[arg0->unk90].unk8;
    p = &gDoorKindTable[arg0->unk90];
    t = (f64)arg0->unk94 + (f64)p->unk8;
    arg0->unk94 = t;
    if (p->unk6 <= t) {
        arg0->unk24->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
        arg0->unk24->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
        return 0;
    }
end:
    return 1;
}
