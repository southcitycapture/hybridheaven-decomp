#include "context.h"

typedef struct obj058Actor30Delay_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj058Actor30Delay_Struct;

extern struct obj058Actor57Place_StructTriple D_802520E0;
extern void obj058Actor30Message5();

void obj058Actor30Delay(obj058Actor30Delay_Struct *arg0, s32 arg1) {
    if (arg0->unk90++ >= 0x1E) {
        humanoidSetNodesMotion((void **) arg1, D_802520E0, 0xFFFFFF);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, &obj058Actor30Message5);
    }
}
