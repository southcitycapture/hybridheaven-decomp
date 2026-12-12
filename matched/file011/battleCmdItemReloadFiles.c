#include "context.h"

typedef struct battleCmdItemReloadFiles_StructA { u16 v[3]; } battleCmdItemReloadFiles_StructA;
typedef struct battleCmdItemReloadFiles_StructB { u16 v[4]; } battleCmdItemReloadFiles_StructB;
extern battleCmdItemReloadFiles_StructA D_8023E500;
extern battleCmdItemReloadFiles_StructB D_8023E508;
extern battleCmdItemReloadFiles_StructB D_8023E510;
extern u16 D_801BBC1C;
extern s32 fileLoadThrottled(s32, u16, s32);

#define battleCmdItemReloadFiles_CUR (*(u8 *)&D_8023E3B0)

s32 battleCmdItemReloadFiles(s32 arg0) {
    battleCmdItemReloadFiles_StructA a = D_8023E500;
    battleCmdItemReloadFiles_StructB b = D_8023E508;
    battleCmdItemReloadFiles_StructB c = D_8023E510;
    u16 *p;
    u8 n;
    u8 i;
    s32 cur;

    if (D_801BBC1C == 0xA || D_801BBC1C == 0xB) {
        p = c.v;
        n = 4;
    } else if (gameFlag1ASet() != 0) {
        p = b.v;
        n = 4;
    } else {
        p = a.v;
        n = 3;
    }
    for (i = 0; i < n; i++) {
        cur = battleCmdItemReloadFiles_CUR;
        if (cur == i) {
            battleCmdItemReloadFiles_CUR += fileLoadThrottled(arg0, p[cur], 0);
        }
    }
    if (battleCmdItemReloadFiles_CUR >= n) {
        battleCmdItemReloadFiles_CUR = 0xFF;
        return 1;
    }
    return 0;
}

#undef battleCmdItemReloadFiles_CUR
