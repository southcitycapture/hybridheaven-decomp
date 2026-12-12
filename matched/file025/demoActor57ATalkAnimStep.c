#include "common.h"
extern s32 D_801E12F0;
extern f64 func_80034C24();
extern void objSetSeg9FromKind(void *, s32, s32);
extern u64 demoTimeGetMicros();
struct demoActor57ATalkAnim_Struct {
    u8 pad[0x80];
    u64 value;
};

typedef struct {
    f32 time;
    s32 type;
} demoActor57ATalkAnimStep_Struct;
extern demoActor57ATalkAnimStep_Struct D_801DAF48[];
#define LAST (((struct demoActor57ATalkAnim_Struct *)&D_801E1268)->value)
#define IDX (*(u32 *)&D_801E12F0)

void demoActor57ATalkAnimStep(void *arg0) {
    u64 d;

    d = demoTimeGetMicros() - LAST;
    if (D_801DAF48[IDX].time <= func_80034C24(d) / 1000000.0) {
        switch (D_801DAF48[IDX].type) {
        case 0:
            objSetSeg9FromKind(arg0, 0x57, 0);
            break;
        case 1:
            objSetSeg9FromKind(arg0, 0x57, 1);
            break;
        case 2:
            objSetSeg9FromKind(arg0, 0x57, 2);
            break;
        }
        IDX += 1;
        if (IDX >= 15) {
            LAST = demoTimeGetMicros(IDX);
        }
        IDX = IDX % 15;
    }
}
