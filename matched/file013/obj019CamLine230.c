#include "context.h"

extern s32 camera_changeEX(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void obj019Part1Rise();
extern u8 D_802498E8[];
void obj019CamLine230(s32 arg0, s32 arg1) {
    if (camera_changeEX(D_802498E8, 0xE6, arg0, 0, 2, 1.0f, 668.0f, 35.0f, 179.0f, 1.5f, (673.0f), 18.0f, 249.0f, 0.0f, 35.0f, -1, -1) == 0) {
        sndPlay2(0x1BF);
        *(s16 *)((u8 *)&gGameWork + 0x194) = 1;
        *(s16 *)((u8 *)&gGameWork + 0x192) = 4;
        *(s32 *)((u8 *)&gGameWork + 0xF10) = 0x03480017;
        *(s16 *)((u8 *)&gGameWork + 0xF0C) = 0;
        *(s16 *)((u8 *)&gGameWork + 0xF00) = 0x1000;
        *(f32 *)((u8 *)&gGameWork + 0xF08) = 6.5f;
        gobjSetMidProc((void *)arg0, (void *)obj019Part1Rise);
    }
}
