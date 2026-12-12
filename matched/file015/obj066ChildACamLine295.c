#include "context.h"

typedef struct obj066ChildACamLine295_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj066ChildACamLine295_Struct;

extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void obj066ChildACamLine2AC();
extern const u8 D_802595B8[];
extern f32 D_8025978C;
extern f32 D_80259790;
extern f32 D_80259794;
extern f32 D_80259798;
extern f32 D_8025979C;
extern f32 D_802597A0;
extern f32 D_802597A4;
extern f32 D_802597A8;

void obj066ChildACamLine295(obj066ChildACamLine295_Struct *arg0, s32 arg1) {
    camera_changeEX(D_802595B8, 0x295, arg0, 0, 2, 0.0242666658f, (-774.900024f), 17.6000004f, (-6.5999999f), 0.0497500002f, (-759.799988f), 15.3999996f, (-6.0999999f), 0.0f, 35.0f, -1, -1);
    if (arg0->unk90++ >= 0x28) {
        D_80089354 = 0;
        fadeStart(arg0, 0xFF, 0xFF, 0xFF, 0x14, 0, 1, 0);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj066ChildACamLine2AC);
    }
}
