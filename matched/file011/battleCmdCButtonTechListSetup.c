#include "context.h"
extern s8 func_8024402C(u8);
extern void battleCmdCButtonCreateCodeRows(s32);
extern void battleCmdCButtonSetPageLabels(void);
extern s8 battleCmdCButtonSetTechEntry(void *, s32);

typedef struct battleCmdCButtonTechListSetup_Ent {
    u8 unk0;
    u8 pad1[7];
} battleCmdCButtonTechListSetup_Ent;

/* arg1: a count byte (also stored at B + 0x23), then 8-byte entries from +4 */
typedef struct battleCmdCButtonTechListSetup_List {
    u8 count;
    u8 pad1[3];
    battleCmdCButtonTechListSetup_Ent ents[1];
} battleCmdCButtonTechListSetup_List;

void battleCmdCButtonTechListSetup(void *arg0, void *arg1) {
    s32 v;
    s32 i;
    battleCmdCButtonTechListSetup_Ent *data;

    D_80240880.unk6A = D_80240880.unk6B = 0xFF;
    *(void **)(B + 0xC) = arg1;
    B[0x23] = *(u8 *)arg1;
    B[0x20] = 0;
    v = B[0x23];
    i = 0;
    B[0x22] = (v - 1) / 4;
    if (v > 0) {
        data = ((battleCmdCButtonTechListSetup_List *)arg1)->ents;
        do {
            B[0x38 + i] = data[i].unk0;
            B[0x51 + i] = func_8024402C(battleCmdCButtonSetTechEntry(arg0, i & 0xFF));
            i = (i + 1) & 0xFF;
        } while (i < B[0x23]);
    }
    battleCmdCButtonListBackdrop((s32)arg0);
    battleCmdCButtonCreatePageArrows((s32)arg0);
    battleCmdCButtonUpdatePageArrows();
    battleCmdCButtonSetPageLabels();
    battleCmdCButtonCreateCodeRows((s32)arg0);
}
