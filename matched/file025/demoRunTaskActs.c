#include "common.h"
extern void (*D_801D8D28[])(void);
#include "common.h"
extern s32 D_801D8CE4;
extern s32 gDemoCut;
extern s32 gDemoTasks[];
extern s32 D_801DE828;
typedef struct func_801BF850_Struct {
    u32 unk0;
    u16 unk4;
    u16 pad6;
    s32 unk8;
} func_801BF850_Struct;
extern s32 func_801C2024(s32, s32);

typedef s32 (*demoRunTaskActs_Fn)(s32, s32);
typedef struct demoRunTaskActs_Struct {
    u8 pad[0xC];
    s32 unkC;
    u8 pad2[8];
} demoRunTaskActs_Struct;
extern void func_801C157C(s32, s32);
extern s32 func_801C1780(s32, s32);
extern s32 func_801C20C4(void *, s32, s32, s32, s32, s32);
extern demoRunTaskActs_Fn ****D_801D8C74[];

s32 demoRunTaskActs(s32 arg0, func_801BF850_Struct *arg1) {
    demoRunTaskActs_Fn **tbl;
    s32 r;
    s32 ok;
    s32 sp68;
    s32 i;

    tbl = D_801D8C74[D_801D8CE4][gDemoCut][arg0];
    if (tbl != NULL) {
        for (i = 0; (tbl = (demoRunTaskActs_Fn **)D_801D8C74[D_801D8CE4][gDemoCut][arg0][i]) != NULL; i++) {
            r = D_801D8C74[D_801D8CE4][gDemoCut][arg0][i][((demoRunTaskActs_Struct *)gDemoTasks[arg0])[i].unkC](arg1->unk4, arg1->unk8);
            if (D_801DE828 != 0) {
                ((demoRunTaskActs_Struct *)gDemoTasks[arg0])[i].unkC = r;
            } else if (func_801C2024(D_801D8CE4, gDemoCut) != -1) {
                ok = func_801C20C4(&sp68, D_801D8CE4, gDemoCut, arg0, i, r);
                if (ok != 0) {
                    if (func_801C1780(arg0, i) == 0) {
                        func_801C157C(arg0, i);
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
