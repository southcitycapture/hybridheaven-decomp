#include "context.h"

extern void gobjSetMidProc();
extern void obj033WaitFlag8();

typedef struct obj033ModelReady_Struct04 {
    u8 pad0[0x4];
    f32 unk4;
} obj033ModelReady_Struct04;

typedef struct obj033ModelReady_Struct2C {
    u8 pad0[0x2C];
    obj033ModelReady_Struct04 *unk2C;
} obj033ModelReady_Struct2C;

typedef struct obj033ModelReady_Struct5C {
    u8 pad0[0x78];
    s16 unk78;
} obj033ModelReady_Struct5C;

typedef struct obj033ModelReady_Struct0 {
    u8 pad0[0x24];
    obj033ModelReady_Struct2C *unk24;
    u8 pad1[0x5C - 0x28];
    obj033ModelReady_Struct5C *unk5C;
} obj033ModelReady_Struct0;

void obj033ModelReady(obj033ModelReady_Struct0 *arg0, s32 arg1) {
    obj033ModelReady_Struct04 *temp_v0;
    obj033ModelReady_Struct5C *temp_v1;
    obj033ModelReady_Struct0 *temp_t7;

    temp_v1 = arg0->unk5C;
    temp_v1->unk78 = 1;
    temp_t7 = arg0;
    temp_v0 = temp_t7->unk24->unk2C;
    temp_v0->unk4 = temp_v0->unk4 - 800.0f;
    gobjSetMidProc(arg0, obj033WaitFlag8);
}
