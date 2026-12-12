#include "context.h"
extern void gobjSetMidProc(void *, void *);
extern void sndPlay2(s32);
extern s32 camRequestOperation1(s32);
extern s32 evtFlagTest(s32);

typedef struct obj025Main_StructB {
    u8 pad0[0x10];
    u32 unk10;
} obj025Main_StructB;

typedef struct obj025Main_StructA {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x38 - 0x30];
    obj025Main_StructB *unk38;
    u8 pad2[0x3E - 0x3C];
    u8 unk3E;
} obj025Main_StructA;

extern u8 gGameWork[];
extern void obj025MoveAway();
extern void obj025CamMove();

void obj025Main(obj025Main_StructA *arg0, s32 arg1) {
    *(f32 *) (gGameWork + 0x390) = 0.0f;
    *(f32 *) (gGameWork + 0x394) = 0.0f;
    *(f32 *) (gGameWork + 0x398) = 0.0f;
    if ((arg0->unk38->unk10 >> 0x18) == 0) {
        if (evtFlagTest(0x50) != 0) {
            gobjSetMidProc(arg0, obj025CamMove);
            arg0->unk2C = 0xC60;
            arg0->unk3E = 0;
            camRequestOperation1(0);
        }
    } else if (evtFlagTest(0x4F) != 0) {
        sndPlay2(0x144);
        gobjSetMidProc(arg0, obj025MoveAway);
        arg0->unk2C = 0xC20;
    }
}
