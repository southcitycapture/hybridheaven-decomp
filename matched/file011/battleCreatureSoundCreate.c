#include "context.h"

typedef struct battleCreatureSoundCreate_StructInner {
    u8 pad0[0x6C];
    u16 unk6C;
    u8 pad6E[0x70 - 0x6E];
    void *unk70;
} battleCreatureSoundCreate_StructInner;

typedef struct battleCreatureSoundCreate_StructTail {
    u8 pad0[0x74];
    u8 unk74;
} battleCreatureSoundCreate_StructTail;

typedef struct battleCreatureSoundCreate_StructOuter {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    battleCreatureSoundCreate_StructTail *unk5C;
} battleCreatureSoundCreate_StructOuter;

extern u16 D_801BBC1C;
extern u8 D_8023C8F8[];
void *gobjCreateChild(void *arg0, void *arg1);

void battleCreatureSoundCreate(battleCreatureSoundCreate_StructOuter *arg0) {
    battleCreatureSoundCreate_StructInner *temp_v0;
    battleCreatureSoundCreate_StructTail *temp_v1;

    temp_v1 = arg0->unk5C;
    if ((D_801BBC1C != 0xA) && (temp_v1->unk74 == 3) && (arg0->unk36 == 0x11B)) {
        temp_v0 = gobjCreateChild(arg0, D_8023C8F8);
        if (temp_v0 != NULL) {
            temp_v0->unk6C = 0;
            temp_v0->unk70 = arg0;
        }
    }
}
