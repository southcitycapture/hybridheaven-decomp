#include "common.h"
extern void gobjSetMidProc();
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern void sndPlay(s32);
extern s32 randInt(s32);
typedef struct obj077SetFlag131_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj077SetFlag131_Struct;
void obj077Effects2(obj077SetFlag131_Struct *arg0);
extern void obj077LightFlicker();
typedef struct obj077LightFlicker_Struct {
    u8 pad[0x96];
    u16 unk96;
} obj077LightFlicker_Struct;
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);


typedef struct obj077Effects_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj077Effects_Struct;

extern f64 D_8025D7E8;
extern f64 D_8025D7F0;

void obj077Effects(obj077Effects_Struct *arg0, s32 arg1) {
    f32 sp4C;
    f32 sp48;
    s32 t;
    s32 d;
    u16 s;
    s32 sp38;
    f32 sp34;
    s32 sp30;

    s = arg0->unk3C;
    arg0->unk3C = s + 1;
    obj077LightFlicker((obj077LightFlicker_Struct *)arg0, arg1);
    if (s == 5) {
        sndPlay(0x183);
    }
    if (s < 0x19) {
        d = 10;
    } else {
        d = 2;
    }
    if ((s % d) == 0) {
        sp4C = (f32)randInt(0x2000);
        sp48 = (f32)(1.0 + ((f64)randInt(0x64) / 100.0));
        t = (s32)sp4C;
        sp30 = (s16)t;
        sp34 = func_8001EAD0((s16)t);
        sp38 = randInt(0x64);
        fxPoolSpawn((f32)((f64)(sp34 * sp48) + 150.0), (f32)(((f64)(f32)sp38 / 10.0) + 10.0f), (f32)((f64)(func_8001EB64(*(s16 *)((u8 *)&sp30 + 2)) * sp48) + 125.0), 0.0f, 0.0f, 0.0f, 9);
    }
    if (s >= 0x28) {
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj077Effects2);
    }
}
