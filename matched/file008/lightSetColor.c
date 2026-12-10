#include "common.h"
extern u8 gLights[];


typedef struct lightSetColor_Struct {
    u8 pad0[8];
    u8 a8;
    u8 a9;
    u8 aA;
    u8 pad1;
    u8 aC;
    u8 aD;
    u8 aE;
    u8 pad2[9];
} lightSetColor_Struct;

void lightSetColor(u8 arg0, u8 arg1, u8 arg2, u8 arg3) {
    lightSetColor_Struct *entry;

    entry = (lightSetColor_Struct *)(arg0 * 0x18 + gLights);
    entry->aC = arg1;
    entry->a8 = arg1;
    entry->aD = arg2;
    entry->a9 = arg2;
    entry->aE = arg3;
    entry->aA = arg3;
}
