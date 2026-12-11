#include "common.h"

extern s32 D_801EAC80;
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 demoActor29IsBlending(void);
extern s32 demoActor29IsMotion(s32, s32);
struct demo06Cut0Task4Thread3Act6Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct demo06Cut0Task4Thread3Act6Wait_StructB {
    u8 pad0[0x2C];
    struct demo06Cut0Task4Thread3Act6Wait_StructC *unk2C;
};
struct demo06Cut0Task4Thread3Act6Wait_StructA {
    u8 pad0[8];
    struct demo06Cut0Task4Thread3Act6Wait_StructA *unk8;
    u8 pad1[0x18];
    struct demo06Cut0Task4Thread3Act6Wait_StructB *unk24;
};
struct demo06Cut0Task4Thread3Act6Wait_StructRoot {
    u8 pad0[0x24];
    struct demo06Cut0Task4Thread3Act6Wait_StructA *unk24;
};
extern struct demo06Cut0Task4Thread3Act6Wait_StructRoot func_801DAAF0;
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);
s32 demo06Cut0Task4Thread0Act3(s32 arg0, s32 arg1) {
    struct demo06Cut0Task4Thread3Act6Wait_StructC *c;

    if (D_801EAC80 != 0) {
        if (D_801EAC80 == 1) {
            goto l1;
        }
        return 3;
    }
    if (func_801DAAF0.unk24->unk8->unk24->unk2C->unkC < -28.0f) {
        demoMotionBlend(0, 0x01B8003C, 0, 0, 10.0f);
        D_801EAC80 = 1;
    }
    if (demoActor29IsMotion(0x01B8001B, 0xC) != 0 || demoActor29IsMotion(0x01B8001B, 0x1E) != 0) {
        c = func_801DAAF0.unk24->unk8->unk24->unk2C;
        demoSoundPlayAt(c->unk4, c->unk8, *(s32 *)&c->unkC, 0x678, (1.2000000476837158f), 1.0f);
        return 3;
    }
    goto end;
l1:
    if (demoActor29IsBlending() == 0) {
        c = func_801DAAF0.unk24->unk8->unk24->unk2C;
        demoSoundPlayAt(c->unk4, c->unk8, *(s32 *)&c->unkC, 0x678, (1.2000000476837158f), 1.0f);
        return 4;
    }
end:
    return 3;
}
