#include "common.h"
typedef struct obj106Main_Pos {
    u8 pad0[0x4];
    f32 unk4;
} obj106Main_Pos;
typedef struct obj106Main_Actor {
    u8 pad0[0x2C];
    obj106Main_Pos *unk2C;
} obj106Main_Actor;
typedef struct obj106Main_Global {
    u8 pad0[0xE0];
    obj106Main_Actor *unkE0;
    u8 padE4[0x2A4 - 0xE4];
    f32 unk2A4;
    f32 unk2A8;
    u8 pad2AC[0xF36 - 0x2AC];
    u8 unkF36;
    u8 unkF37;
    u8 unkF38;
    u8 unkF39;
    u8 unkF3A;
    u8 unkF3B;
    s8 unkF3C;
    s8 unkF3D;
    s8 unkF3E;
    u8 unkF3F;
    u8 unkF40;
    u8 unkF41;
    s8 unkF42;
    s8 unkF43;
    s8 unkF44;
    u8 unkF45;
    u8 unkF46;
    u8 unkF47;
    u8 unkF48;
} obj106Main_Global;
extern obj106Main_Global gGameWork;
extern void gobjDestroy(void *);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 randInt(s32);
extern s32 doorIsPassing(void);


typedef struct a04S05DemoEmitterBRun_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x52];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    u8 unk9C;
} a04S05DemoEmitterBRun_Struct;

typedef struct a04S05DemoEmitterBRun_G {
    u8 pad0[0x1D];
    u8 unk1D;
} a04S05DemoEmitterBRun_G;
extern void sndPlay(s32);
extern void playerDamageRequestAngle(s16, f32, f32, s16);
extern u16 D_80249988[];

void a04S05DemoEmitterBRun(a04S05DemoEmitterBRun_Struct *arg0, s32 arg1) {
    s32 i;
    s32 t;
    s32 b;

    t = arg0->unk3C++;
    if (doorIsPassing() != 0) {
        gobjDestroy(arg0);
        return;
    }
    if (t % 2 == 0) {
        fxSpawnParticle(arg0->unk90, arg0->unk94 - 5.0f, arg0->unk98, (randInt(200) - 100) / 100.0, (randInt(100) - 50) / 100.0, arg0->unk9C == 0 ? 1 : -1, 0.2f, 0xFF, 0xFF, 0xFF, 0x40, 0x40, 0x80, 0x8C, -4, randInt(20) / 1000.0 + 0.3, 0xB, 0);
    }
    if (t >= 0x1E) {
        if (t == 0x1E) {
            if (arg0->unk9C == 0) {
                sndPlay(0x302);
            } else {
                sndPlay(0x301);
            }
            for (i = 0; i != 6; i++) {
                fxSpawnParticle(arg0->unk90, arg0->unk94 - 5.0f, arg0->unk98, (randInt(400) - 200) / 100.0, (randInt(400) - 200) / 100.0, arg0->unk9C == 0 ? 1.2 : -1.2, 0.0f, 0xFF, 0xFF, 0xFF, 0x40, 0x40, 0x80, 0xB4, -8, randInt(40) / 1000.0 + 0.16, 0xC, 0);
            }
        }
        if (t % 2 == 0) {
            fxSpawnParticle(arg0->unk90, arg0->unk94, arg0->unk98, (randInt(300) - 150) / 100.0, (randInt(200) - 100) / 100.0, arg0->unk9C == 0 ? 7 : -7, 0.0f, 0xFF, 0xFF, 0xFF, 0x40, 0x40, 0x80, 0xC8, -8, randInt(20) / 100.0 + 0.32, 0xB, 0);
        }
    }
    if (t >= 0x24 && t < 0x3D) {
        if (arg0->unk90 - 9.0 <= gGameWork.unkE0->unk2C->unk4 && gGameWork.unkE0->unk2C->unk4 <= arg0->unk90 + 9.0) {
            b = D_80249988[((a04S05DemoEmitterBRun_G *)&gGameWork)->unk1D];
            playerDamageRequestAngle(arg0->unk9C == 0 ? 0 : 0x1000, 0.3f, 0.8f, b);
        }
    }
    if (t >= 0x3C) {
        gobjDestroy(arg0);
    }
}
