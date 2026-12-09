#include "common.h"
typedef struct func_801262D4_Struct {
    s32 unk0;
    s32 unk4;
    u16 unk8;
} func_801262D4_Struct;
extern func_801262D4_Struct *gRoomTable[];
extern s32 func_80005204(u16);
extern void (*D_80089470)(void);


extern void func_80126570(s32, u16, ...);

typedef struct func_801266B8_Struct {
    s32 unk0;
    s32 unk4;
    u16 unk8;
} func_801266B8_Struct;

void func_801266B8(u16 arg0, u16 arg1) {
    func_801266B8_Struct *temp_v0;
    s32 addr;
    s32 offset;

    temp_v0 = (func_801266B8_Struct *)gRoomTable[arg0];
    if (temp_v0 != NULL) {
        if (temp_v0->unk0 != 0) {
            func_80126570(temp_v0->unk0, arg1);
        }
        if (temp_v0->unk8 != 0) {
            offset = temp_v0->unk4 & 0xFFFFFF;
            addr = func_80005204(temp_v0->unk8) + offset;
            func_80126570(addr, arg1, offset);
        }
    }
}
