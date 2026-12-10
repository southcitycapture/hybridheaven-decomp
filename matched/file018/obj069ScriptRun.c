#include "common.h"
struct obj072StartScript_Struct {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0x1088 - 0x44];
    s32 unk1088;
    u8 pad2[0x10A0 - 0x108C];
    s32 unk10A0;
};
extern struct obj072StartScript_Struct D_801BBBF0;
extern void gobjSetMidProc(s32, void *);
extern u8 func_80127014[];
extern s32 func_802039B0();


typedef struct obj069ScriptRun_Struct {
    u8 pad[0x1064];
    s32 unk1064;
    s32 unk1068;
    s32 unk106C;
} obj069ScriptRun_Struct;

extern s32 D_8025C6F0;
extern f32 D_8025C71C;
extern f32 D_8025C720;
extern f32 D_8025C724;

void obj069ScriptRun(s32 arg0) {
    if (func_802039B0() != 0) {
        gobjSetMidProc(arg0, func_80127014);
    }
    if (D_8025C6F0 == 0) {
        return;
    } else {
        ((obj069ScriptRun_Struct *)&D_801BBBF0)->unk1064 = (s32)(D_8025C71C * 1000.0f);
        ((obj069ScriptRun_Struct *)&D_801BBBF0)->unk1068 = (s32)(D_8025C720 * 1000.0f);
        ((obj069ScriptRun_Struct *)&D_801BBBF0)->unk106C = (s32)(D_8025C724 * 1000.0f);
        return;
    }
    return;
}
