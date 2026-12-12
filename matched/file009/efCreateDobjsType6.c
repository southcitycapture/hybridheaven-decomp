#include "common.h"
extern u8 gProcDobjs[];
extern s32 D_801E13D4[];
extern s32 gobjCollectDobjs(void *);
s32 efCreateDobjs(void *arg0, u16 arg1, s32 arg2, s32 arg3);


typedef struct efCreateDobjsType6_StructEntry {
    u8 pad0[0x30];
    u8 *data;
} efCreateDobjsType6_StructEntry;
typedef struct efCreateDobjsType6_Struct {
    u8 pad0[0x24];
    efCreateDobjsType6_StructEntry *entry;
    u8 pad28[0x6C];
    u8 count;
    u8 pad95[2];
    u8 index;
} efCreateDobjsType6_Struct;
typedef struct efCreateDobjsType6_StructTable {
    u16 entries[7][3];
} efCreateDobjsType6_StructTable;
extern efCreateDobjsType6_StructTable D_801E13E4;
extern void kindGetSegAddr(void *, s32 *, u16, s32);

u8 efCreateDobjsType6(efCreateDobjsType6_Struct *arg0, s32 arg1) {
    void **entry;
    s32 *data;
    efCreateDobjsType6_StructTable table = D_801E13E4;
    u16 id;
    s32 value;

    {
        s32 i;
        u8 result;
        u8 index;

        index = arg0->index - 6;
        id = table.entries[index][0];
        value = table.entries[index][1];
        i =efCreateDobjs(arg0, id, D_801E13D4[table.entries[index][2]], arg1);
        result = i;
        if (i != 0) {
            return result;
        }
        data = (s32 *)(arg0->entry->data + 0x40);
        kindGetSegAddr(arg0, data, id, value);
        if (arg0->count >= 2) {
            gobjCollectDobjs(arg0);
            i = 1;
            if (arg0->count >= 2) {
                entry = (void **)&((DObj **)gProcDobjs)[1];
                do {
                    ((DObj *)*entry)->sdata->seg9 = *data;
                    i++;
                    entry++;
                } while (i < arg0->count);
            }
        }
        return result;
    }
}
