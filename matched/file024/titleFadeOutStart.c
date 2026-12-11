#include "context.h"

struct titleFadeOutStart_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};

extern struct titleFadeOutStart_Struct D_801CC9D0;
extern s32 D_801BBC2C;
extern s32 gTitleFadeObj;
s32 func_8012C4D0(s32, struct titleFadeOutStart_Struct, s32);

s32 titleFadeOutStart(arg0)
s8 arg0;
{
    if (gTitleFadeObj == 0) {
        gTitleFadeObj = func_8012C4D0(D_801BBC2C, D_801CC9D0, 3);
        if (gTitleFadeObj != 0) {
            ((s8 *)gTitleFadeObj)[0x90] = arg0;
            return 1;
        }
    }
    return 0;
}
