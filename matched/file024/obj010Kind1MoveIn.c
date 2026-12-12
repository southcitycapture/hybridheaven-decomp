#include "common.h"
extern void gobjSetMidProc(s32, void *);

typedef struct obj010Kind1MoveIn_StructInner {
    u8 pad[0x12];
    s16 unk12;
} obj010Kind1MoveIn_StructInner;
typedef struct obj010Kind1MoveIn_StructMid {
    u8 pad[0x2C];
    obj010Kind1MoveIn_StructInner *unk2C;
} obj010Kind1MoveIn_StructMid;
typedef struct obj010Kind1MoveIn_StructArg0 {
    u8 pad[0x24];
    obj010Kind1MoveIn_StructMid *unk24;
} obj010Kind1MoveIn_StructArg0;
extern s32 objSetVelToPoint(void *, f32, f32, f32, f32);
extern u8 D_801C0AF8[];

void obj010Kind1MoveIn(obj010Kind1MoveIn_StructArg0 *arg0, s32 arg1) {
    obj010Kind1MoveIn_StructInner *p = arg0->unk24->unk2C;
    if ((p->unk12 & 0x1FFF) != 0x1000) {
        p->unk12 -= 0x10;
    }
    if (objSetVelToPoint(arg0, 0.0f, -3.0f, -20.0f, (0.14f)) == 0) {
        gobjSetMidProc((s32)arg0, D_801C0AF8);
    }
}
