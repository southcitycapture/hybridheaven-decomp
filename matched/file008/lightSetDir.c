#include "context.h"

extern u8 gLights[];

struct lightSetDir_Struct {
    u8 pad0[0x10];
    s8 unk10;
    s8 unk11;
    s8 unk12;
};

void lightSetDir(s32 arg0, s8 arg1, s8 arg2, s8 arg3) {
    struct lightSetDir_Struct *temp_v0;

    if (&arg0 == NULL) {
        arg0 = 0;
    }
    if (&arg1 == NULL) {
        arg1 = 0;
    }
    if (&arg2 == NULL) {
        arg2 = 0;
    }
    if (&arg3 == NULL) {
        arg3 = 0;
    }
    arg0 = arg0 & 0xFF;
    temp_v0 = (struct lightSetDir_Struct *) (gLights + arg0 * 24);
    temp_v0->unk10 = arg1;
    temp_v0->unk11 = arg2;
    temp_v0->unk12 = arg3;
}
