#include "common.h"
extern void gobjSetMidProc(void *arg0, void *arg1);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern void sndPlay(s32);
extern s32 randInt(s32);
struct obj075SetFlag131_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
void obj075Effects2(struct obj075SetFlag131_Struct *arg0);
extern void obj075LightFlicker();
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);


typedef struct obj075Effects_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj075Effects_Struct;

void obj075Effects(obj075Effects_Struct *arg0, s32 arg1) {
    f32 sp4C;
    f32 sp48;
    f32 x;
    f32 y;
    f32 z;
    s32 sp38;
    f32 sp34;
    s32 sp30;
    s32 t;
    s32 d;
    u16 s;

    s = arg0->unk3C;
    arg0->unk3C = s + 1;
    obj075LightFlicker((u8 *)arg0, arg1);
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
        z = func_8001EB64(*(s16 *)((u8 *)&sp30 + 2));
        x = (f32)((f64)(sp34 * sp48) + -143.0);
        y = (f32)(((f64)(f32)sp38 / 10.0) + 10.0f);
        z = (f32)((f64)(z * sp48) + -130.0);
        fxPoolSpawn(x, y, z, 0.0f, 0.0f, 0.0f, 9);
    }
    if (s >= 0x28) {
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, (void *)obj075Effects2);
    }
}
