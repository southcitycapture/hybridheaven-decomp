#include "common.h"

extern s32 gDemoTimelines[];
extern s32 gDemoNumber;
extern s32 gDemoCut;
extern s32 gDemoTimelinePos;
extern s32 D_801D8CF4;
extern s32 gDemoFinished;
extern void (*gDemoTaskEndProcs[])(void);
void demoEndCut(void);
void demoAdvanceCut(void);

#ifndef DPRINT
#define DPRINT(args)
#endif

typedef struct demoUpdateTimeline_Args {
    s32 a;
    s32 b;
    s32 c;
} demoUpdateTimeline_Args;

typedef struct demoUpdateTimeline_Struct {
    u64 time;
    u32 flags;
    demoUpdateTimeline_Args args;
} demoUpdateTimeline_Struct;

#define TBL ((demoUpdateTimeline_Struct **)((s32 *)gDemoTimelines[gDemoNumber] + gDemoCut))

extern s32 D_801BF7A0();

s32 demoUpdateTimeline(void) {
    demoUpdateTimeline_Struct *e;
    demoUpdateTimeline_Struct cur;
    u64 t;
    s32 v;
    s32 i;
    s32 m;

    v = (s32)*TBL;
    if (v) {
        t = (*TBL + gDemoTimelinePos)->time;
        v = (t & 0x80000000) ? 1 : 0;
        if (v == 0) {
            if (demoTimeElapsed(t) != 0) {
                do {
                    m = 1;
                    for (i = 0; i != 9; i++) {
                        e = *TBL + gDemoTimelinePos;
                        if (e->flags & m) {
                            D_801BF7A0(i, e->args);
                            DPRINT((i, cur.flags));
                        }
                        m <<= 1;
                    }
                    gDemoTimelinePos = gDemoTimelinePos + 1;
                } while (demoTimeElapsed((*TBL + gDemoTimelinePos)->time) != 0);
                return 1;
            }
        } else if (demoTimeElapsed(t & 0x7FFFFFFF) != 0) {
            demoEndCut();
            D_801D8CF4 = (*TBL + gDemoTimelinePos)->flags;
            demoAdvanceCut();
            gDemoFinished = *TBL == 0;
            return 0;
        }
    }
    return 1;
}
