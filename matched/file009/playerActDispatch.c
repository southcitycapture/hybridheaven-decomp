#include "common.h"
/* Fable 5.2 12-06 (parked trio unparked): the unit owns its .data object (tools/hh/data_storage/file009/); reached through a local pointer. */
struct playerAct6Turn_Struct10 {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
};
extern struct playerAct6Turn_Struct10 D_801E0B10;

struct playerActDispatch_State {
    u8 pad[0x78];
    s16 active;
};
struct playerActDispatch_Object {
    u8 pad[0x2C];
    u32 flags;
    u8 pad30[0x2C];
    struct playerActDispatch_State *state;
};
struct playerActDispatch_Config {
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
extern struct playerActDispatch_Config D_801BBBF0;
extern s32 playerGetAct(void);
extern void func_801C3B10(s32);
extern void playerSetAct(u16);
extern void func_801C3B2C(s32);
extern void playerProbeMaskRestore(void);
extern u16 func_801C3B5C(void);
extern void gobjSetMidProc(void *, void *);
extern void func_801E5010(void *, s32);
extern void func_8013A1B4();
extern void playerAct2Walk();
extern void playerAct3Motion();
extern void playerAct4Motion();
extern void playerAct5Motion();
extern void playerAct6Walk();

void playerActDispatch(struct playerActDispatch_Object *arg0, s32 arg1) {
    struct playerActDispatch_State *state;
    struct playerAct6Turn_Struct10 *param = &D_801E0B10;

    state = arg0->state;
    switch (playerGetAct()) {
    case 0:
        break;
    case 1:
        func_801C3B10(0);
        playerSetAct(0);
        func_801C3B2C(0);
        param->unk8 = D_801BBBF0.unk1E0;
        playerProbeMaskRestore();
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
        gobjSetMidProc(arg0, playerAct2Walk);
        break;
    case 3:
        param->unk0 = D_801BBBF0.data;
        param->unk4 = 0;
        param->unk6 = D_801BBBF0.first;
        param->unk8 = D_801BBBF0.value;
        state->active = 1;
        gobjSetMidProc(arg0, playerAct3Motion);
        break;
    case 4:
        arg0->flags &= ~0x4000;
        param->unk0 = D_801BBBF0.data;
        param->unk4 = 0;
        param->unk6 = D_801BBBF0.first;
        param->unk8 = D_801BBBF0.value;
        state->active = 1;
        func_8013A1B4(arg1, *param, 0xFFFFFF);
        gobjSetMidProc(arg0, playerAct4Motion);
        break;
    case 5:
        param->unk0 = D_801BBBF0.data;
        param->unk4 = 0;
        param->unk6 = D_801BBBF0.first;
        param->unk8 = D_801BBBF0.value;
        state->active = 1;
        gobjSetMidProc(arg0, playerAct5Motion);
        break;
    case 6:
        arg0->flags &= ~0x4000;
        param->unk0 = D_801BBBF0.data2;
        param->unk4 = 0;
        param->unk6 = D_801BBBF0.second;
        param->unk8 = D_801BBBF0.value2;
        state->active = 1;
        gobjSetMidProc(arg0, playerAct6Walk);
        break;
    default:
        func_801C3B10(0);
        playerSetAct(0);
        gobjSetMidProc(arg0, func_801E5010);
        break;
    }
}
