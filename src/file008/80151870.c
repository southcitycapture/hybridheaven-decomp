#include "common.h"


s32 func_80002A94(u8);
s32 func_80002BAC(u8);
extern s16 D_801BF190[];

s32 func_80151870(u8 arg0) {
    u8 temp_a0;

    temp_a0 = arg0;
    if (temp_a0 < 2) {
        D_801BF190[temp_a0] = 0;
        if (func_80002A94(temp_a0) == 0 && func_80002BAC(temp_a0) == 0) {
            return 1;
        }
    }
    return 0;
}


extern s32 func_80151BC4(void);
s32 func_80002B44(u8);
extern u8 D_801BF194[];

s32 func_801518D4(u8 arg0, u8 arg1, s32 arg2) {
    if (func_80151BC4() == 2) {
        return 0;
    }
    if (arg0 >= 2) {
        goto end;
    }
    if ((u16)arg2 == 0) {
        if (func_80002BAC(arg0) == 0) {
            D_801BF190[arg0] = 0;
            return 1;
        }
        goto end;
    }
    if (func_80002B44(arg0) == 0) {
        D_801BF190[arg0] = ((u16 *)&arg2)[1];
        D_801BF194[arg0] = arg1;
        return 1;
    }
end:
    return 0;
}


extern u16 D_80183334[];

s32 func_80151990(u8 arg0) {
    if (arg0 < 2) {
        if (((u16 *) D_801BF190)[arg0] != 0) {
            if (((u16 *) D_801BF190)[arg0] == 1) {
                if (func_80002BAC(arg0) == 0) {
                    ((u16 *) D_801BF190)[arg0] = 0;
                    return 1;
                }
                return 0;
            }
            if (((s32) D_80183334[D_801BF194[arg0]] >> ((s32) (((u16 *) D_801BF190)[arg0] - 2) % 16)) & 1) {
                func_80002B44(arg0);
            } else {
                func_80002BAC(arg0);
            }
            if ((s32) ((u16 *) D_801BF190)[arg0] >= 2) {
                ((u16 *) D_801BF190)[arg0] = ((u16 *) D_801BF190)[arg0] - 1;
            }
            return 1;
        }
        return 1;
    }
    return 0;
}


extern void func_800058DC(void *, s32);
extern void func_80151AE0();

void func_80151A88(s32 arg0, s32 arg1) {
    u8 var_s0;

    var_s0 = 0;
    do {
        func_80151870(var_s0);
        var_s0++;
    } while (var_s0 < 2);
    func_800058DC(arg0, func_80151AE0);
}


void func_80151AE0(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 2; i = (i + 1) & 0xFF) {
        func_80151990(i);
    }
}

