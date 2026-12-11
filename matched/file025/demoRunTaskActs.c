#include "common.h"
extern void (*gDemoTaskEndProcs[])(void);
#include "common.h"
extern s32 gDemoNumber;
extern s32 gDemoCut;
extern s32 gDemoTasks[];
extern s32 gDemoTimelineMode;
typedef struct demoTaskDispatch_Struct {
    u32 unk0;
    u16 unk4;
    u16 pad6;
    s32 unk8;
} demoTaskDispatch_Struct;
extern s32 demoStepGetMode(s32, s32);

typedef s32 (*demoRunTaskActs_Fn)(s32, s32);
typedef struct demoRunTaskActs_Struct {
    u8 pad[0xC];
    s32 unkC;
    u8 pad2[8];
} demoRunTaskActs_Struct;
extern void demoStepArrive(s32, s32);
extern s32 demoStepHasArrived(s32, s32);
extern s32 demoStepIsTargetAct(void *, s32, s32, s32, s32, s32);
extern demoRunTaskActs_Fn ****gDemoActTables[];

s32 demoRunTaskActs(s32 arg0, demoTaskDispatch_Struct *arg1) {
    demoRunTaskActs_Fn **tbl;
    s32 r;
    s32 ok;
    s32 sp68;
    s32 i;

    tbl = gDemoActTables[gDemoNumber][gDemoCut][arg0];
    if (tbl != NULL) {
        for (i = 0; (tbl = (demoRunTaskActs_Fn **)gDemoActTables[gDemoNumber][gDemoCut][arg0][i]) != NULL; i++) {
            r = gDemoActTables[gDemoNumber][gDemoCut][arg0][i][((demoRunTaskActs_Struct *)gDemoTasks[arg0])[i].unkC](arg1->unk4, arg1->unk8);
            if (gDemoTimelineMode != 0) {
                ((demoRunTaskActs_Struct *)gDemoTasks[arg0])[i].unkC = r;
            } else if (demoStepGetMode(gDemoNumber, gDemoCut) != -1) {
                ok = demoStepIsTargetAct(&sp68, gDemoNumber, gDemoCut, arg0, i, r);
                if (ok != 0) {
                    if (demoStepHasArrived(arg0, i) == 0) {
                        demoStepArrive(arg0, i);
                    }
                } else {
                    ((demoRunTaskActs_Struct *)gDemoTasks[arg0])[i].unkC = r;
                }
            }
        }
        return 1;
    }
    return 0;
}
