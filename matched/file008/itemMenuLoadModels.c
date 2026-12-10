#include "context.h"

typedef struct itemMenuLoadModels_Struct { u16 v[14]; } itemMenuLoadModels_Struct;
extern itemMenuLoadModels_Struct gItemModelKindList;
extern s32 func_80126944(void);
extern s32 func_80126A0C(s32, u16, s32);                   /* extern */
void itemMenuSetLoaded(s32 arg0);

s32 itemMenuLoadModels(void *arg0) {
    itemMenuLoadModels_Struct sp;
    u8 n;
    u8 i;
    s32 t;

    sp = gItemModelKindList;
    n = 0xE;
    if (func_80126944() == 1) {
        n = 0xB;
    }
    for (i = 0; i < n; i++) {
        t = D_801BBBF0[0x1036];
        if (t == i) {
            D_801BBBF0[0x1036] += func_80126A0C((s32)arg0, sp.v[t], 0);
        }
    }
    if (D_801BBBF0[0x1036] >= n) {
        D_801BBBF0[0x1036] = 0;
        itemMenuSetLoaded(1);
        return 1;
    }
    return 0;
}
