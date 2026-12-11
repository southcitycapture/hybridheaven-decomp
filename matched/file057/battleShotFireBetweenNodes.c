#include "context.h"

typedef struct battleShotFireBetweenNodes_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
} battleShotFireBetweenNodes_Struct;


extern s32 D_8035A3D8();
extern s32 D_8013A334(void *, s32, s32, u16);

extern void *battleShotCreate();
void battleShotFireBetweenNodes(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4C;
    u8 *sp48;
    Vec3f sp3C;
    Vec3f sp30;
    Vec3f sp24;

    sp4C = ((battleShotFireBetweenNodes_Struct *)arg0)->unk5C;
    if ((battleShotFireBetweenNodes_Struct *)arg0 == *(battleShotFireBetweenNodes_Struct **)&D_801BBCCC) {
        sp48 = D_801BC03C;
    } else {
        sp48 = D_801BC3D8;
    }
    D_8013A334(&sp3C, arg1, sp4C, arg2);
    D_8013A334(&sp30, arg1, sp4C, arg3);
    sp24.x = (sp3C.x + sp30.x) / 2;
    sp24.y = (sp3C.y + sp30.y) / 2;
    sp24.z = (sp3C.z + sp30.z) / 2;
    battleShotCreate((void *)arg0, arg1, *(battleShotFireFromNode_StructTmp *)&sp24, D_8035A3D8(sp48[0x2D9]));
}
