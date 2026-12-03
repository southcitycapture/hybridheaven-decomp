#include "common.h"


struct func_80030DC0_Struct {
    u16 flags;
    u8 pad2[2];
    s32 value;
};

extern struct func_80030DC0_Struct *D_8004AED4;
extern s32 func_80032660(void);
extern void func_800326D0(s32);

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
