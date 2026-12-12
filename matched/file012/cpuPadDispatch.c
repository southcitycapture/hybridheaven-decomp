#include "common.h"
extern void gobjSetMidProc(void *, s32);
struct cpuPadWaitTopMenu_S2C {
    u8 pad0[0x1C];
    void *unk1C;
};
struct cpuPadWaitTopMenu_S34 {
    u8 pad0[0xC];
    s16 unkC;
};
struct cpuPadWaitTopMenu_Struct {
    u8 pad0[0x2C];
    struct cpuPadWaitTopMenu_S2C *unk2C;
    u8 pad30[4];
    struct cpuPadWaitTopMenu_S34 *unk34;
    u8 pad38[0xA];
    u8 unk42;
};
void cpuPadWaitTopMenu(struct cpuPadWaitTopMenu_Struct *arg0, s32 arg1);
struct cpuPadOpenList_S2C {
    u8 pad0[0x1C];
    void *unk1C;
};
struct cpuPadOpenList_S34 {
    u8 pad0[0xC];
    s16 unkC;
};
struct cpuPadOpenList_Struct {
    u8 pad0[0x2C];
    struct cpuPadOpenList_S2C *unk2C;
    u8 pad30[4];
    struct cpuPadOpenList_S34 *unk34;
    u8 pad38[0xA];
    u8 unk42;
};
void cpuPadOpenList(struct cpuPadOpenList_Struct *arg0, s32 arg1);
struct cpuPadPressB_Struct {
    u8 pad0[0x34];
    u16 *unk34;
    u8 pad38[0xA];
    u8 unk42;
};
void cpuPadPressB(struct cpuPadPressB_Struct *arg0, s32 arg1);


struct cpuPadDispatch_StructTable {
    u8 pad[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
};

struct cpuPadDispatch_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x28];
    struct cpuPadDispatch_StructTable *unk38;
    u16 unk3C;
    s16 unk3E;
    u8 pad40[2];
    u8 unk42;
};
extern s32 battleFighterFacingOpponent(s32);
extern void cpuPadStick(arg0, arg1);

void cpuPadDispatch(struct cpuPadDispatch_Struct *arg0, s32 arg1) {
    struct cpuPadDispatch_StructTable *table = arg0->unk38;
    u16 *value = &arg0->unk3C;

    arg0->unk42++;
    if (arg0->unk42 >= 11) {
        arg0->unk42 = 0;
        *value = table->unk2D8;
        arg0->unk3E = table->unk2D9;
        switch (*value) {
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
            gobjSetMidProc((s32)arg0, (void *)cpuPadStick);
            return;
        case 11:
        case 12:
            gobjSetMidProc((s32)arg0, (void *)cpuPadWaitTopMenu);
            return;
        default:
            if (battleFighterFacingOpponent(arg0->unkC) != 0) {
                gobjSetMidProc((s32)arg0, (void *)cpuPadOpenList);
                return;
            }
            gobjSetMidProc((s32)arg0, (void *)cpuPadPressB);
            break;
        }
    }
}
