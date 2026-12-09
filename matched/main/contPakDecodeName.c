#include "common.h"


typedef struct contPakDecodeName_StructCharacter {
    u16 first;
    u16 second;
} contPakDecodeName_StructCharacter;

typedef struct contPakDecodeName_StructTable {
    contPakDecodeName_StructCharacter chars[160];
} contPakDecodeName_StructTable;
extern contPakDecodeName_StructTable gContPakCharTable;



void contPakDecodeName(u8 arg0, void *arg1) {
    s32 i;
    contPakDecodeName_StructTable table = gContPakCharTable;

    for (i = 0; i < 16; i++) {
        ((ContPakDir *)arg1)->name[arg0][i * 2] = (u8)((u16 *)table.chars)[((ContPakDir *)arg1)->files[arg0].game_name[i] * 2];
        ((ContPakDir *)arg1)->name[arg0][i * 2 + 1] = ((u16 *)table.chars)[((ContPakDir *)arg1)->files[arg0].game_name[i] * 2 + 1];
    }
    ((ContPakDir *)arg1)->name[arg0][i * 2] = 0;
    for (i = 0; i < 4; i++) {
        ((ContPakDir *)arg1)->extName[arg0][i * 2] = ((u16 *)table.chars)[((ContPakDir *)arg1)->files[arg0].ext_name[i] * 2];
        ((ContPakDir *)arg1)->extName[arg0][i * 2 + 1] = ((u16 *)table.chars)[((ContPakDir *)arg1)->files[arg0].ext_name[i] * 2 + 1];
    }
    ((ContPakDir *)arg1)->extName[arg0][i * 2] = 0;
    ((ContPakDir *)arg1)->pages[arg0] = ((ContPakDir *)arg1)->files[arg0].file_size >> 8;
}
