#include "context.h"

typedef struct itemMenuUseEnd_Struct {
    u8 pad0[0x168];
    s16 unk168;
    u8 pad1[0xEF0 - 0x16A];
    u16 unkEF0;
    u8 pad2[0x1035 - 0xEF2];
    u8 unk1035;
} itemMenuUseEnd_Struct;

extern void gobjDestroy(s32);
extern void gobjPauseOff(void);
extern s32 battleIsActive(void);
extern s32 battleCmdDimmerClose(void);

void itemMenuUseEnd(s32 arg0, s32 arg1) {
    if (((itemMenuUseEnd_Struct *) gGameWork)->unk1035 == 0) {
        if (battleIsActive() == 1) {
            battleCmdDimmerClose();
        }
        ((itemMenuUseEnd_Struct *) gGameWork)->unk168 = 0;
        ((itemMenuUseEnd_Struct *) gGameWork)->unkEF0 = ((itemMenuUseEnd_Struct *) gGameWork)->unkEF0 & 0xFFEF;
        gobjPauseOff();
        gobjDestroy(arg0);
    }
}
