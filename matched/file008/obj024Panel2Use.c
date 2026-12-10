#include "context.h"

typedef struct obj024Panel2Use_Struct {
    u8 pad[0x90];
    s16 unk90;
} obj024Panel2Use_Struct;

extern void obj024Panel2End();

void obj024Panel2Use(obj024Panel2Use_Struct *arg0, s32 arg1) {
    s16 temp_v0;

    temp_v0 = arg0->unk90;
    arg0->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        func_800179B0(D_80217FB0);
        func_80020744(0x3DC);
        gobjSetMidProc(arg0, obj024Panel2End);
    }
}
