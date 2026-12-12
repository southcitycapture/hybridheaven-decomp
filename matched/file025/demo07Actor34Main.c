#include "common.h"
extern u8 gProcDobjs[];
extern u8 D_801BC025[];
extern s32 D_801DB714;
extern s32 D_801DB718;
extern s32 gDemo07Actor34MotionSetReq;
extern s32 gDemo07Actor34MotionBlendReq;
extern s32 D_801DB74C;
extern s32 D_801DB750;
extern s32 D_801DB754;
extern u8 D_801E1680;
struct demo07Actor34IsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};
extern struct demo07Actor34IsAtMotionFrame_Struct D_801E1690;
extern u8 D_801E16A0;
extern u8 D_801E16B0;
extern u8 *D_801DB748;
typedef struct demo07Actor34AttachProp_StructData {
    u16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u32 unk28;
    u16 unk2C;
} demo07Actor34AttachProp_StructData;
typedef struct demo07Actor34AttachProp_StructObject {
    u8 pad0[0x22];
    s8 unk22;
    u8 pad23;
    s32 unk24;
    u8 pad28[4];
    demo07Actor34AttachProp_StructData *unk2C;
    s32 unk30;
} demo07Actor34AttachProp_StructObject;
#define OBJ ((demo07Actor34AttachProp_StructObject *)D_801DB748)
extern void gobjSetMidProc(void *, void (*)(void));
extern s32 gobjCollectDobjs(void *);
extern s32 motionPlay(s32, void *);
struct demo09Actor2DMain_Struct { s32 a; s32 b; s32 c; };
extern s32 motionBlendToAll(s32, void *, struct demo09Actor2DMain_Struct, u32);
extern s32 demoActorsWaiting();
struct demo09Actor2DMain_StructF { s32 a; s32 b; f32 c; };


#define demo07Actor34Main_S12 demo09Actor2DMain_Struct
#define demo07Actor34Main_S12F demo09Actor2DMain_StructF
struct demo07Actor34Main_Obj { u8 pad[0x5C]; u8 *unk5C; };
struct demo07Actor34Main_Q { u8 pad[0x4]; struct demo07Actor34Main_R *unk4; };
struct demo07Actor34Main_R { u8 pad[0x2C]; struct demo07Actor34Main_T *unk2C; };
struct demo07Actor34Main_T { u8 pad[0x5C]; struct demo07Actor34Main_S12 v; };
extern void humanoidSetNodesMotion();
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern void demo07Actor34FaceAnimStep(void *);
extern u8 D_801D5658[];

void demo07Actor34Main(void *arg0, void *arg1) {
    void *p;

    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801D5658);
        return;
    }
    if (gDemo07Actor34MotionSetReq != 0) {
        gobjCollectDobjs(arg0);
        humanoidSetNodesMotion(gProcDobjs, *(struct demo07Actor34Main_S12 *)gDemo07Actor34MotionSetReq, 0x1BFFFF);
        p = ((struct demo07Actor34Main_Obj *)arg0)->unk5C;
        ((u8 *)p)[0x76] = 1;
        gDemo07Actor34MotionSetReq = 0;
    }
    p = (struct demo07Actor34Main_S12F *)gDemo07Actor34MotionBlendReq;
    if (p != 0) {
        if (motionBlendToAll((s32)arg1, ((struct demo07Actor34Main_Obj *)arg0)->unk5C, *(struct demo07Actor34Main_S12 *)p, (u32)((struct demo07Actor34Main_S12F *)p)->c) != 0) {
            gDemo07Actor34MotionBlendReq = 0;
        }
    } else {
        if (motionPlay((s32)arg1, ((struct demo07Actor34Main_Obj *)arg0)->unk5C) != 0) {
            D_801DB754 = 1;
        } else {
            D_801DB754 = 0;
        }
        *(struct demo07Actor34Main_S12 *)&D_801E1690 = ((struct demo07Actor34Main_Q *)arg1)->unk4->unk2C->v;
        *(struct demo07Actor34Main_S12 *)&D_801E1680 = *(struct demo07Actor34Main_S12 *)(D_801BC025 + 3);
        D_801DB714 = (s32)arg1;
        humanoidGetNodePos(&D_801E16A0, (s32)arg1, ((struct demo07Actor34Main_Obj *)arg0)->unk5C, 0xF);
        humanoidGetNodePos(&D_801E16B0, (s32)arg1, ((struct demo07Actor34Main_Obj *)arg0)->unk5C, 0x12);
    }
    if (D_801DB74C != 0) {
        OBJ->unk22 = D_801DB750;
    }
    if (D_801DB718 != 0) {
        demo07Actor34FaceAnimStep(arg0);
    }
}
