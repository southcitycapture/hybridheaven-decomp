#include "common.h"
extern s32 func_80010550(s32, void *);
extern s32 func_8012CE9C(s32, void *, Vec3f, s32);


typedef struct obj033StartBattle_Struct0 {
    u8 pad[0x5C];
    void *unk5C;
} obj033StartBattle_Struct0;

typedef struct obj033StartBattle_StructGlobal {
    u8 pad[0x12];
    s16 unk12, unk14;
} obj033StartBattle_StructGlobal;
extern s32 func_801268CC(u16);
extern s32 func_801270C0(void *);
extern obj033StartBattle_StructGlobal D_801BBBF0;
extern Vec3f D_80245E04;

void obj033StartBattle(obj033StartBattle_Struct0 *arg0, s32 arg1) {
    void *temp_a1;

    temp_a1 = arg0->unk5C;
    if ((func_8012CE9C(arg1, temp_a1, D_80245E04, 10) == 0) &&
        (func_80010550(arg1, temp_a1) != 0) &&
        (func_801270C0(arg0) != 0)) {
        D_801BBBF0.unk12 = 0;
        D_801BBBF0.unk14 = 0;
        func_801268CC(0);
    }
}
