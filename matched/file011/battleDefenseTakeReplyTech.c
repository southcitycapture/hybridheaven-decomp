#include "context.h"

extern u8 gTechTable[];

struct battleDefenseTakeReplyTech_Inner {
    u8 pad0[0x1A];
    u8 unk1A;
};

struct battleDefenseTakeReplyTech_Struct {
    u8 pad0[0x2D4];
    struct battleDefenseTakeReplyTech_Inner *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
    u8 unk2DA;
};

void battleDefenseTakeReplyTech(struct battleDefenseTakeReplyTech_Struct *arg0, struct battleDefenseTakeReplyTech_Struct *arg1) {
    u8 flag;

    flag = 1;
    if (arg0->unk2D4 == NULL) {
        arg0->unk2D4 = (struct battleDefenseTakeReplyTech_Inner *) gTechTable;
    }
    if (arg1->unk2D4 == NULL) {
        arg1->unk2D4 = (struct battleDefenseTakeReplyTech_Inner *) gTechTable;
    }
    arg1->unk2DA = flag;
    arg0->unk2DA = flag;
    arg0->unk2D9 = arg1->unk2D4->unk1A;
}
