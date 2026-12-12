#include "common.h"

struct obj145Main_Struct {
    u8 pad0[0x6];
    s16 unk6;
    u8 pad1[0x10 - 0x8];
    u32 unk10;
};
struct obj145Main_Struct0 {
    u8 pad0[0x38];
    struct obj145Main_Struct *unk38;
    u8 pad1[0x90 - 0x3C];
    u16 unk90;
};
#define A ((struct obj145Main_Struct0 *)arg0)
typedef struct obj139WaitFlag1A2_Inner2 {
    u8 pad0[0x22];
    u8 unk22;
} obj139WaitFlag1A2_Inner2;
typedef struct obj139WaitFlag1A2_Inner {
    u8 pad0[0x24];
    struct obj139WaitFlag1A2_Inner2 *unk24;
} obj139WaitFlag1A2_Inner;
typedef struct obj139WaitFlag1A2_Struct {
    u8 pad0[0xF23];
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    u8 pad1[0x1044 - 0xF26];
    struct obj139WaitFlag1A2_Inner *unk1044;
} obj139WaitFlag1A2_Struct;
extern struct obj139WaitFlag1A2_Struct gGameWork;
#define B(n) (((u8 *)&gGameWork)[n])
extern void gobjSetMidProc(s32, void *);
extern s32 objSetVelToPoint(void *, f32, f32, f32, f32);
extern s32 evtFlagTest(s32 arg0);
struct obj145Main_Struct3 {
    u8 pad0[0x10];
    s16 unk10;
    u8 pad1[0x4B - 0x12];
    u8 unk4B;
};
struct obj145Main_Struct2 {
    u8 pad0[0x30];
    struct obj145Main_Struct3 *unk30;
};
extern void obj145PulseDown();
void obj145Main(s32 arg0, struct obj145Main_Struct2 **arg1) {
    s32 a;

    if ((A->unk38->unk10 >> 24) == 3 && evtFlagTest(0x1AD) != 0 &&
        objSetVelToPoint(arg0, 2e+02f, -1.2e+03f, -741.0f, 1.0f) != 0) {
        (*arg1)->unk30->unk10 += 5;
    }
    if (210.0 != (f32)A->unk38->unk6 / 10.0 && 0.5 != (f32)A->unk38->unk6 / 10.0) {
        B(0xF20) += 5;
        B(0xF21) += 1;
        B(0xF22) -= 2;
        if (B(0xF20) >= 0xCD) {
            B(0xF20) = 0xCD;
        }
        if (B(0xF21) >= 0x33) {
            B(0xF21) = 0x33;
        }
        if (B(0xF22) < 3) {
            B(0xF22) = 2;
        }
    }
    (*arg1)->unk30->unk4B += 8;
    a = A->unk90;
    A->unk90 = a - 1;
    if (a == 0) {
        B(0xF20) = 0xCD;
        B(0xF21) = 0x33;
        B(0xF22) = 2;
        A->unk90 = 0x1E;
        gobjSetMidProc(arg0, obj145PulseDown);
    }
}
