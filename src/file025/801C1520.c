#include "common.h"

extern u8 gDemoStepArrivals__demoStepArrivalsReset[];
extern s32 D_801D8DB0;
extern struct demoStepArrive_Struct gDemoSyncList[];

struct demoStepArrivalsReset_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

void demoStepArrivalsReset(void) {
    s32 i;
    struct demoStepArrivalsReset_Struct *p;

    D_801D8DB0 = 0;
    p = (struct demoStepArrivalsReset_Struct *)gDemoStepArrivals__demoStepArrivalsReset;
    for (i = 0; i < 32; i++) {
        p[i].unk0 = -1;
        p[i].unk4 = -1;
        p[i].unk8 = 0;
    }
}


struct demoStepArrive_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

#define demoStepArrivalsDebugCount demoStepArrivalsDebugCount__decl31
extern void demoStepArrivalsDebugCount();
extern struct demoStepArrive_Struct gDemoStepArrivals[];

void demoStepArrive(s32 arg0, s32 arg1) {
    s32 i;

    i = 0;
loop_1:
    if (gDemoStepArrivals[i].unk0 == -1) {
        gDemoStepArrivals[i].unk0 = arg0;
        gDemoStepArrivals[i].unk4 = arg1;
        gDemoStepArrivals[i].unk8 = 0;
        D_801D8DB0 += 1;
    } else {
        i++;
        if (gDemoSyncList != &gDemoStepArrivals[i]) {
            goto loop_1;
        }
    }
    demoStepArrivalsDebugCount(gDemoSyncList, arg1);
}
#undef demoStepArrivalsDebugCount


void demoStepArrivalRemove(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if ((arg0 == gDemoStepArrivals[i].unk0) && (arg1 == gDemoStepArrivals[i].unk4)) {
            gDemoStepArrivals[i].unk0 = -1;
            gDemoStepArrivals[i].unk4 = -1;
            gDemoStepArrivals[i].unk8 = 0;
            D_801D8DB0 -= 1;
            break;
        }
    }
    {
        extern void demoStepArrivalsDebugCount();
        demoStepArrivalsDebugCount();
    }
}


void demoStepArrivalMark(s32 arg0, s32 arg1) {
    s32 i;

    i = 0;
loop:
    if (arg0 == gDemoStepArrivals[i].unk0 && arg1 == gDemoStepArrivals[i].unk4) {
        gDemoStepArrivals[i].unk8 = 1;
        return;
    }
    i++;
    if (i != 32) goto loop;
}


void demoStepArrivalUnmark(s32 arg0, s32 arg1) {
    s32 i;

    i = 0;
loop:
    if (arg0 == gDemoStepArrivals[i].unk0 && arg1 == gDemoStepArrivals[i].unk4) {
        gDemoStepArrivals[i].unk8 = 0;
        return;
    }
    i++;
    if (i != 32) {
        goto loop;
    }
}


s32 demoStepArrivalsAllMarked(void) {
    s32 i;
    s32 r;

    r = 1;
    for (i = 0; i < 32; i++) {
        if (gDemoStepArrivals[i].unk0 != -1 && gDemoStepArrivals[i].unk4 != -1) {
            r &= gDemoStepArrivals[i].unk8;
        }
    }
    {
        extern void demoStepArrivalsDebugCount();
        demoStepArrivalsDebugCount(r);
    }
    return r;
}



s32 demoStepArrivalsAny(void) {

    return (D_801D8DB0 != 0) ? 1 : 0;
}


s32 demoStepHasArrived(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if (arg0 == gDemoStepArrivals[i].unk0 && arg1 == gDemoStepArrivals[i].unk4) return 1;
    }
    return 0;
}



s32 demoStepArrivalCount(void) {
    return D_801D8DB0;
}

#define demoStepArrive_Struct demoStepArrive_Struct__demoStepArrivalsDebugCount
struct demoStepArrive_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

#undef demoStepArrive_Struct
#define gDemoStepArrivals gDemoStepArrivals__demoStepArrivalsDebugCount_f6bb5715
#define demoStepArrive_Struct demoStepArrive_Struct__demoStepArrivalsDebugCount_f6bb5715
struct demoStepArrive_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct demoStepArrive_Struct gDemoStepArrivals[];


void demoStepArrivalsDebugCount(void) {
    s32 i;
    s32 count;

    count = 0;
    for (i = 0; i < 32; i++) {
        if (gDemoStepArrivals[i].unk0 != -1) {
            count++;
        }
    }
}
#undef gDemoStepArrivals
#undef demoStepArrive_Struct
#define demoStepArrive_Struct demoStepArrive_Struct__demoStepArrivalsDebugCount
#undef demoStepArrive_Struct

