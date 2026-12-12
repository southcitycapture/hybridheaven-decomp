#include "context.h"
struct obj056AddLetters_Sub {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
};
struct obj056AddLetters_Obj {
    u8 pad0[0x30];
    struct obj056AddLetters_Sub *unk30;
};
struct obj056AddLetters_Struct {
    u8 pad0[0xAB];
    u8 unkAB;
    u8 pad1[0xB0 - 0xAC];
    s16 unkB0;
};
void obj056AddLetters(struct obj056AddLetters_Struct *arg0, struct obj056AddLetters_Obj **arg1);

struct obj056FadeIn_Inner { u8 pad[0xB]; u8 unkB; };
struct obj056FadeIn_Mid { u8 pad[0x30]; struct obj056FadeIn_Inner *unk30; };
struct obj056FadeIn_Obj {
    u8 pad[0xAA];
    u8 unkAA;
    u8 unkAB;
    u8 pad2[4];
    s16 unkB0;
};
extern s32 fileRelease(s32);
extern f32 mathSinTbl13();
extern u8 fileLoadThrottled();

void obj056FadeIn(struct obj056FadeIn_Obj *arg0, struct obj056FadeIn_Mid **arg1) {
    if (arg0->unkB0 == 0x34) {
        fileRelease(0x127);
        fileRelease(0x125);
    }
    if ((arg0->unkB0 >= 0x35) && (arg0->unkAA == 0)) {
        arg0->unkAA = fileLoadThrottled(arg0, 0x128, 0);
    }
    if (arg0->unkB0 == 0x32) {
        sndPlay(0x82);
    }
    if (arg1[arg0->unkAB + 1]->unk30->unkB == 0xFF) {
        arg0->unkB0 = 0;
        gobjSetMidProc(arg0, obj056AddLetters);
        return;
    }
    arg1[arg0->unkAB + 1]->unk30->unkB = (u32)(mathSinTbl13((s16)((arg0->unkB0++ << 6) / 4)) * 255.0f);
}
