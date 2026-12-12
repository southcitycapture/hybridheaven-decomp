#include "context.h"


typedef struct modelDebugMotionKeys_Entry {
    u16 id;
    u16 count;
    u16 unk4;
} modelDebugMotionKeys_Entry;

typedef struct modelDebugMotionKeys_Input {
    u8 pad0[4];
    u16 buttons;
} modelDebugMotionKeys_Input;

typedef struct modelDebugMotionKeys_Sub2 {
    u8 pad0[0x60];
    u16 unk60;
} modelDebugMotionKeys_Sub2;

typedef struct modelDebugMotionKeys_Sub1 {
    u8 pad0[0x2C];
    modelDebugMotionKeys_Sub2 *unk2C;
} modelDebugMotionKeys_Sub1;

typedef struct modelDebugMotionKeys_Arg0 {
    s32 unk0;
    modelDebugMotionKeys_Sub1 *unk4;
} modelDebugMotionKeys_Arg0;

extern void dobjTreeSetMotionFlags(s32, s32, s32, s32);
extern void dbgPrintf(u8, s16, s16, u8 *, ...);
extern void humanoidSetAllMotion();
extern modelDebugMotionKeys_Input D_80089474;
extern modelDebugMotionKeys_Entry D_801636B0[];
extern modelDebugMotionKeys_Entry D_801636E6[];
extern modelDebugMotionKeys_Entry D_801636EC[];
void modelDebugMotionKeys(modelDebugMotionKeys_Arg0 *arg0, modelDebugMotionKeys_Struct *arg1) {
    u16 id;
    u16 count;
    s32 i;
    modelDebugMotionKeys_Entry *p;
    extern void humanoidSetBodyMotion();

    id = (u16)((arg1->x & 0xFFFF0000) >> 16);
    if (D_80089474.buttons & 0x1000) {
        for (i = 0; i < 10; i++) {
            if (id == D_801636B0[i].id) {
                break;
            }
        }
        if (i >= 9) {
            i = 0;
        } else {
            i++;
        }
        arg1->x = D_801636B0[i].id << 16;
        arg1->unk4 = 0;
        humanoidSetBodyMotion(arg0, *arg1);
        id = (u16)((arg1->x & 0xFFFF0000) >> 16);
    }
    p = D_801636B0;
    while (p->id != id) {
        p++;
    }
    count = p->count;
    dbgPrintf(9, 0x14, 0xA0, "mot_kind %x  max %d", arg1->x, count);
    dbgPrintf(0xA, 0x14, 0xAA, "mot anime_no %d  speed %d", arg1->unk4, (u16)(arg1->unk8 * 100.0f));
    if (D_80089474.buttons & 0x800) {
        if (arg1->x & 0xFFFF) {
            arg1->x--;
        } else {
            arg1->x = (id << 16) | (count - 1);
        }
        arg1->unk4 = 0;
        humanoidSetAllMotion(arg0, *arg1);
    } else if (D_80089474.buttons & 0x400) {
        if ((arg1->x & 0xFFFF) < count - 1) {
            arg1->x++;
        } else {
            arg1->x = id << 16;
        }
        arg1->unk4 = 0;
        humanoidSetAllMotion(arg0, *arg1);
    }
    if (D_80089474.buttons & 0x10) {
        arg1->unk6 ^= 2;
        dobjTreeSetMotionFlags(arg0->unk0, 2, 3, 0);
    }
    if (D_80089474.buttons & 0x4000) {
        arg1->unk6 ^= 0x10;
        dobjTreeSetMotionFlags(arg0->unk0, 0x10, 3, 0);
    }
    if (D_80089474.buttons & 0x8000) {
        arg1->unk6 ^= 1;
        dobjTreeSetMotionFlags(arg0->unk0, 1, 3, 0);
    }
    if (arg1->unk6 & 1) {
        arg1->unk4 = arg0->unk4->unk2C->unk60;
        if (D_80089474.buttons & 0x200) {
            if (arg1->unk4 != 0) {
                arg1->unk4 = arg1->unk4 - 1;
            } else {
                arg1->unk4 = 0;
            }
        } else if (D_80089474.buttons & 0x100) {
            arg1->unk4++;
        }
        humanoidSetAllMotion(arg0, *arg1);
    }
    if (D_80089474.buttons & 2) {
        if (arg1->unk8 > 0.0f) {
            arg1->unk8 -= 0.015625;
        }
        humanoidSetAllMotion(arg0, *arg1);
    } else if (D_80089474.buttons & 1) {
        if (arg1->unk8 <= 0.0f) {
            arg1->unk8 = 0.00390625f;
        } else if (arg1->unk8 > 0.0f) {
            arg1->unk8 += 0.015625;
        }
        humanoidSetAllMotion(arg0, *arg1);
    }
    if (D_80089474.buttons & 8) {
        if (arg1->unk8 > 0.0f) {
            arg1->unk8 *= 0.5;
        }
        humanoidSetAllMotion(arg0, *arg1);
    } else if (D_80089474.buttons & 4) {
        if (arg1->unk8 <= 0.0f) {
            arg1->unk8 = 0.00390625f;
        } else if (arg1->unk8 > 0.0f) {
            arg1->unk8 = 2.0 * arg1->unk8;
        }
        humanoidSetAllMotion(arg0, *arg1);
    }
    if (D_80089474.buttons & 0x2000) {
        arg1->unk8 = 1.0f;
        humanoidSetAllMotion(arg0, *arg1);
    }
}
