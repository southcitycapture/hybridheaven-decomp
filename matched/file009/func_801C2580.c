#include "common.h"
/* Fable 5.2 12-06 (parked trio unparked): the unit owns its .data object (tools/hh/data_storage/file009/); reached through a local pointer. */
struct func_801C2E20_Struct10 {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
};
extern struct func_801C2E20_Struct10 D_801E0B10;

struct func_801C2580_State {
    u8 pad[0x78];
    s16 active;
};
struct func_801C2580_Object {
    u8 pad[0x2C];
    u32 flags;
    u8 pad30[0x2C];
    struct func_801C2580_State *state;
};
struct func_801C2580_Config {
    u8 pad[0x1B8];
    u16 first;
    u8 pad1BA[2];
    s32 data;
    f32 value;
    u16 second;
    u8 pad1C6[2];
    s32 data2;
    f32 value2;
    u8 pad1D0[0x10];
    f32 unk1E0;
};
extern struct func_801C2580_Config D_801BBBF0;
extern s32 func_801C3BBC(void);
extern void func_801C3B10(s32);
extern void func_801C3BAC(u16);
extern void func_801C3B2C(s32);
extern void func_801C3BF0(void);
extern u16 func_801C3B5C(void);
extern void gobjSetMidProc(void *, void *);
extern void func_801E5010(void *, s32);
extern void func_8013A1B4();
extern void func_801C2820();
extern void func_801C29BC();
extern void func_801C2A74();
extern void func_801C2B00();
extern void func_801C2C80();

void func_801C2580(struct func_801C2580_Object *arg0, s32 arg1) {
    struct func_801C2580_State *state;
    struct func_801C2E20_Struct10 *param = &D_801E0B10;

    state = arg0->state;
    switch (func_801C3BBC()) {
    case 0:
        break;
    case 1:
        func_801C3B10(0);
        func_801C3BAC(0);
        func_801C3B2C(0);
        param->unk8 = D_801BBBF0.unk1E0;
        func_801C3BF0();
        arg0->flags |= 0x40;
        func_801C3B5C();
        gobjSetMidProc(arg0, func_801E5010);
        break;
    case 2:
        arg0->flags &= ~0x4000;
        param->unk0 = D_801BBBF0.data2;
        param->unk4 = 0;
        param->unk6 = D_801BBBF0.second;
        param->unk8 = D_801BBBF0.value2;
        state->active = 1;
        gobjSetMidProc(arg0, func_801C2820);
        break;
    case 3:
        param->unk0 = D_801BBBF0.data;
        param->unk4 = 0;
        param->unk6 = D_801BBBF0.first;
        param->unk8 = D_801BBBF0.value;
        state->active = 1;
        gobjSetMidProc(arg0, func_801C29BC);
        break;
    case 4:
        arg0->flags &= ~0x4000;
        param->unk0 = D_801BBBF0.data;
        param->unk4 = 0;
        param->unk6 = D_801BBBF0.first;
        param->unk8 = D_801BBBF0.value;
        state->active = 1;
        func_8013A1B4(arg1, *param, 0xFFFFFF);
        gobjSetMidProc(arg0, func_801C2A74);
        break;
    case 5:
        param->unk0 = D_801BBBF0.data;
        param->unk4 = 0;
        param->unk6 = D_801BBBF0.first;
        param->unk8 = D_801BBBF0.value;
        state->active = 1;
        gobjSetMidProc(arg0, func_801C2B00);
        break;
    case 6:
        arg0->flags &= ~0x4000;
        param->unk0 = D_801BBBF0.data2;
        param->unk4 = 0;
        param->unk6 = D_801BBBF0.second;
        param->unk8 = D_801BBBF0.value2;
        state->active = 1;
        gobjSetMidProc(arg0, func_801C2C80);
        break;
    default:
        func_801C3B10(0);
        func_801C3BAC(0);
        gobjSetMidProc(arg0, func_801E5010);
        break;
    }
}
