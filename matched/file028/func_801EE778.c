#include "common.h"
typedef struct func_801E3D90_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} func_801E3D90_StructE;
typedef struct func_801E3D90_StructD {
    u8 pad0[0x2C];
    func_801E3D90_StructE *unk2C;
} func_801E3D90_StructD;
typedef struct func_801E3D90_StructC {
    u8 pad0[0x24];
    func_801E3D90_StructD *unk24;
} func_801E3D90_StructC;
typedef struct func_801E3D90_StructB {
    u8 pad0[8];
    func_801E3D90_StructC *unk8;
} func_801E3D90_StructB;
typedef struct func_801E3D90_StructA {
    u8 pad0[8];
    func_801E3D90_StructB *unk8;
} func_801E3D90_StructA;
extern struct func_801E3D90_StructA *D_801DAB14;
extern s32 func_801C0B8C(u64);


extern s32 D_80206474;
extern f32 D_802089E4;
extern void func_801C0D04(s32, s32);
extern s32 func_801CC470(s32, s32, s32, s32, f32);

#define FUNC_801EE778_NDATA ((*(GObj **)&D_801DAB14)->child->child->child->child->dobjs->ndata)

s32 func_801EE778(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x5B8D80) != 0) {
        FUNC_801EE778_NDATA->x = 0.0f;
        FUNC_801EE778_NDATA->y = 21.0f;
        FUNC_801EE778_NDATA->z = 26.8999996f;
        FUNC_801EE778_NDATA->rotY = 0x1000;
        func_801CC470(3, 0x03480011, 0, 1, 1.0f);
        func_801C0D04(4, 3);
        D_80206474 = 0;
        return 3;
    }
    return 2;
}
