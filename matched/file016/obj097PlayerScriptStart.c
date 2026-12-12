#include "common.h"
struct obj096PlayerScriptStart_StructBBBF0 {
    u8 pad0[0x198];
    f32 unk198;
    u8 pad1[0x4];
    f32 unk1A0;
    u8 pad2[0x39C - 0x1A4];
    u8 unk39C;
    u8 pad3[0xF0C - 0x39D];
    u16 unkF0C;
};
extern struct obj096PlayerScriptStart_StructBBBF0 D_801BBBF0;
extern s32 D_8024F518;
extern void gobjSetMidProc(void *arg0, void *arg1);
extern s32 func_80010550();
void obj097PlayerScriptWait(void *arg0, s32 arg1);

extern void func_800111E0();
extern s32 func_800113D0(s32 *, u16 *);

typedef struct {
    u8 pad0[0x18E];
    s16 unk18E;
    s16 unk190;
} obj097PlayerScriptStart_Struct;

typedef union {
    u8 *ptr;
    s32 address;
} obj097PlayerScriptStart_StructData;

void obj097PlayerScriptStart(u8 *arg0, s32 arg1) {
    u8 *t;
    obj097PlayerScriptStart_StructData data;
    t = *(u8 **)(arg0 + 0x5C);
    ((obj097PlayerScriptStart_Struct *)&D_801BBBF0)->unk18E = 2;
    ((obj097PlayerScriptStart_Struct *)&D_801BBBF0)->unk190 = 0;
    D_8024F518 = 9;
    func_800111E0(arg1, (data.ptr = t) + 0x22);
    func_800113D0(arg1, data.address + 0x22);
    func_80010550(arg1, data.address);
    gobjSetMidProc(arg0, obj097PlayerScriptWait);
}
