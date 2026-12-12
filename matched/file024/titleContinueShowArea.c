#include "context.h"

typedef struct titleContinueShowArea_Struct { u8 b[11]; } titleContinueShowArea_Struct;
extern titleContinueShowArea_Struct D_801CCAD4;
extern u8 titleContinueAreaFadeIn[];
extern s32 pakSelectedArea();
typedef struct titleContinueShowArea_S2 { u8 pad[0x28]; s16 unk28; } titleContinueShowArea_S2;

extern s32 gobjCollectDobjs(void *);
void titleContinueShowArea(s32 arg0, titleContinueShowArea_S2 **arg1) {
    u8 c;
    u8 v;
    titleContinueShowArea_Struct sp40;

    sp40 = D_801CCAD4;
    if (gTitleFadeState == 2) {
        if (pakSelectedArea() == 0xFF) {
            roomRequestChange(0x15, 0x10D, 6, 1, 0);
            gobjSetMidProc(arg0, titleContinueIdle);
            return;
        }
        v = sp40.b[pakSelectedArea() - 1];
        if (v != 0) {
            v = (v - 1) & 0xFF;
            dobjCreateSprite((u8 *)arg0, &c, 0x66, 0x20, 0x64, 0x100, 0x10, 0, 0, 0, 0x228, v + 0x1A);
            gobjCollectDobjs((void *)arg0);
            (*arg1)->unk28 = 0x100;
        }
        gobjSetMidProc(arg0, titleContinueAreaFadeIn);
    }
}
