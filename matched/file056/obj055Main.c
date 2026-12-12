#include "context.h"

struct obj055Main_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1C[0x4];
    void *unk20;
    u8 pad24[0x14];
    struct obj055Main_Inner *unk38;
};

struct obj055Main_Inner {
    u8 pad0[0x2];
    u16 unk2;
    u8 pad4[0xC];
    u32 unk10;
};

extern s32 sndBgmSave(void);
extern void *modelCreate(void *, u16, u8, u8, s32);
extern void humanoidPre(void *, s32);
extern void humanoidAft(void *, s32);
extern void obj055Place();

void obj055Main(struct obj055Main_Struct *arg0, s32 arg1) {
    struct obj055Main_Inner *temp_v1;
    u32 temp_v0;

    temp_v1 = arg0->unk38;
    temp_v0 = temp_v1->unk10 >> 0x18;
    if (temp_v0 == 0 || temp_v0 == 1 || temp_v0 == 2 || temp_v0 == 3) {
        arg0->unk18 = humanoidPre;
        arg0->unk20 = humanoidAft;
        if ((temp_v1->unk10 >> 0x18) == 2) {
            modelCreate(arg0, temp_v1->unk2, 2, 3, obj055Place);
            sndBgmSave();
            return;
        }
        modelCreate(arg0, temp_v1->unk2, 2, 4, obj055Place);
    }
}
