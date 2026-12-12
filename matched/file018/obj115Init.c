#include "common.h"

struct obj072StartScript_Struct {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0x1088 - 0x44];
    s32 unk1088;
    u8 pad2[0x10A0 - 0x108C];
    s32 unk10A0;
};
extern struct obj072StartScript_Struct gGameWork;
extern u8 D_80258BE4[];
extern void gobjSetMidProc(s32, void *);
extern s32 camRequestOperation1(s32);
extern s32 kugutuScriptInit(void *, s32);
typedef struct obj115Init_StructA {
    u8 pad[0x63];
    u8 unk63;
} obj115Init_StructA;
typedef struct obj115Init_StructB {
    u8 pad[0x2C];
    f32 *unk2C;
} obj115Init_StructB;
typedef struct obj115Init_Struct {
    u8 pad[0xDC];
    obj115Init_StructA *unkDC;
    obj115Init_StructB *unkE0;
} obj115Init_Struct;
void obj115Main(u64 arg0);
void obj115Init(s32 arg0, s32 arg1) {
    f32 *p;
    f32 x, y, z;

    if (((obj115Init_Struct *)&gGameWork)->unkDC->unk63 != 0) {
        p = ((obj115Init_Struct *)&gGameWork)->unkE0->unk2C;
        x = 495.0f - p[1];
        y = 300.0f - p[2];
        z = 276.0f - p[3];
        if (!((x * x + y * y + z * z) > 400.0f)) {
            camRequestOperation1(0);
            kugutuScriptInit(arg0, D_80258BE4);
            gobjSetMidProc(arg0, (void *)obj115Main);
        }
    }
}
