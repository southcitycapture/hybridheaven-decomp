#include "context.h"

struct demo26Actor11ESetWhiteAlpha_StructData {
    u8 pad[0x24];
    s32 flags;
    u8 pad28[8];
    s32 callback;
    u8 pad34[0x14];
    u8 r, g, b, a;
};
struct demo26Actor11ESetWhiteAlpha_StructObject {
    u8 pad[0x2C];
    struct demo26Actor11ESetWhiteAlpha_StructData *data;
};
struct demo26Actor11ESetWhiteAlpha_StructList {
    u8 pad[4];
    s32 *entries;
    u8 pad8[4];
    u16 count;
};
struct demo26Actor11ESetWhiteAlpha_StructRoot {
    u8 pad[0x5C];
    struct demo26Actor11ESetWhiteAlpha_StructList *list;
};
extern u8 gDemoWhiteFadeDl[];

extern s32 gobjCollectDobjs(void *);
void demo26Actor11ESetWhiteAlpha(u8 arg0) {
    s32 offset;
    s32 *entry;
    struct demo26Actor11ESetWhiteAlpha_StructObject **object;
    struct demo26Actor11ESetWhiteAlpha_StructList *list;
    struct demo26Actor11ESetWhiteAlpha_StructData *data;

    gobjCollectDobjs(D_801E1BB0);
    list = ((struct demo26Actor11ESetWhiteAlpha_StructRoot *)D_801E1BB0)->list;
    entry = list->entries;
    offset = 1;
    if (list->count >= 2) {
        do {
            object = (struct demo26Actor11ESetWhiteAlpha_StructObject **)(gProcDobjs + offset * 4);
            if (entry[offset] < 0) {
            } else {
                data = (*object)->data;
                data->flags |= 0x100;
                (*object)->data->callback = (s32)gDemoWhiteFadeDl | 0x40000000;
                (*object)->data->r = 0xFF;
                (*object)->data->g = 0xFF;
                (*object)->data->b = 0xFF;
                (*object)->data->a = arg0;
            }
            offset++;
        } while (offset < list->count);
    }
}
