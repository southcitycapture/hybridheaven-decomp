#include "common.h"
extern u8 D_8017DD7E[];
extern u8 D_8017DD84[];
extern u16 gBattleCreatureTable;

extern s32 pakSelectedAreaPak1(u8 *);
extern s32 pakSelectedAreaPak2(u8 *);

u16 battleModeGetCreature(u8 arg0, u8 arg1) {
    u8 *ptr;
    u16 *entry;
    u8 count;
    u8 index;

    if (!arg0) {
        ptr = D_8017DD7E;
    } else {
        ptr = D_8017DD84;
    }
    count = 0;
    index = 0;
    if ((!arg0 && pakSelectedAreaPak1(ptr) < 3) ||
        (arg0 && pakSelectedAreaPak2(ptr) < 3)) {
        if (arg1 == 0) return 0x11C;
        if (arg1 == 1) return 0x11B;
    } else {
        if (arg1 == 0) return 0x29;
        if (arg1 == 1) return 0x2B;
    }
    arg1 -= 2;
    while (arg1 >= count) {
        if (index < 8) {
            if (ptr[0] & (1 << index)) count++;
        } else if (index < 16) {
            if (ptr[1] & (1 << (index + 24))) count++;
        } else if (index < 24) {
            if (ptr[2] & (1 << (index + 16))) count++;
        } else if (index < 32) {
            if (ptr[3] & (1 << (index + 8))) count++;
        } else if (index < 40) {
            if (ptr[4] & (1 << index)) count++;
        } else {
            if (ptr[5] & (1 << (index + 24))) count++;
        }
        index++;
    }
    index--;
    entry = (u16 *)((u8 *)&gBattleCreatureTable + index * 12);
    return *entry;
}
