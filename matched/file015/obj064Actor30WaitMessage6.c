#include "context.h"
extern obj064Actor30Place_Vec D_80254B0C;
extern void gobjSetMidProc(void *, void *);
extern s32 func_80010550(void **, s32, void **);
extern s32 func_800178E8(void);
extern void func_80017990(void *);
extern void func_8013A1B4();

void obj064Actor30CamLine520(struct obj058Actor57MoveEnd_Struct *arg0, s32 arg1);

typedef struct obj064Actor30WaitMessage6_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30WaitMessage6_Struct;

extern u8 D_80255324[];

void obj064Actor30WaitMessage6(obj064Actor30WaitMessage6_Struct *arg0, s32 arg1, s32 arg2) {
    s32 val = arg0->unk5C;

    if ((func_80010550(arg1, val, arg2) != 0) && (func_800178E8() != 0)) {
        func_8013A1B4((void **)arg1, D_80254B0C, 0xFFFFFF);
        func_80017990(D_80255324);
        gobjSetMidProc(arg0, (void *)obj064Actor30CamLine520);
    }
}
