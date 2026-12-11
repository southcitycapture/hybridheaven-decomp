#include "common.h"

extern void gobjSetMidProc(s32, void *);
extern s32 camera_delete(u16);
extern s32 titleDestroy(void);
extern void debugMenuDraw();

typedef struct debugMenuCloseTitle_Struct {
    u8 pad[0x92];
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
} debugMenuCloseTitle_Struct;

extern debugMenuCloseTitle_Struct D_800892B0;

void debugMenuCloseTitle(s32 arg0, s32 arg1) {
    camera_delete(0x80);
    D_800892B0.unk92 = 0;
    D_800892B0.unk94 = 0;
    D_800892B0.unk96 = 0;
    D_800892B0.unk98 = 0;
    titleDestroy();
    gobjSetMidProc(arg0, debugMenuDraw);
}
