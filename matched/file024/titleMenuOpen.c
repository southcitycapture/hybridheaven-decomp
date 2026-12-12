#include "context.h"

extern u8 gTitleCursor;
extern u16 gExpansionPak;
extern const u8 D_801CEBB4[];
extern const u8 D_801CEBC4[];
extern const u8 D_801CEBD4[];
extern const u8 D_801CEBE4[];
extern const u8 D_801CEBF4[];
extern const u8 D_801CEC04[];
extern const u8 D_801CEC14[];
extern void titleMenuMain();

typedef struct titleMenuOpen_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} titleMenuOpen_Struct;

void titleMenuOpen(titleMenuOpen_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk3C;
    arg0->unk3C = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        arg0->unk3C = 0x384;
        msgPrintf(0, 0x7D0, (s16) ((gTitleCursor * 0xA) + 0x76), D_801CEBB4);
        msgPrintf(1, 0x7D0, 0x76, D_801CEBC4);
        msgPrintf(2, 0x7D0, 0x80, D_801CEBD4);
        msgPrintf(3, 0x7D0, 0x8A, D_801CEBE4);
        msgPrintf(4, 0x7D0, 0x94, D_801CEBF4);
        if (gExpansionPak == 1) {
            msgPrintf(5, 0x7D0, 0x9E, D_801CEC04);
        } else {
            msgPrintf(5, 0x7D0, 0x9E, D_801CEC14, 6);
        }
        gobjSetMidProc((s32) arg0, titleMenuMain);
    }
}
