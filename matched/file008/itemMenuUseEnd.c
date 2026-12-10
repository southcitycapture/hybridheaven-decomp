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
extern void func_8001F6FC(void);
extern s32 func_80126944(void);
extern s32 battleCmdDimmerClose(void);

void itemMenuUseEnd(s32 arg0, s32 arg1) {
    if (((itemMenuUseEnd_Struct *) D_801BBBF0)->unk1035 == 0) {
        if (func_80126944() == 1) {
            battleCmdDimmerClose();
        }
        ((itemMenuUseEnd_Struct *) D_801BBBF0)->unk168 = 0;
        ((itemMenuUseEnd_Struct *) D_801BBBF0)->unkEF0 = ((itemMenuUseEnd_Struct *) D_801BBBF0)->unkEF0 & 0xFFEF;
        func_8001F6FC();
        gobjDestroy(arg0);
    }
}
