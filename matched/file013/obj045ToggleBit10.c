#include "common.h"
typedef struct obj045SetBit10_Struct {
    u8 pad0[6];
    u16 unk6;
} obj045SetBit10_Struct;
void obj045SetBit10(obj045SetBit10_Struct *arg0);
void obj045ClearBit10(u8 *arg0);
typedef struct obj045PlayerNear_StructB {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj045PlayerNear_StructB;
typedef struct obj045PlayerNear_StructC {
    u8 pad0[0x2C];
    obj045PlayerNear_StructB *unk2C;
} obj045PlayerNear_StructC;
typedef struct obj045AInit_StructE {
    u8 pad0[0x78];
    u16 unk78;
} obj045AInit_StructE;
typedef struct obj045AInit_Struct {
    u8 pad0[0x24];
    obj045PlayerNear_StructC *unk24;
    u8 pad28[0x5C - 0x28];
    obj045AInit_StructE *unk5C;
    u8 pad60[0x90 - 0x60];
    u8 unk90;
    u8 pad91[3];
    u8 unk94;
    u8 unk95;
    u8 unk96;
    u8 unk97;
    u8 pad98[4];
    s16 unk9C;
    u8 pad9E[2];
    s16 unkA0;
} obj045AInit_Struct;


void obj045ToggleBit10(void *arg0, void *arg1) {
    if (((obj045AInit_Struct *)arg0)->unk95 == 1) {
        obj045ClearBit10(arg1);
        return;
    }
    obj045SetBit10(arg1);
}
