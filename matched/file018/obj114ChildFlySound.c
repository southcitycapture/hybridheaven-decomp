#include "common.h"
extern u8 D_8025C7E8;


typedef struct obj114ChildFlySound_StructB { u8 pad0[4]; f32 unk4; f32 unk8; s32 unkC; } obj114ChildFlySound_StructB;
typedef struct obj114ChildFlySound_StructA { u8 pad0[0x30]; obj114ChildFlySound_StructB *unk30; } obj114ChildFlySound_StructA;
typedef struct obj114ChildFlySound_Struct { u8 pad0[0x24]; obj114ChildFlySound_StructA *unk24; u8 pad28[0x70]; u16 unk98; } obj114ChildFlySound_Struct;
extern void sndSetVolByDist(f32, f32, s32, f32, u16);
extern void sndSetPanByDir(f32, f32, s32, u16);

void obj114ChildFlySound(obj114ChildFlySound_Struct *arg0) {
    obj114ChildFlySound_StructB *firstPos;
    obj114ChildFlySound_StructB *secondPos;
    f32 x;
    f32 y;
    s32 z;
    s32 v;
    u16 sp26;

    if (D_8025C7E8 != 0) {
        v = arg0->unk98;
        switch (v) {
        case 0: sp26 = 0x5C8; break;
        case 1: sp26 = 0x5C9; break;
        case 2: sp26 = 0x5CA; break;
        case 3: sp26 = 0x5CB; break;
        }
    } else {
        v = arg0->unk98;
        switch (v) {
        case 0: sp26 = 0x6CA; break;
        case 1: sp26 = 0x6CB; break;
        case 2: sp26 = 0x6CC; break;
        case 3: sp26 = 0x6CD; break;
        }
    }
    firstPos = arg0->unk24->unk30;
    x = firstPos->unk4;
    y = firstPos->unk8;
    z = firstPos->unkC;
    sndSetVolByDist(x, y, z, 700.0f, sp26);
    secondPos = arg0->unk24->unk30;
    x = secondPos->unk4;
    y = secondPos->unk8;
    z = secondPos->unkC;
    sndSetPanByDir(x, y, z, sp26);
}
