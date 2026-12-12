#include "common.h"

extern const u8 D_8025CBA8[];
extern void gobjSetMidProc(void *, s32);
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
typedef struct obj047ChildACamLine272_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj047ChildACamLine272_Struct;
extern void obj047ChildAPlayerAct1();
void obj047ChildACamLine272(obj047ChildACamLine272_Struct *arg0, s32 arg1) {
    if (camera_changeEX(D_8025CBA8, 0x272, arg0, 0, 2,
        15.0f, 487.0f, -32.0f, (-441.0f), 4294967296.0f,
        13.0f, -292.0f, -5.0f, 0.0f, 55.0f, -1, -1) == 0) {
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj047ChildAPlayerAct1);
    }
}
