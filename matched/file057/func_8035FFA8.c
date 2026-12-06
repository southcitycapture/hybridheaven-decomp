#include "common.h"
void *func_8035FF0C(u8 arg0);


typedef struct func_8035FFA8_Struct {
    u8 pad0[0x30];
    u32 pad30:9;
    u32 mode:2;
    u32 pad30b:21;
    u8 pad34[0x2D9 - 0x34];
    u8 unk2D9;
    u8 pad2DA[2];
    u8 unk2DC;
} func_8035FFA8_Struct;

u8 func_8035FF38(u8 arg0);

void *func_8035FFA8(void *arg0) {
    u8 id;
    void *entry;

    id = ((func_8035FFA8_Struct *)arg0)->unk2D9;
    if (((func_8035FFA8_Struct *)arg0)->mode == 3) {
        id = func_8035FF38(id);
    }
    entry = func_8035FF0C(id);
    if (entry != NULL) {
        return entry;
    }
    ((func_8035FFA8_Struct *)arg0)->unk2D9 = 0;
    ((func_8035FFA8_Struct *)arg0)->unk2DC = 0;
    return func_8035FFA8(arg0);
}
