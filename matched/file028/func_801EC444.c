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
s32 func_801CC470(s32, s32, s32, s32, f32);


struct func_801EC444_StructTarget { u8 pad[4]; f32 x, y, z; };
struct func_801EC444_StructMid { u8 pad[0x2C]; struct func_801EC444_StructTarget *target; };
struct func_801EC444_StructNode { u8 pad[0x24]; struct func_801EC444_StructMid *mid; };
struct func_801EC444_StructRoot { u8 pad[8]; struct func_801EC444_StructNode *node; };

s32 func_801EC444(s32 arg0, s32 arg1)
{
    struct func_801EC444_StructRoot **root = (struct func_801EC444_StructRoot **)&D_801DAB14;
    (*root)->node->mid->target->x = 7.0f;
    (*root)->node->mid->target->z = -28.0f;
    func_801CC470(0, 0x0320001A, 0, 0x100, 5.0f);
    return 0x10;
}
