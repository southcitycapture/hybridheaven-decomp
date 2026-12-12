#include "common.h"

typedef struct itemUseFxEnd_Struct {
    u8 pad[0x34];
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 pad37[0x15];
    u16 unk4C;
    u16 unk4E;
} itemUseFxEnd_Struct;

extern void gobjDestroy(s32);
extern s32 battleIsActive(void);
extern s32 fileRelease(s32);
extern itemUseFxEnd_Struct *D_801E4080;

void itemUseFxEnd(s32 arg0, s32 arg1) {
    if ((s32) D_801E4080->unk4C >= (s32) (D_801E4080->unk4E + 0x8002)) {
        if (battleIsActive() != 1) {
            fileRelease(0x1AA);
            fileRelease(0x1AB);
            fileRelease(0x1AC);
            fileRelease(0x1AD);
            fileRelease(0x1AF);
        }
        gobjDestroy(arg0);
        D_801E4080 = NULL;
    }
}
