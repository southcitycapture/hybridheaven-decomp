#include "common.h"
typedef struct func_8024F024_Vec { s32 a; s32 b; s32 c; } func_8024F024_Vec;
extern func_8024F024_Vec D_80254AC4;
extern void gobjSetMidProc(void *, void *);
extern s32 func_80010550(void **, s32, void **);
extern s32 func_800178E8(void);
extern void func_800179B0(void *);
extern void func_8013A1B4();
typedef struct func_8024FF60_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} func_8024FF60_Struct;
void func_8024FF60(func_8024FF60_Struct *arg0, s32 arg1, s32 arg2);
typedef struct func_8024FECC_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} func_8024FECC_Struct;

extern u8 D_8025522C[];

void func_8024FECC(func_8024FECC_Struct *arg0, s32 arg1, s32 arg2) {
    s32 val = arg0->unk5C;

    if ((func_80010550((void **)arg1, val, (void **)arg2) != 0) && (func_800178E8() != 0)) {
        func_8013A1B4((void **)arg1, D_80254AC4, 0xFFFFFF);
        func_800179B0(D_8025522C);
        gobjSetMidProc(arg0, (void *)func_8024FF60);
    }
}
