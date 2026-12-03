#include "common.h"
#include "common.h"
extern u8 D_801BBBF0[];
extern void func_800058DC(void *, void *);

typedef struct func_80240B0C_StructVec {
    s32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_80240B0C_StructVec;

typedef struct func_80240B0C_StructMid {
    u8 pad0[0x2C];
    func_80240B0C_StructVec *unk2C;
} func_80240B0C_StructMid;

typedef struct func_80240B0C_StructOuter {
    u8 pad0[0x24];
    func_80240B0C_StructMid *unk24;
} func_80240B0C_StructOuter;

typedef struct func_80240B0C_StructGlob {
    u8 pad0[0x1058];
    s32 unk1058;
    s32 unk105C;
    s32 unk1060;
} func_80240B0C_StructGlob;

#define GLOB (*(func_80240B0C_StructGlob *)D_801BBBF0)
extern s32 func_802039B0();
extern void func_801269C0(void *arg0);
extern void func_80240BB8();

void func_80240B0C(func_80240B0C_StructOuter *arg0) {
    GLOB.unk1058 = arg0->unk24->unk2C->unk4 * 1000.0f;
    GLOB.unk105C = arg0->unk24->unk2C->unk8 * 1000.0f;
    GLOB.unk1060 = arg0->unk24->unk2C->unkC * 1000.0f;
    if (func_802039B0() != 0) {
        func_801269C0(arg0);
        func_800058DC(arg0, func_80240BB8);
    }
}
