#include "context.h"


typedef struct battlePlaySoundAtObj_StructC {
    u8 pad0[0x4];
    f32 x;
    f32 y;
    f32 z;
} battlePlaySoundAtObj_StructC;

typedef struct battlePlaySoundAtObj_StructB {
    u8 pad0[0x2C];
    battlePlaySoundAtObj_StructC *unk2C;
} battlePlaySoundAtObj_StructB;

typedef struct battlePlaySoundAtObj_StructA {
    u8 pad0[0x24];
    battlePlaySoundAtObj_StructB *unk24;
} battlePlaySoundAtObj_StructA;

extern void func_801DC9C4(Vec3f v, u16 w, f32 f);

void battlePlaySoundAtObj(battlePlaySoundAtObj_StructA *arg0, u16 arg1, f32 arg2) {
    battlePlaySoundAtObj_StructC *temp_v0;
    Vec3f sp20;

    temp_v0 = arg0->unk24->unk2C;
    sp20.x = temp_v0->x;
    sp20.y = temp_v0->y;
    sp20.z = temp_v0->z;
    func_801DC9C4(sp20, arg1, arg2);
}
