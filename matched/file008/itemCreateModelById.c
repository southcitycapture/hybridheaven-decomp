#include "common.h"
extern u8 gItemTable[];
s32 itemMenuCreateIcon(void *arg0, u16 arg1, u8 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6);
typedef struct itemMenuBuildPage_Rec {
    u8 pad0[2];
    u16 unk2;
    u8 unk4;
    u8 unk5;
} itemMenuBuildPage_Rec;
s32 itemTableFind(s32 arg0);


s32 itemCreateModelById(void *arg0, u8 arg1, f32 arg2, f32 arg3, f32 arg4, s32 arg5) {
    u8 index;
    s32 result;
    itemMenuBuildPage_Rec *e;
    void *mode;

    index = itemTableFind(arg1 & 0xFF);
    mode = (void *)(u32)*((u8 *)&arg5 + 3);
    if (*((u8 *)&arg5 + 3) == 1) {
        e = &((itemMenuBuildPage_Rec *)gItemTable)[index];
        result = itemMenuCreateIcon(*(void **)&arg0, e->unk2, e->unk4, arg2, arg3, arg4, (s32)mode);
    } else if (mode == (void *)2) {
        e = &((itemMenuBuildPage_Rec *)gItemTable)[index];
        result = itemMenuCreateIcon(*(void **)&arg0, e->unk2, e->unk5, arg2, arg3, arg4, (s32)mode);
    }
    return result;
}
