#include "context.h"

typedef struct obj042SpawnItemBox_Struct {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 pad1[6];
    u32 unk14;
    u32 unk18;
} obj042SpawnItemBox_Struct;

extern void itemObjSpawnBox(f32, f32, f32, s16, u32, s32, u32);

typedef struct obj042SpawnItemBox_Arg0 {
    u8 pad0[0x38];
    obj042SpawnItemBox_Struct *unk38;
} obj042SpawnItemBox_Arg0;

void obj042SpawnItemBox(obj042SpawnItemBox_Arg0 *arg0, s32 arg1) {
    u32 temp_v1;
    obj042SpawnItemBox_Struct *temp_v0;

    temp_v0 = arg0->unk38;
    temp_v1 = temp_v0->unk14;
    itemObjSpawnBox((f32) ((f64) (f32) temp_v0->unk6 / 10.0), (f32) ((f64) (f32) temp_v0->unk8 / 10.0), (f32) ((f64) (f32) temp_v0->unkA / 10.0), temp_v0->unkC, temp_v1 >> 0x10, temp_v1 & 0xFFFF, temp_v0->unk18 >> 0x10);
}
