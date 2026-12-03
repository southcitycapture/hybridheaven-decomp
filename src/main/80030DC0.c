#include "common.h"


struct func_80030DC0_Struct {
    u16 unk0;
    u8 pad2[2];
    s32 unk4;
};

extern struct func_80030DC0_Struct *D_8004AED4;
s32 func_80032660();
void func_800326D0(s32);

#define D_8004AED4 D_8004AED4__func_80030DC0
#define func_80030DC0_Struct func_80030DC0_Struct__func_80030DC0


struct func_80030DC0_Struct {
    u16 unk0;
    u8 pad2[2];
    s32 unk4;
};

extern struct func_80030DC0_Struct *D_8004AED4;

#undef D_8004AED4
#undef func_80030DC0_Struct
#define D_8004AED4 D_8004AED4__func_80030DC0_5983e299
#define func_80030DC0_Struct func_80030DC0_Struct__func_80030DC0_5983e299
#define func_80032660 func_80032660__func_80030DC0_5983e299


struct func_80030DC0_Struct {
    u16 flags;
    u8 pad2[2];
    s32 value;
};

extern struct func_80030DC0_Struct *D_8004AED4;
extern s32 func_80032660(void);

#define SAVE_STATE(out) do { \
    s32 *state = (out); \
    *state = func_80032660(); \
} while (0)

void func_80030DC0(s32 arg0)
{
    s32 saved;
    struct func_80030DC0_Struct **current = &D_8004AED4;
    SAVE_STATE(&saved);
    (*current)->value = arg0;
    (*current)->flags = (u16)(D_8004AED4->flags | 0x10);
    func_800326D0(saved);
}
#undef SAVE_STATE
#undef D_8004AED4
#undef func_80030DC0_Struct
#undef func_80032660
#define D_8004AED4 D_8004AED4__func_80030DC0
#define func_80030DC0_Struct func_80030DC0_Struct__func_80030DC0
#undef D_8004AED4
#undef func_80030DC0_Struct

