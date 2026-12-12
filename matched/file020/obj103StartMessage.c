#include "common.h"

extern u8 D_80244430[];
extern u8 D_802444D0[];
extern const u8 D_80246B18[];
extern s32 gObj103MotionModel;
extern void gobjSetMidProc(void *, void *);
extern void msgStart(void *);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 motionModelPlay(void *, void *);
struct obj103StartMessage_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
typedef struct obj103Message_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj103Message_Struct;
void obj103Message(obj103Message_Struct *arg0, s32 arg1);
void obj103StartMessage(struct obj103StartMessage_Struct *arg0, s32 arg1) {
    if (arg0->unk3C++ >= 0x3C) {
        msgStart(D_802444D0);
        camera_changeEX(D_80246B18, 0x1C2, (s32)arg0, 0, 1, 0.0f, (-301.600006f), 11.3999996f, 505.100006f, 0.0f, (-321.600006f), 12.5f, 482.200012f, 0.0f, 35.0f, -1, -1);
        arg0->unk3C = 0;
        motionModelPlay(gObj103MotionModel, D_80244430);
        gobjSetMidProc(arg0, obj103Message);
    }
}
