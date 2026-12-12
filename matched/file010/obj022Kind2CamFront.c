#include "context.h"

struct obj022Kind2CamFront_Pos { u8 pad0[4]; f32 x; f32 y; f32 z; };
struct obj022Kind2CamFront_Mid { u8 pad0[0x12]; s16 unk12; u8 pad1[0x18]; struct obj022Kind2CamFront_Pos *unk2C; };
struct obj022Kind2CamFront_Mid2 { u8 pad0[0x2C]; struct obj022Kind2CamFront_Pos *unk2C; };
struct obj022Kind2CamFront_Obj { u8 pad0[0x24]; struct obj022Kind2CamFront_Mid2 *unk24; u8 pad1[0x34]; s32 unk5C; };
extern u8 D_80218C28[];

void obj022Kind2CamFront(struct obj022Kind2CamFront_Obj *arg0, s32 arg1) {
    s32 sp74;
    f32 sp68[3];
    obj022AngleVec_Struct sp5C;
    s8 sp5B;

    sp74 = arg0->unk5C;
    humanoidGetNodePos(sp68, arg1, (void *)sp74, 6);
    objTurnToPlayer(arg0, 0x100);
    if (D_8012CE9C(arg1, sp74, *(obj022Kind4Chase_Struct3 *)&D_80216EE8, 0xA) == 0) {
        encounterBannerShow();
        obj022AngleVec(((struct obj022Kind2CamFront_Mid *)arg0->unk24->unk2C)->unk12, &sp5C);
        plVecSetLength((f32 *)&sp5C, 22.0f);
        sp5B = D_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/wanderer.c", 0x9A6, arg0, 0, 2, 1.0f,
            arg0->unk24->unk2C->x + sp5C.unk0 + VEC->unk0,
            arg0->unk24->unk2C->y + 5.0f + sp5C.unk4 + VEC->unk4,
            arg0->unk24->unk2C->z + sp5C.unk8 + VEC->unk8,
            1.0f, sp68[0], sp68[1], sp68[2], 3.0f, 35.0f, -1, -1);
        if (motionPlay(arg1, sp74) != 0 && sp5B == 0) {
            gobjSetMidProc(arg0, (s32)obj022StartBattle);
        }
    }
}
