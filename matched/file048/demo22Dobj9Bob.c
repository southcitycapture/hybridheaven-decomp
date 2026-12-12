#include "context.h"

typedef struct demo22Dobj9Bob_S3 { u8 pad[8]; f32 unk8; } demo22Dobj9Bob_S3;
typedef struct demo22Dobj9Bob_S2 { u8 pad[0x30]; demo22Dobj9Bob_S3 *unk30; } demo22Dobj9Bob_S2;
typedef struct demo22Dobj9Bob_S1 { u8 pad[0x24]; demo22Dobj9Bob_S2 *unk24; } demo22Dobj9Bob_S1;
extern f32 D_801EA540;
extern f32 D_801EA544;
extern f32 D_801EA548;

void demo22Dobj9Bob(void) {
    s32 v;
    f32 r;

    v = D_801E9EB0;
    if (v >= 0x14) {
        v = 0;
        if (D_801E9EB4 == 1) {
            D_801E9EB4 = 0;
        } else {
            D_801E9EB4 = 1;
        }
        D_801E9EB0 = 0;
    }
    if (D_801E9EB4 != 0) {
        if (1 == D_801E9EB4) {
            r = (f32)v / 20.0f;
            goto l1;
        l1:
            ((demo22Dobj9Bob_S1 *)gDemoMeshDobjs)->unk24->unk30->unk8 = (-0.199999809f) * r + 13.0f;
            v = D_801E9EB0;
        }
    } else {
        r = (f32)v / 20.0f;
        goto l2;
    l2:
        ((demo22Dobj9Bob_S1 *)gDemoMeshDobjs)->unk24->unk30->unk8 = 0.199999809f * r + 12.8000002f;
        v = D_801E9EB0;
    }
    D_801E9EB0 = v + 1;
}
