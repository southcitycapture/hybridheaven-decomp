#include "context.h"

/* GGA: sndCmdVolumeSlideTick */
void sndCmdVolumeSlideTick(void) {
    s32 var_v1;

    ((SndTrack *)D_800CBDA4)->flags = (u8) (((SndTrack *)D_800CBDA4)->flags | 1);
    ((SndTrack *)D_800CBDA4)->volSlideTicks = (u8) (((SndTrack *)D_800CBDA4)->volSlideTicks - 1);
    if (((SndTrack *)D_800CBDA4)->volSlideTicks != 0) {
        var_v1 = *(&((SndTrack *)D_800CBDA4)->volume);
        var_v1 += *(&((SndTrack *)D_800CBDA4)->volSlideStep);
        if (var_v1 < 0) {
            var_v1 = 0;
        } else if (var_v1 >= 0xFF01) {
            var_v1 = 0xFF00;
        }
        *(&((SndTrack *)D_800CBDA4)->volume) = (u16) var_v1;
        return;
    }
    *(&((SndTrack *)D_800CBDA4)->volume) = (u16) (((SndTrack *)D_800CBDA4)->volSlideTarget << 8);
}
