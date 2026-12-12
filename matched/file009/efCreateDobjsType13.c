#include "context.h"

typedef struct efCreateDobjsType13_Struct {
    u8 pad[0x90];
    u16 unk90;
    u8 pad92[2];
    u8 unk94;
    u8 pad95[2];
    u8 unk97;
} efCreateDobjsType13_Struct;

typedef struct efCreateDobjsType13_StructTable {
    u16 entries[9][3];
} efCreateDobjsType13_StructTable;

extern efCreateDobjsType13_StructTable D_801E1410;
extern s32 D_801E13D4[];

u8 efCreateDobjsType13(efCreateDobjsType13_Struct *arg0, s32 arg1) {
    s32 i;
    s32 mode;
    efCreateDobjsType13_StructTable table;
    u16 first;
    f32 scale;
    s32 second;
    s32 temp;
    u8 result;
    u8 index;

    table = D_801E1410;
    index = arg0->unk97 - 13;
    first = table.entries[index][0];
    second = table.entries[index][1];
    temp = efCreateDobjs(arg0, first, D_801E13D4[table.entries[index][2]], arg1);
    result = temp;
    if (temp != 0) {
        return temp & 0xFF;
    }
    temp = first;
    if (arg0->unk97 == 16) {
        scale = 1.0f;
        mode = 1;
    } else {
        scale = (f32) ((f64) (f32) (u32) arg0->unk90 / 24.0);
        mode = 2;
    }
    for (i = 0; i < arg0->unk94; i++) {
        objTexAnimStart(arg0, temp, second, scale, mode, i);
    }
    return result;
}
