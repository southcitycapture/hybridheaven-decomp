#include "context.h"

extern u8 gModelSetupDlOpa[];
extern u8 D_8017AE10[];
extern u8 gModelSetupDlTexEdge[];
extern u8 gModelSetupDlLitFog[];
extern u8 gRenderFogOpaDl[];
extern u8 D_8017B330[];
extern u8 D_8017B388[];
extern u8 gRenderPrimTexXluDl[];

struct dobjFlagsToDisplayList_Sub {
    u8 pad[0x24];
    u32 unk24;
};
struct dobjFlagsToDisplayList_Struct {
    u8 pad[0x2C];
    struct dobjFlagsToDisplayList_Sub *unk2C;
    struct dobjFlagsToDisplayList_Sub *unk30;
};

void *dobjFlagsToDisplayList(struct dobjFlagsToDisplayList_Struct *arg0) {
    struct dobjFlagsToDisplayList_Sub *s;
    u32 f;

    if (arg0->unk2C != NULL) {
        s = arg0->unk2C;
    } else {
        s = arg0->unk30;
    }
    f = s->unk24;
    switch (f & 0xFF) {
    case 20:
        return gModelSetupDlOpa;
    case 1:
        return gModelSetupDlTexEdge;
    case 19:
        s->unk24 = f | 0x400;
        return gModelSetupDlLitFog;
    case 21:
        s->unk24 = f | 0x400;
        return gRenderFogOpaDl;
    case 2:
        return D_8017AE10;
    case 14:
        s->unk24 = f | 0x100;
        return (void *)((u32)D_8017B330 | 0x40000000);
    case 15:
        s->unk24 = f | 0x100;
        return (void *)((u32)D_8017B388 | 0x40000000);
    case 18:
        s->unk24 = f | 0x100;
        return (void *)((u32)gRenderPrimTexXluDl | 0x40000000);
    case 8:
        return NULL;
    default:
        return NULL;
    }
}
