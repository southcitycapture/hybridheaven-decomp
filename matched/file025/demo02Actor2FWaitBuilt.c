#include "context.h"
struct demo02Actor2FMain_StructP { u8 pad[0x5C]; s32 u5C, u60, u64; };
struct demo02Actor2FMain_StructQ { u8 pad[0x76]; u8 u76; };
struct demo02Actor2FMain_StructR { u8 pad[4]; struct demo02Actor2FMain_StructS *u4; };
struct demo02Actor2FMain_StructS { u8 pad[0x2C]; struct demo02Actor2FMain_StructP *u2C; };
struct demo02Actor2FMain_StructT { u8 pad[0x5C]; struct demo02Actor2FMain_StructQ *u5C; };
void demo02Actor2FMain(struct demo02Actor2FMain_StructT *arg0, struct demo02Actor2FMain_StructR *arg1);

extern u8 D_801D29C4[];

struct demo00Actor2BWaitBuilt_Struct {
    u8 pad[0x24];
    s32 unk24;
};

void demo02Actor2FWaitBuilt(struct demo00Actor2BWaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        gobjSetMidProc(arg0, (void (*)(void))demo02Actor2FMain);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))D_801D29C4);
}
