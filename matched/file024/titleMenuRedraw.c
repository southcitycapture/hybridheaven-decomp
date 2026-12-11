#include "context.h"

extern u8 gTitleCursor;
extern u16 gExpansionPak;
extern const u8 D_801CF110[];
extern const u8 D_801CF120[];
extern const u8 D_801CF130[];
extern const u8 D_801CF140[];
extern const u8 D_801CF150[];
extern const u8 D_801CF160[];
extern const u8 D_801CF170[];
extern void titleMenuMain();


void titleMenuRedraw(struct titleMenuRedraw_Struct *arg0, s32 arg1) {
    arg0->unk3C = 0x384;
    func_8001B204(0, 0x7D0, (s16) ((gTitleCursor * 0xA) + 0x76), D_801CF110);
    func_8001B204(1, 0x7D0, 0x76, D_801CF120);
    func_8001B204(2, 0x7D0, 0x80, D_801CF130);
    func_8001B204(3, 0x7D0, 0x8A, D_801CF140);
    func_8001B204(4, 0x7D0, 0x94, D_801CF150);
    if (gExpansionPak == 1) {
        func_8001B204(5, 0x7D0, 0x9E, D_801CF160);
    } else {
        func_8001B204(5, 0x7D0, 0x9E, D_801CF170, 6);
    }
    gobjSetMidProc(arg0, titleMenuMain);
}
