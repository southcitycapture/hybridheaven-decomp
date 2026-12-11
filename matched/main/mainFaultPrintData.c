#include "context.h"

struct mainFaultPrintFlags_Struct;
void mainFaultPrintFlags(s32 arg0, s32 arg1, struct mainFaultPrintFlags_Struct *arg2);

extern u8 D_80037358[];
extern u8 D_800374A8[];
extern u8 D_8003761C[];
extern u8 D_8004B414[];
extern u8 D_8004B41C[];
extern u8 D_8004B5B8[];

typedef struct mainFaultPrintData_StructSub {
    u8 pad[0xF8];
    s32 unkF8;
    u8 pad2[0x10];
    s32 unk10C;
} mainFaultPrintData_StructSub;

typedef struct mainFaultPrintData_Struct {
    u8 pad[0x20];
    mainFaultPrintData_StructSub sub;
    u8 pad2[0x120 - 0x20 - sizeof(mainFaultPrintData_StructSub)];
    s32 unk120;
} mainFaultPrintData_Struct;

void mainFaultPrintData(mainFaultPrintData_Struct *arg0) {
    mainFaultPrintData_StructSub *p;

    p = &arg0->sub;
    mainFaultPrintFlags(arg0->unk120, (s32)D_8004B414, (struct mainFaultPrintFlags_Struct *)D_80037358);
    mainFaultPrintFlags(p->unkF8, (s32)D_8004B41C, (struct mainFaultPrintFlags_Struct *)D_800374A8);
    mainFaultPrintFlags(p->unk10C, (s32)D_8004B5B8, (struct mainFaultPrintFlags_Struct *)D_8003761C);
}
