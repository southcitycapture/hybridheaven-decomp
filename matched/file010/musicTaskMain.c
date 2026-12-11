#include "common.h"

extern u16 D_801BBE08[];
extern void (*D_80217120[])(void);

typedef struct musicTaskMain_Struct0 {
    u8 pad[0];
} musicTaskMain_Struct0;

void musicTaskMain(musicTaskMain_Struct0 arg0, s32 arg1) {
    void (*temp_v0)(void);

    temp_v0 = D_80217120[D_801BBE08[2]];
    if (temp_v0 != NULL) {
        temp_v0();
    }
}
