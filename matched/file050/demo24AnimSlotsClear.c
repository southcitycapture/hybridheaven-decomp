#include "context.h"

typedef struct demo24AnimSlotsClear_Struct1 {
    u8 pad[0x22];
    u8 flag;
} demo24AnimSlotsClear_Struct1;
typedef struct demo24AnimSlotsClear_Struct0 {
    u8 pad[0x20];
    demo24AnimSlotsClear_Struct1 *items[14];
} demo24AnimSlotsClear_Struct0;
extern s32 D_801E3D94;
extern s32 D_801E3D98[];
extern s32 D_801E3DC8[];
extern s32 D_801E3DCC;
extern s32 D_801E3DD0[];
extern s32 D_801E3E00;

void demo24AnimSlotsClear(void) {
    s32 i;

    for (i = 0; i < 14; i++) {
        D_801E3D90[i] = 0;
        D_801E3DC8[i] = 0;
        ((demo24AnimSlotsClear_Struct0 *)gDemoMeshDobjs)->items[i]->flag = 0;
    }
}
