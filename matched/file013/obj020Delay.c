#include "context.h"

struct obj020Delay_Struct {
    u8 pad[0x90];
    s16 unk90;
};

extern void obj020CamLine386();

void obj020Delay(struct obj020Delay_Struct *arg0, s32 arg1) {
    s16 temp_v0;

    temp_v0 = arg0->unk90;
    arg0->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        arg0->unk90 = 0x3F;
        func_80020744(0x1C4);
        gobjSetMidProc(arg0, obj020CamLine386);
    }
}
