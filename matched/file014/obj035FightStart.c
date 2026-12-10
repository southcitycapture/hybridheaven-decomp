#include "context.h"

typedef struct obj035FightStart_StructVec {
    s32 x;
    s32 y;
    s32 z;
} obj035FightStart_StructVec;

typedef struct obj035FightStart_StructInner {
    u8 pad0[0x1C];
    obj035FightStart_StructVec unk1C;
    u8 pad28[0x50];
    s16 unk78;
} obj035FightStart_StructInner;

typedef struct obj035FightStart_StructLeaf {
    u8 pad0[0x2C];
    u8 *unk2C;
} obj035FightStart_StructLeaf;

typedef struct obj035FightStart_Struct {
    u8 pad0[0x24];
    obj035FightStart_StructLeaf *unk24;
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
    obj035FightStart_StructInner *unk5C;
} obj035FightStart_Struct;

extern struct func_80242C60_Cfg D_802484DC;
extern void obj035Think();
extern void func_801FBB20(void);
extern s32 func_8013E570(s32, s32, s32, s32, s32);

void obj035FightStart(obj035FightStart_Struct *arg0, s32 *arg1) {
    obj035FightStart_StructInner *temp_v0;
    u8 *temp_v0_2;
    s32 value;

    temp_v0 = arg0->unk5C;
    temp_v0->unk1C = *(obj035FightStart_StructVec *)&D_802484DC;
    temp_v0->unk78 = 1;
    func_801FBB20();
    arg0->unk2C |= 0x23E0;
    arg0->unk4C = 0x1B;
    arg0->unk4D = 0x1B;
    arg0->unk4E = 0x1B;
    arg0->unk4F = 0;
    arg0->unk50 = 0xA;
    arg0->unk54 |= 0xE1;
    value = *arg1;
    temp_v0_2 = arg0->unk24->unk2C;
    func_8013E570(value, 0, temp_v0_2 + 4, temp_v0_2 + 8, temp_v0_2 + 0xC);
    gobjSetMidProc(arg0, obj035Think);
}
