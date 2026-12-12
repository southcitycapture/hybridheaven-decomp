#include "context.h"

typedef struct obj058ChangeRoom_StructInner {
    u8 pad[0x12];
    s16 unk12;
} obj058ChangeRoom_StructInner;

typedef struct obj058ChangeRoom_StructNode {
    u8 pad[0x2C];
    obj058ChangeRoom_StructInner *unk2C;
} obj058ChangeRoom_StructNode;

typedef struct obj058ChangeRoom_StructGlobal {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[0xE0 - 6];
    obj058ChangeRoom_StructNode *unkE0;
    u8 pad2[0x434 - 0xE4];
    u8 unk434;
} obj058ChangeRoom_StructGlobal;

typedef struct obj058ChangeRoom_StructArg {
    u8 pad[0x3C];
    u16 unk3C;
} obj058ChangeRoom_StructArg;

extern obj058ChangeRoom_StructNode *D_801BBCD0;
extern s16 mathAngleLerp(s16, s32, f32);
extern void sndPlay(s32);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);

void obj058ChangeRoom(obj058ChangeRoom_StructArg *arg0, s32 arg1) {
    s32 count;

    count = arg0->unk3C++;
    ((obj058ChangeRoom_StructGlobal *)&gGameWork)->unkE0->unk2C->unk12 =
        mathAngleLerp(D_801BBCD0->unk2C->unk12, 0x1C00, 0.1f);
    if (count == 0x28) {
        ((obj058ChangeRoom_StructGlobal *)&gGameWork)->unk434 = 4;
        sndPlay(8);
    }
    if (count == 0x46) {
        ((obj058ChangeRoom_StructGlobal *)&gGameWork)->unk4 = 0x16;
        roomRequestChange(0x1E,
            ((obj058ChangeRoom_StructGlobal *)&gGameWork)->unk4,
            6, 1, 0);
    }
}
