#include "common.h"

typedef struct obj047ChildAWaitPlayerY_Inner {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
} obj047ChildAWaitPlayerY_Inner;
typedef struct obj047ChildAWaitPlayerY_Outer {
    u8 pad[0x2C];
    obj047ChildAWaitPlayerY_Inner *unk2C;
} obj047ChildAWaitPlayerY_Outer;
extern obj047ChildAWaitPlayerY_Outer *D_801BBCD0;
extern const u8 D_8025CCF8[];
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
typedef struct obj047ChildACamLine2CA_Pos {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj047ChildACamLine2CA_Pos;
typedef struct obj047ChildACamLine2CA_Obj {
    u8 pad[0x2C];
    obj047ChildACamLine2CA_Pos *unk2C;
} obj047ChildACamLine2CA_Obj;
void obj047ChildACamLine2CA(s32 arg0, s32 arg1) {
    camera_changeEX(D_8025CCF8, 0x2CA, arg0, 0, 1, 0.0f, -243.0f, (-630.0f), -64.0f, 0.0f, ((obj047ChildACamLine2CA_Obj *)D_801BBCD0)->unk2C->unk4, ((obj047ChildACamLine2CA_Obj *)D_801BBCD0)->unk2C->unk8 + 10.0f, ((obj047ChildACamLine2CA_Obj *)D_801BBCD0)->unk2C->unkC, 0.0f, 55.0f, -1, -1);
}
