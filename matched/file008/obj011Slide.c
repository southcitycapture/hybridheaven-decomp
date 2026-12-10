#include "common.h"
extern void gobjSetMidProc(s32, void (*)(void));
typedef struct obj011Finish_Struct {
    u8 pad0[0x92];
    s16 unk92;
} obj011Finish_Struct;
void obj011Finish(obj011Finish_Struct *arg0, s32 arg1);


typedef struct obj011Slide_S30 {
    u8 pad[4];
    f32 unk4;
} obj011Slide_S30;
typedef struct obj011Slide_S24 {
    u8 pad[0x30];
    obj011Slide_S30 *unk30;
} obj011Slide_S24;
typedef struct obj011Slide_Struct {
    u8 pad0[0x24];
    obj011Slide_S24 *unk24;
    u8 pad1[0x68];
    s16 unk90;
    u8 pad2[4];
    s16 unk96;
    s16 unk98;
} obj011Slide_Struct;

void obj011Slide(obj011Slide_Struct *arg0, s32 arg1)
{
    switch (arg0->unk98) {
    case 0:
    case 1:
        arg0->unk24->unk30->unk4 += arg0->unk96;
        break;
    case 2:
    case 3:
        arg0->unk24->unk30->unk4 -= arg0->unk96;
        break;
    }
    if (arg0->unk90--) {
        return;
    }
    gobjSetMidProc((s32) arg0, (void (*)(void)) obj011Finish);
}
