#include "context.h"

typedef struct obj076Effects2_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj076Effects2_Struct;

extern void obj076SetFlag131();
extern void obj076LightFlicker();
extern void func_801C4058(void *, f32, f32, s32);
extern void sndPlay(s32);
extern void gobjSetMidProc();
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);

void obj076Effects2(obj076Effects2_Struct *arg0, s32 arg1)
{
    u16 temp_s1 = arg0->unk3C;
    arg0->unk3C = temp_s1 + 1;
    obj076LightFlicker((void *)arg0, arg1);
    if (temp_s1 >= 0x3C) {
        if (temp_s1 == 0x3C) {
            sndPlay(0x184);
        }
        func_801C4058(arg0, 0.6f, 0.0f, 0x16);
        if ((temp_s1 % 10) == 0) {
            fxPoolSpawn(125.0f, 0.0f, -142.0f, 0.0f, 0.0f, 0.0f, 0xA);
        }
    }
    if (temp_s1 >= 0x5A) {
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj076SetFlag131);
    }
}
