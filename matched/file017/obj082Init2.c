#include "common.h"

extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern s32 kindGetAddr(s32, s32);
extern u8 gSdataModelDobjDesc[];
extern void obj082Idle(s32 arg0, s32 arg1);

typedef struct obj082Init2_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
} obj082Init2_Arg0;

void obj082Init2(obj082Init2_Arg0 *arg0, void *arg1) {
    dobjCreate(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    arg0->unk2C = 0xC00;
    arg0->unk74 = kindGetAddr(0x2FA, 8);
    gobjSetMidProc(arg0, obj082Idle);
}
