#include "context.h"

struct doorType49Open_C { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[2]; s16 unk12; };
struct doorType49Open_B { u8 pad0[0x30]; struct doorType49Open_C *unk30; };
struct doorType49Open_D { u8 pad0[6]; s16 unk6; u8 pad8[2]; s16 unkA; };
struct doorType49Open_Struct {
    u8 pad0[0x24]; struct doorType49Open_B *unk24;
    u8 pad28[0xC]; u16 unk34; u16 unk36; struct doorType49Open_D *unk38;
    u8 pad3C[0x90 - 0x3C];
    u8 unk90; u8 unk91; u8 pad92; u8 unk93; f32 unk94; s32 unk98;
};
extern s32 doorIsPlayerTarget(void *);
extern void playerSetContactObj(s32);

s32 doorType49Open(struct doorType49Open_Struct *arg0, s32 arg1) {
    doorType32Open_Struct14 *e;
    f32 t;

    if (evtFlagTest(0x7F) != 0) {
        doorSetKind(arg0, 0x2A);
        arg0->unk91 = 0;
        arg0->unk98 = kindGetAddr(arg0->unk36, *(u16 *)(D_8018295A + arg0->unk90 * 0x14));
        return 0;
    }
    if (arg0->unk93 == 0) goto c0;
    if (arg0->unk93 == 1) goto c1;
    if (arg0->unk93 == 2) goto c2;
    if (arg0->unk93 != 3) goto end;
    goto c3;
c0:
    if (doorIsPlayerTarget(arg0) != 0) {
        playerSetContactObj(0);
        arg0->unk93 = 1;
        arg0->unk94 = 0.0f;
        sndPlay(0x122);
    }
    goto end;
c1:
    arg0->unk24->unk30->unk4 += (f64)mathCosTbl13(arg0->unk24->unk30->unk12) * gDoorKindTable[arg0->unk90].unk8;
    arg0->unk24->unk30->unkC -= (f64)mathSinTbl13(arg0->unk24->unk30->unk12) * gDoorKindTable[arg0->unk90].unk8;
    e = &gDoorKindTable[arg0->unk90];
    t = (f64)arg0->unk94 + (f64)e->unk8;
    arg0->unk94 = t;
    if ((f32)e->unk6 <= t) {
        arg0->unk93 = 2;
        arg0->unk94 = 0.0f;
    }
    goto end;
c2:
    if (doorIsPlayerTarget(arg0) != 0) {
        playerSetContactObj(0);
        arg0->unk93 = 3;
        arg0->unk94 = 0.0f;
        sndPlay(0x122);
    }
    goto end;
c3:
    arg0->unk24->unk30->unk4 -= (f64)mathCosTbl13(arg0->unk24->unk30->unk12) * *(f32 *)((u8 *)D_80182954 + arg0->unk90 * 20);
    arg0->unk24->unk30->unkC += (f64)mathSinTbl13(arg0->unk24->unk30->unk12) * gDoorKindTable[arg0->unk90].unk8;
    e = &gDoorKindTable[arg0->unk90];
    t = (f64)arg0->unk94 + (f64)e->unk8;
    arg0->unk94 = t;
    if ((f32)e->unk6 <= t) {
        arg0->unk24->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
        arg0->unk24->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
        arg0->unk93 = 0;
        arg0->unk94 = 0.0f;
    }
end:
    return 1;
}
