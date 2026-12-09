#include "context.h"


extern OSPfsState gContPakSaveId;

u8 contPakCreateSave(u8 arg0, u8 arg1, s32 arg2) {
    u8 sp4C[12];
    OSPfsState s;
    u8 v;

    v = contPakProbe(arg0);
    if (v == 0) {
        s = gContPakSaveId;
        s.ext_name[0] = arg1 + 0x10;
        s.file_size = arg2;
        switch (osPfsAllocateFile(&gContPakPfs[arg0 * 0x68], s.company_code, s.game_code, s.game_name, s.ext_name, arg2, sp4C)) {
        case 0: v = 0; break;
        case 1: v = 1; break;
        case 2: v = 2; break;
        case 3: v = 8; break;
        case 4: v = 3; break;
        case 5: v = 9; break;
        case 7: v = 10; break;
        case 8: v = 11; break;
        case 9: v = 12; break;
        default: v = 0; break;
        }
    }
    return v;
}
