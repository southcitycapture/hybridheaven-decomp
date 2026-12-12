#include "context.h"

typedef struct obj079Main_Struct {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad1[0x74 - 0x3E];
    s32 unk74;
} obj079Main_Struct;

extern s32 battleIsActive(void);
extern s32 kindGetAddr(s32, s32);
extern void obj079Sound();

extern s32 evtFlagTest(s32);
void obj079Main(obj079Main_Struct *arg0, s32 arg1) {
    if (battleIsActive() == 1) {
        arg0->unk74 = kindGetAddr(0x302, 3);
    } else {
        arg0->unk74 = kindGetAddr(0x302, 1);
    }
    if (evtFlagTest(0x133) != 0) {
        if (evtFlagTest(0x134) != 0) {
            if (evtFlagTest(0x135) != 0) {
                if (evtFlagTest(0x136) != 0) {
                    arg0->unk3C = 0;
                    gobjSetMidProc(arg0, obj079Sound);
                }
            }
        }
    }
}
