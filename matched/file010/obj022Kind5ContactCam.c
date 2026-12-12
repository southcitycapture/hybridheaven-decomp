#include "context.h"

struct obj022Kind5ContactCam_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x12 - 0x10];
    s16 unk12;
};
struct obj022Kind5ContactCam_Struct1 {
    u8 pad0[0x2C];
    struct obj022Kind5ContactCam_Struct2 *unk2C;
};
struct obj022Kind5ContactCam_Struct3 {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj022Kind5ContactCam_Struct0 {
    u8 pad0[0x24];
    struct obj022Kind5ContactCam_Struct1 *unk24;
    u8 pad1[0x3C - 0x28];
    s16 unk3C;
    u8 pad2[0x5C - 0x3E];
    struct obj022Kind5ContactCam_Struct3 *unk5C;
};
extern s32 obj022AuraStop(void);
extern void obj022Kind5CamOrbit();
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

void obj022Kind5ContactCam(struct obj022Kind5ContactCam_Struct0 *arg0, s32 arg1) {
    struct obj022Kind5ContactCam_Struct3 *sp74;
    f32 sp68[3];
    obj022AngleVec_Struct sp5C;

    sp74 = arg0->unk5C;
    objTurnToPlayer(arg0, 0x100);
    humanoidGetNodePos(sp68, arg1, sp74, 6);
    obj022AngleVec(arg0->unk24->unk2C->unk12, &sp5C);
    plVecSetLength(&sp5C.unk0, 25.0f);
    if (D_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/wanderer.c", 0x807, arg0, 0, 2, 3.0f, arg0->unk24->unk2C->unk4 + sp5C.unk0 + VEC->unk0, arg0->unk24->unk2C->unk8 + 8.0f + sp5C.unk4, arg0->unk24->unk2C->unkC + sp5C.unk8 + VEC->unk8, 3.0f, sp68[0], sp68[1], sp68[2], 0.0f, 35.0f, -1, -1) == 0) {
        obj022AuraStop();
        arg0->unk3C = 0x32;
        sp74->unk78 = 1;
        gobjSetMidProc(arg0, (s32)obj022Kind5CamOrbit);
    }
}
