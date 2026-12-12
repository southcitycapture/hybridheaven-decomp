#include "common.h"


extern void gobjSetMidProc(s32, void *);
extern s32 demoTaskInit(s32);
extern void demoTask4FilesReset(void);
extern void demoMotionBindReset(void);
extern void demoBlinkReset(void);
extern void obj041Main(s32 arg0, s32 arg1);
extern s32 D_801DAABC;
extern s32 gDemoTask4Obj;
extern s32 D_801DAB18;

void obj041Init(s32 arg0, s32 arg1) {
    D_801DAABC = 0;
    gDemoTask4Obj = 0;
    D_801DAB18 = 0;
    demoTaskInit(4);
    demoTask4FilesReset();
    demoMotionBindReset();
    demoBlinkReset();
    gobjSetMidProc(arg0, (void *)obj041Main);
}


extern s32 demoIsRunning(void);
extern void modelsReset(void);
extern void obj041RunTask4(s32 arg0, s32 arg1);

void obj041Main(s32 arg0, s32 arg1) {
    D_801DAABC = 1;
    if (demoIsRunning() != 0) {
        modelsReset();
        gobjSetMidProc(arg0, obj041RunTask4);
    }
}


extern s32 demoTaskDispatch(void (**)(), s32, void *);
extern u8 gDemoTask4Cmds[];
extern u8 D_801E0BB0[];

void obj041RunTask4(s32 arg0, s32 arg1) {
    gDemoTask4Obj = arg0;
    D_801DAB18 = arg1;
    demoTaskDispatch(gDemoTask4Cmds, 4, D_801E0BB0);
}



s32 obj041IsReady(void) {
    return D_801DAABC;
}


extern s32 D_801DAAC0;

s32 demoTask4ModelsAdd(void) {
    return (D_801DAAC0 = D_801DAAC0 + 1) < 0xA;
}


extern s32 D_801DAAC4;

s32 demoTask4FilesAdd(void) {
    return (D_801DAAC4 = D_801DAAC4 + 1) < 0xA;
}

extern u8 gDemoTask4KindFiles[];
extern u8 D_801E0B38[];

extern void func_800279F0(void *, s32);
extern s32 demoFreeKindFiles(void *);
extern s32 demoFreeKindFile(void *);
extern u8 gModels[];
extern u8 gModelsUsed[];

typedef struct demoTask4Cleanup_StructBuffer {
    u8 pad[0xE0];
} demoTask4Cleanup_StructBuffer;

#define demoTask4Cleanup_StructBuffer demoTask4Cleanup_StructBuffer__demoTask4Cleanup

typedef struct demoTask4Cleanup_StructBuffer {
    u8 pad[0xE0];
} demoTask4Cleanup_StructBuffer;


s32 demoTask4Cleanup(void) {
    s32 i;
    s32 k;
    u8 *entry;

    if (D_801DAAC0 != 0) {
        i = 0;
        if (D_801DAAC0 > 0) {
            entry = gDemoTask4KindFiles;
            do {
                demoFreeKindFiles(entry);
                i++;
                entry += 0x18;
            } while (i < D_801DAAC0);
        }
        D_801DAAC0 = 0;
    }
    if (D_801DAAC4 != 0) {
        i = 0;
        if (D_801DAAC4 > 0) {
            entry = D_801E0B38;
            do {
                demoFreeKindFile(entry);
                i++;
                entry += 0xC;
            } while (i < D_801DAAC4);
        }
        D_801DAAC4 = 0;
    }
    demoTask4FilesReset();
    demoMotionBindReset();
    demoBlinkReset();
    for (k = 0; k < 20; k++) {
        gModelsUsed[k] = 0;
        func_800279F0(gModels + k * 0xE0, 0xE0);
    }
    return 1;
}
#undef demoTask4Cleanup_StructBuffer

typedef struct demoMotionSet_Struct {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    f32 unk8;
} demoMotionSet_Struct;
extern demoMotionSet_Struct **gDemoMotionSetTargets[];

s32 demoMotionBindSet(s32 arg0, s32 arg1) {
    gDemoMotionSetTargets[arg0] = (demoMotionSet_Struct **) arg1;
    return 1;
}



extern demoMotionSet_Struct gDemoMotionSetReqs[];

s32 demoMotionSet(s32 arg0, s32 arg1, u16 arg2, u16 arg3, f32 arg4) {
    demoMotionSet_Struct *temp_v1;

    temp_v1 = &gDemoMotionSetReqs[arg0];
    temp_v1->unk0 = arg1;
    temp_v1->unk4 = arg2;
    temp_v1->unk6 = arg3;
    temp_v1->unk8 = arg4;
    *gDemoMotionSetTargets[arg0] = temp_v1;
    return 1;
}

extern demoMotionSet_Struct **gDemoMotionBlendTargets[];

s32 demoMotionBindBlend(s32 arg0, s32 arg1) {
    gDemoMotionBlendTargets[arg0] = (demoMotionSet_Struct **) arg1;
    return 1;
}



extern demoMotionSet_Struct gDemoMotionBlendReqs[];

s32 demoMotionBlend(s32 arg0, s32 arg1, u16 arg2, u16 arg3, f32 arg4) {
    demoMotionSet_Struct *temp_v1;

    temp_v1 = &gDemoMotionBlendReqs[arg0];
    temp_v1->unk0 = arg1;
    temp_v1->unk4 = arg2;
    temp_v1->unk6 = arg3;
    temp_v1->unk8 = arg4;
    *gDemoMotionBlendTargets[arg0] = temp_v1;
    return 1;
}


void func_801CC528(void) {
}


extern s32 gDemoActorsStarted;

void demoActorsStart(void) {
    gDemoActorsStarted = 1;
}



s32 demoActorsWaiting(void) {
    return gDemoActorsStarted == 0;
}

extern u8 gDemoMotionSeqState[];

void demoMotionSeqReset(s32 arg0) {
    ((s32 *)gDemoMotionSeqState)[arg0] = 0;
}



s32 demoMotionSeq(s32 arg0, s32 (*arg1)(), s32 arg2, u16 arg3, u16 arg4, f32 arg5, s32 (*arg6)(), s32 arg7, u16 arg8, u16 arg9, f32 arg10) {
    s32 *temp_v1;

    temp_v1 = (s32 *)(gDemoMotionSeqState + (arg0 * 4));
    if (*temp_v1 == 0) {
        goto case0;
    }
    if (*temp_v1 == 1) {
        goto case1;
    }
    if (*temp_v1 == 2) {
        goto case2;
    }
    return 0;
case0:
    demoMotionSet(arg0, arg2, arg3, arg4, arg5);
    *temp_v1 = 1;
    goto out;
case1:
    if (arg1() != 0) {
        demoMotionBlend(arg0, arg7, arg8, arg9, arg10);
        *temp_v1 = 2;
    }
    goto out;
case2:
    if (arg6() == 0) {
        *temp_v1 = -1;
        return 1;
    }
out:
    return 0;
}


typedef struct demoBlinkAdd_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
} demoBlinkAdd_Struct;

extern s32 gDemoBlinkCount;
extern demoBlinkAdd_Struct gDemoBlinks[];

s32 demoBlinkAdd(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11) {
    demoBlinkAdd_Struct *temp_v1;

    temp_v1 = &gDemoBlinks[gDemoBlinkCount];
    temp_v1->unk0 = arg0;
    temp_v1->unk4 = arg1;
    temp_v1->unk8 = arg2;
    temp_v1->unkC = arg3;
    temp_v1->unk10 = arg4;
    temp_v1->unk14 = arg5;
    temp_v1->unk18 = arg6;
    temp_v1->unk1C = arg7;
    temp_v1->unk20 = arg8;
    temp_v1->unk24 = arg9;
    temp_v1->unk28 = arg10;
    temp_v1->unk2C = arg11;
    temp_v1->unk30 = 1;
    temp_v1->unk34 = 0;
    temp_v1->unk38 = 0;
    temp_v1->unk3C = -1;
    temp_v1->unk40 = 0;
    return gDemoBlinkCount += 1;
}

#define D_801DAAF4 D_801DAAF4__demoBlinkStep
#define gDemoBlinks gDemoBlinks__demoBlinkStep
#define objSetSeg9FromKind objSetSeg9FromKind__demoBlinkStep
#define objSetSeg10FromKind objSetSeg10FromKind__demoBlinkStep
#define demoBlinkAdd_Struct demoBlinkAdd_Struct__demoBlinkStep
#define demoBlinkEnable_Struct demoBlinkEnable_Struct__demoBlinkStep
typedef struct demoBlinkAdd_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
} demoBlinkAdd_Struct;
extern demoBlinkAdd_Struct gDemoBlinks[];
extern void objSetSeg9FromKind(void *, s32, s32);
extern void objSetSeg10FromKind(void *, s32, s32);
typedef struct demoBlinkEnable_Struct {
    u8 pad[0x24];
    s32 unk24;
} demoBlinkEnable_Struct;


typedef struct demoBlinkStep_StructEntry {
    s32 kind;
    s32 duration;
} demoBlinkStep_StructEntry;

extern demoBlinkStep_StructEntry *D_801DAAF4[];

void demoBlinkStep(s32 arg0) {
    demoBlinkAdd_Struct *s;
    demoBlinkStep_StructEntry *entries;
    void *object;
    s32 index;

    index = arg0 - 1;
    if ((&gDemoBlinks[arg0].unk0)[-5] != 0) {
        s = &gDemoBlinks[index];
        if (s->unk34 == 0) {
            entries = D_801DAAF4[s->unk28];
            if (entries[s->unk38].kind == -1) {
                s->unk38 = 0;
            }
            s->unk3C = entries[s->unk38].kind;
            s->unk40 = entries[s->unk38].duration;
            s->unk38++;
            s->unk34 = 1;
            return;
        }
        object = (void *)s->unk0;
        if (((demoBlinkEnable_Struct *)object)->unk24 != 0) {
            void (*callback)(void *, s32, s32) = NULL;
            s32 kind;

            if (s->unk24 == 1) {
                callback = objSetSeg9FromKind;
            } else {
                callback = (s->unk24 == 2) ? objSetSeg10FromKind : callback;
            }
            kind = s->unk3C;
            switch (kind) {
            case 0:
                if (s->unk2C != 0) {
                    (*callback)(object, s->unk14, s->unk18);
                } else {
                    (*callback)(object, s->unk4, s->unk8);
                }
                break;
            case 1:
                if (s->unk2C != 0) {
                    (*callback)(object, s->unk1C, s->unk20);
                } else {
                    (*callback)(object, s->unkC, s->unk10);
                }
                break;
            }
            s->unk40--;
            if (s->unk40 == 0) {
                s->unk34 = 0;
            }
        }
    }
}
#undef D_801DAAF4
#undef gDemoBlinks
#undef objSetSeg9FromKind
#undef objSetSeg10FromKind
#undef demoBlinkAdd_Struct
#undef demoBlinkEnable_Struct


extern void objSetSeg9FromKind(void *, s32, s32);
extern void objSetSeg10FromKind(void *, s32, s32);

typedef struct demoBlinkEnable_Struct {
    u8 pad[0x24];
    s32 unk24;
} demoBlinkEnable_Struct;

void demoBlinkEnable(s32 arg0, s32 arg1) {
    void (*var_v1)(void *, s32, s32);
    s32 temp_a0;
    s32 k = 0x44;
    s32 i = arg0 - 1;
    demoBlinkEnable_Struct *temp_a3;
    demoBlinkAdd_Struct *temp_v0;

    temp_a3 = (demoBlinkEnable_Struct *)((demoBlinkAdd_Struct *)((u8 *)gDemoBlinks + arg0 * k))[-1].unk0;
    if ((temp_a3->unk24 != 0) && (temp_v0 = (demoBlinkAdd_Struct *)((u8 *)gDemoBlinks + i * k),temp_v0->unk30 = arg1, arg1 == 0)) {
        temp_a0 = temp_v0->unk24;
        var_v1 = NULL;
        if (temp_a0 == 1) {
            var_v1 = objSetSeg9FromKind;
        } else if (temp_a0 == 2) {
            var_v1 = objSetSeg10FromKind;
        }
        if (temp_v0->unk2C != 0) {
            var_v1(temp_a3, temp_v0->unk14, temp_v0->unk18);
            return;
        }
        var_v1(temp_a3, temp_v0->unk4, temp_v0->unk8);
    }
}



void demoBlinkSetAlt(s32 arg0, s32 arg1) {
    void (*var_v1)(void *, s32, s32);
    s32 temp_a0;
    s32 temp_t1;
    s32 temp_a2;
    demoBlinkAdd_Struct *temp_a3;
    demoBlinkAdd_Struct *temp_v0;

    temp_t1 = 0x44;
    temp_a2 = arg0 - 1;
    temp_a3 = (demoBlinkAdd_Struct *)*(s32 *)((u8 *)gDemoBlinks + arg0 * temp_t1 - 0x44);
    if (temp_a3->unk24 != 0) {
        var_v1 = NULL;
        temp_v0 = (demoBlinkAdd_Struct *)((u8 *)gDemoBlinks + temp_a2 * temp_t1);
        temp_a0 = temp_v0->unk24;
        temp_v0->unk2C = arg1;
        if (temp_a0 == 1) {
            var_v1 = objSetSeg9FromKind;
        } else if (temp_a0 == 2) {
            var_v1 = objSetSeg10FromKind;
        }
        if (arg1 != 0) {
            var_v1(temp_a3, temp_v0->unk14, temp_v0->unk18);
            return;
        }
        var_v1(temp_a3, temp_v0->unk4, temp_v0->unk8);
    }
}


extern void demoKindFilesSlotsInit(s32, void *);
extern void demoKindFileSlotsInit(s32, void *);

void demoTask4FilesReset(void) {
    D_801DAAC0 = 0;
    D_801DAAC4 = 0;
    demoKindFilesSlotsInit(0xA, gDemoTask4KindFiles);
    demoKindFileSlotsInit(0xA, D_801E0B38);
}


void demoMotionBindReset(void) {
    s32 i;

    for (i = 0; i < 10; i++) {
        gDemoMotionSetTargets[i] = NULL;
        gDemoMotionBlendTargets[i] = NULL;
    }
}

#define gDemoBlinks gDemoBlinks__demoBlinkReset
#define demoBlinkAdd_Struct demoBlinkAdd_Struct__demoBlinkReset
typedef struct demoBlinkAdd_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
} demoBlinkAdd_Struct;
extern demoBlinkAdd_Struct gDemoBlinks[];


demoBlinkAdd_Struct gDemoBlinks[10];

void demoBlinkReset(void) {
    s32 i;

    gDemoBlinkCount = 0;
    for (i = 0; i < 10; i++) {
        gDemoBlinks[i].unk0 = 0;
        gDemoBlinks[i].unk4 = 0;
        gDemoBlinks[i].unk8 = 0;
        gDemoBlinks[i].unkC = 0;
        gDemoBlinks[i].unk10 = 0;
        gDemoBlinks[i].unk14 = 0;
        gDemoBlinks[i].unk18 = 0;
        gDemoBlinks[i].unk1C = 0;
        gDemoBlinks[i].unk20 = 0;
        gDemoBlinks[i].unk24 = 0;
        gDemoBlinks[i].unk28 = -1;
        gDemoBlinks[i].unk2C = 0;
        gDemoBlinks[i].unk30 = 0;
        gDemoBlinks[i].unk34 = 0;
        gDemoBlinks[i].unk38 = 0;
        gDemoBlinks[i].unk3C = -1;
        gDemoBlinks[i].unk40 = 0;
    }
}
#undef gDemoBlinks
#undef demoBlinkAdd_Struct


void obj041Cmd5Nop(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


void obj041Cmd6Restart(s32 arg0, s32 arg1) {
    s32 temp = gDemoTask4Obj;

    gobjSetMidProc(temp, (void *) obj041Main);
}


void obj041Cmd7Nop(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

