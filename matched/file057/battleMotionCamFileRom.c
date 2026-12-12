#include "context.h"
struct battleMotionCamTrack_Struct {
    u8 pad[4];
    s32 *unk4;
};
extern struct battleMotionCamTrack_Struct *gKindTable[];

extern s32 fileRomStart();

extern f32 battleMotionCamKeyPos(void *, f32 *, f32 *, s16 *, u16 *);
s64 battleMotionCamFileRom(u16 arg0) {
    return fileRomStart(**(u16 **)gKindTable[arg0], arg0);
}
