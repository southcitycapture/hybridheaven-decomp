#include "common.h"


typedef struct obj017Init_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x6];
    u16 unk36;
    u8 pad2[0x3C];
    s32 unk74;
} obj017Init_Struct;

typedef struct obj017Init_Inner {
    u32 unk0;
    u32 unk4;
} obj017Init_Inner;

typedef struct obj017Init_Entry {
    u16 *unk0;
    obj017Init_Inner *unk4;
} obj017Init_Entry;

extern s32 resSegToAddr(u16, s32);
extern void gobjSetMidProc(s32, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjFromPlacement(s32, s32);
extern void objSetDobjOwnKindModel(void *, s32, s32);
extern u8 gSdataModelDobjDesc[];
extern obj017Init_Entry *gKindTable[];
extern void obj017Main(s32 arg0, s32 arg1);

void obj017Init(obj017Init_Struct *arg0, s32 arg1) {
    obj017Init_Entry *temp_v0;

    dobjCreate(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    arg0->unk2C = arg0->unk2C | 0x800;
    objSetDobjFromPlacement(arg0, 0);
    objSetDobjOwnKindModel(arg0, 0, 0);
    temp_v0 = gKindTable[arg0->unk36];
    arg0->unk74 = resSegToAddr(*temp_v0->unk0, temp_v0->unk4->unk4);
    gobjSetMidProc(arg0, obj017Main);
}


void obj017Main(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


extern void objSetDobjKindModel(s32, s32, s32, s32);
#define obj026Main obj026Main__decl55
extern void obj026Main(s32, s32);

void obj026Init(s32 arg0, s32 arg1) {
    dobjCreate(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    objSetDobjFromPlacement(arg0, 0);
    objSetDobjKindModel(arg0, 0, 0x86, 0);
    gobjSetMidProc(arg0, obj026Main);
}
#undef obj026Main

#define objSetSeg9FromKind objSetSeg9FromKind__obj026Main
#define evtFlagTest evtFlagTest__obj026Main
extern s32 evtFlagTest(s32);
extern void objSetSeg9FromKind(s32, s32, s32);

void obj026Main(s32 arg0, s32 arg1)
{
    s32 flags;

    flags = 0;
    if (evtFlagTest(5)) flags = 1;
    if (evtFlagTest(3)) flags |= 2;
    if (evtFlagTest(6)) flags |= 4;
    if (flags == 0) goto zero;
    if (flags == 1) goto one;
    if (flags == 3) goto three;
    if (flags != 7) goto other;
    goto seven;
zero:
    objSetSeg9FromKind(arg0, 0x78, 1);
    return;
one:
    objSetSeg9FromKind(arg0, 0x78, 0);
    return;
three:
    objSetSeg9FromKind(arg0, 0x78, 1);
    return;
seven:
    objSetSeg9FromKind(arg0, 0x78, 0);
    return;
other:
    objSetSeg9FromKind(arg0, 0x78, 0);
}
#undef objSetSeg9FromKind
#undef evtFlagTest

