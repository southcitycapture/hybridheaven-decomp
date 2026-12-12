#include "common.h"
extern void gobjSetPausable(void *);
extern s32 objStructStart(void *, void *);


typedef struct obj045Main_StructB {
    u8 pad0[2];
    u16 unk2;
    u8 pad4[12];
    u32 unk10;
} obj045Main_StructB;

typedef struct obj045Main_StructA {
    u8 pad0[0x38];
    obj045Main_StructB *unk38;
} obj045Main_StructA;
extern void objCommonHumanDestruct(void *, s32);
extern void obj045AInit();
extern void obj045BInit();
extern s32 modelCreate();

void obj045Main(obj045Main_StructA *arg0, s32 arg1) {
    gobjSetPausable(arg0);
    if (objStructStart(arg0, objCommonHumanDestruct) != 0) {
        switch (arg0->unk38->unk10 >> 16) {
        case 0:
            modelCreate(arg0, arg0->unk38->unk2, 2, 4, obj045AInit);
            break;
        case 1:
            modelCreate(arg0, arg0->unk38->unk2, 2, 4, obj045BInit);
            break;
        }
    }
}
