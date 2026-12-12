#include "context.h"

typedef struct vsLightSpawnerMain_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 unk91;
    u8 pad92[2];
    s16 unk94;
    s16 unk96;
    s16 unk98;
} vsLightSpawnerMain_Struct;

extern void *gobjCreateChild(s32, void *);
extern s16 randInt(s32);
extern u8 D_801CD164;
extern u8 D_801CFD70;

void vsLightSpawnerMain(s32 arg0, void *arg1) {
    u8 var_s1;
    u8 *temp_s2;
    vsLightSpawnerMain_Struct *temp_v0;

    for (var_s1 = 0; var_s1 < 4; var_s1++) {
        temp_s2 = &D_801CFD70 + var_s1;
        if (*temp_s2 == 0) {
            temp_v0 = gobjCreateChild(arg0, &D_801CD164);
            if (temp_v0 != NULL) {
                temp_v0->unk90 = var_s1;
                temp_v0->unk91 = randInt(0x28) + 0xA;
                temp_v0->unk94 = randInt(0xFF);
                temp_v0->unk96 = randInt(0xFF);
                temp_v0->unk98 = randInt(0xFF);
            }
            *temp_s2 = 1;
        }
    }
}
