#include "common.h"
extern void gobjSetMidProc(void *, void *);
extern s32 humanoidSetNodesMotion();
typedef struct obj063Actor30MoveEnd_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    u16 unk90;
} obj063Actor30MoveEnd_Struct;
extern void obj063Actor30Message3(void *, s32);


typedef struct obj063Actor30Blend_StructG { s32 w[3]; } obj063Actor30Blend_StructG;
extern obj063Actor30Blend_StructG D_8025243C;
extern s32 motionBlendToAll();

void obj063Actor30Blend(obj063Actor30MoveEnd_Struct *arg0, void **arg1) {
    s32 value;

    value = arg0->unk5C;
    if ((arg0->unk90++ >= 0x14) && motionBlendToAll(arg1, value, D_8025243C, 0x14)) {
        humanoidSetNodesMotion(arg1, D_8025243C, 0xFFFFFF);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj063Actor30Message3);
    }
}
