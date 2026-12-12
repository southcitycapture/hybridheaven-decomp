#include "context.h"

typedef struct obj113FightBegin_StructVec {
    s32 x;
    s32 y;
    s32 z;
} obj113FightBegin_StructVec;

typedef struct obj113FightBegin_StructInner {
    u8 pad0[0x1C];
    obj113FightBegin_StructVec unk1C;
    u8 pad28[0x50];
    s16 unk78;
} obj113FightBegin_StructInner;

typedef struct obj113FightBegin_StructLeaf {
    u8 pad0[0x2C];
    u8 *unk2C;
} obj113FightBegin_StructLeaf;

typedef struct obj113FightBegin_Struct {
    u8 pad0[0x24];
    obj113FightBegin_StructLeaf *unk24;
    u8 pad28[4];
    s32 unk2C;
    u8 pad30[0x1C];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
    u8 unk50;
    u8 pad51[3];
    s32 unk54;
    u8 pad58[4];
    obj113FightBegin_StructInner *unk5C;
} obj113FightBegin_Struct;

extern struct obj113WaitFlag140_Cfg gObj113Motion05;
extern void obj113BlendMotion4();
extern void hudHpShow(void);
extern s32 mapViewAddMarker(s32, s32, s32, s32, s32);

void obj113FightBegin(obj113FightBegin_Struct *arg0, s32 *arg1) {
    obj113FightBegin_StructInner *temp_v0;
    u8 *temp_v0_2;
    s32 value;

    temp_v0 = arg0->unk5C;
    temp_v0->unk1C = *(obj113FightBegin_StructVec *)&gObj113Motion05;
    temp_v0->unk78 = 1;
    hudHpShow();
    arg0->unk2C |= 0x23E0;
    arg0->unk4C = 0x1B;
    arg0->unk4D = 0x1B;
    arg0->unk4E = 0x1B;
    arg0->unk4F = 0;
    arg0->unk50 = 0xA;
    arg0->unk54 |= 0xE1;
    value = *arg1;
    temp_v0_2 = arg0->unk24->unk2C;
    mapViewAddMarker(value, 0, temp_v0_2 + 4, temp_v0_2 + 8, temp_v0_2 + 0xC);
    gobjSetMidProc(arg0, obj113BlendMotion4);
}
