#include "common.h"
extern void gobjSetMidProc(void *, void *);

extern s32 func_801C2F0C(u16, void *);
extern s32 func_801C2FF8(void);
extern void obj162MoveChangeRoom();

typedef struct obj162PlayerAct4_Struct {
    s16 unk0;
    u8 pad2[2];
    s32 unk4;
    f32 unk8;
    u8 padC[0x14];
} obj162PlayerAct4_Struct;

void obj162PlayerAct4(s32 arg0, s32 arg1) {
    obj162PlayerAct4_Struct sp18;

    if (func_801C2FF8() != 0) {
        sp18.unk0 = 0x1100;
        sp18.unk4 = 0x01680041;
        sp18.unk8 = 2.0f;
        func_801C2F0C(4, &sp18.unk0);
        gobjSetMidProc(arg0, obj162MoveChangeRoom);
    }
}
