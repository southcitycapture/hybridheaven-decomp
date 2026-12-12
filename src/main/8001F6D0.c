#include "common.h"


extern s32 D_800892B0;

void gobjPauseInit(void) {
    s32 *p = (s32 *) ((u8 *) &D_800892B0 + 0x429C);
    *p = *p;
}


void gobjPauseOn(void) {
    s32 *p;

    p = (s32 *) ((u8 *) &D_800892B0 + 0x429C);
    *p = *p | 1;
}


void gobjPauseOff(void) {
    s32 *p;
    p = (s32 *) ((u8 *) &D_800892B0 + 0x429C);
    *p = *p & ~1;
}


extern s32 D_8008D54C;

s32 gobjIsPaused(void) {

    return (D_8008D54C & 1) ? 1 : 0;
}


struct gobjFlagsNop_Struct {
    u8 pad[0x28];
    u16 unk28;
};

void gobjFlagsNop(struct gobjFlagsNop_Struct *arg0) {
    arg0->unk28 = (u16) arg0->unk28;
}


struct gobjSetPausable_Struct {
    u8 pad[0x28];
    u16 unk28;
};

void gobjSetPausable(struct gobjSetPausable_Struct *arg0) {
    arg0->unk28 = arg0->unk28 | 1;
}


struct gobjClearPausable_Struct {
    u8 pad[0x28];
    u16 unk28;
};

void gobjClearPausable(struct gobjClearPausable_Struct *arg0) {
    arg0->unk28 &= 0xFFFE;
}


struct gobjIsPausable_Struct {
    u8 pad[0x28];
    u16 unk28;
};

s32 gobjIsPausable(struct gobjIsPausable_Struct *arg0) {
    s32 result;

    if (arg0->unk28 & 1) {
        result = 1;
    } else {
        result = 0;
    }
    return result;
}


typedef struct gobjSetFlag2_Arg0 {
    u8 pad0[0x28];
    u16 unk28;
} gobjSetFlag2_Arg0;
void gobjSetFlag2(gobjSetFlag2_Arg0 *arg0) {
    arg0->unk28 |= 2;
}


struct gobjClearFlag2_Struct {
    u8 pad[0x28];
    u16 unk28;
};

void gobjClearFlag2(struct gobjClearFlag2_Struct *arg0) {
    arg0->unk28 &= 0xFFFD;
}


struct gobjTestFlag2_Struct {
    u8 pad[0x28];
    u16 unk28;
};

s32 gobjTestFlag2(struct gobjTestFlag2_Struct *arg0) {
    s32 result = 0;

    if (arg0->unk28 & 2) {
        result = 1;
        goto end;
    }
    result = 0;
end:
    return result;
}


struct gobjSetFlag4_Struct {
    u8 pad[0x28];
    u16 unk28;
};

void gobjSetFlag4(struct gobjSetFlag4_Struct *arg0) {
    arg0->unk28 = arg0->unk28 | 4;
}


void gobjClearFlag4(u8 *arg0) {
    *(u16 *)(arg0 + 0x28) = *(u16 *)(arg0 + 0x28) & 0xFFFB;
}


struct gobjTestFlag4_Struct {
    u8 pad[0x28];
    u16 unk28;
};

s32 gobjTestFlag4(struct gobjTestFlag4_Struct *arg0) {
    s32 result;

    if (arg0->unk28 & 4) {
        result = 1;
    } else {
        result = 0;
    }
    return result;
}

