#include "context.h"

typedef struct obj058Actor30Message6_StructInner {
    u8 pad0[0x8];
    f32 unk8;
    u8 pad1[0x6];
    s16 unk12;
} obj058Actor30Message6_StructInner;

typedef struct obj058Actor30Message6_StructNode {
    u8 pad0[0x2C];
    obj058Actor30Message6_StructInner *unk2C;
} obj058Actor30Message6_StructNode;

typedef struct obj058Actor30Message6_StructArg {
    u8 pad0[0x5C];
    s32 unk5C;
} obj058Actor30Message6_StructArg;

typedef struct obj058Actor30Message6_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj058Actor30Message6_StructGlobal;

extern s32 func_80011140(void **, s32, obj058Actor30Message6_StructGlobal, s32);
extern obj058Actor30Message6_StructGlobal D_802520F8;
extern u8 D_80252320[];
extern void obj058Actor30WaitMessage();

void obj058Actor30Message6(obj058Actor30Message6_StructArg *arg0, void ** arg1) {
    s32 temp;

    temp = arg0->unk5C;
    ((obj058Actor30Message6_StructNode *) *arg1)->unk2C->unk8 = 0.0f;
    ((obj058Actor30Message6_StructNode *) *arg1)->unk2C->unk12 = 0x1EAA;
    if ((func_80011140(arg1, temp, D_802520F8, 0x1E) != 0) && (func_800178E8() != 0)) {
        func_800179B0(D_80252320);
        gobjSetMidProc(arg0, obj058Actor30WaitMessage);
    }
}
