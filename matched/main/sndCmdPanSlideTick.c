#include "context.h"

struct sndCmdPanSlideTick_Struct {
    u8 pad[0x58];
    u16 unk58;
    u8 unk5A;
    u8 unk5B;
    s16 unk5C;
};

extern void sndSetPan();
extern u8 gSndCurTrackIndex;

/* GGA: sndCmdPanSlideTick */
void sndCmdPanSlideTick(void) {
    s32 temp_a1;
    s32 var_v1;

    temp_a1 = ((struct sndCmdPanSlideTick_Struct *) D_800CBDA4)->unk58;
    ((struct sndCmdPanSlideTick_Struct *) D_800CBDA4)->unk5B = (u8) (((struct sndCmdPanSlideTick_Struct *) D_800CBDA4)->unk5B - 1);
    temp_a1 &= 0x8000;
    temp_a1 &= 0xFFFF;
    if (((struct sndCmdPanSlideTick_Struct *) D_800CBDA4)->unk5B != 0) {
        var_v1 = ((struct sndCmdPanSlideTick_Struct *) D_800CBDA4)->unk58 & 0x7FFF;
        var_v1 += ((struct sndCmdPanSlideTick_Struct *) D_800CBDA4)->unk5C;
        if (var_v1 < 0) {
            var_v1 = 0;
        } else if (var_v1 >= 0x8000) {
            var_v1 = 0x7F00;
        }
        ((struct sndCmdPanSlideTick_Struct *) D_800CBDA4)->unk58 = (u16) var_v1;
    } else {
        ((struct sndCmdPanSlideTick_Struct *) D_800CBDA4)->unk58 = (u16) (((struct sndCmdPanSlideTick_Struct *) D_800CBDA4)->unk5A << 8);
    }
    ((struct sndCmdPanSlideTick_Struct *) D_800CBDA4)->unk58 = (u16) (temp_a1 | ((struct sndCmdPanSlideTick_Struct *) D_800CBDA4)->unk58);
    sndSetPan(gSndCurTrackIndex, temp_a1, (void **) &D_800CBDA4);
}
