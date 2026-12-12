#include "context.h"

typedef struct obj034ScriptRun_StructB {
    u8 pad[4];
    f32 x, y, z;
} obj034ScriptRun_StructB;
typedef struct obj034ScriptRun_StructA {
    u8 pad[0x2C];
    obj034ScriptRun_StructB *data;
} obj034ScriptRun_StructA;
typedef struct obj034ScriptRun_StructC {
    u8 pad[0x24];
    obj034ScriptRun_StructA *data;
    u8 pad28[0x80];
    u16 timer;
} obj034ScriptRun_StructC;

extern void sndPlayMusic(s32);
extern s32 kugutuScriptRun(void *, void *);

void obj034ScriptRun(obj034ScriptRun_StructC *arg0, s32 arg1) {
    u8 *temp_v0 = (u8 *)&gGameWork;
    u16 temp_t8;
    s32 temp_v1;

    *(s32 *)(temp_v0 + 0x1058) = (s32)(arg0->data->data->x * 1000.0f);
    *(s32 *)(temp_v0 + 0x105C) = (s32)(arg0->data->data->y * 1000.0f);
    *(s32 *)(temp_v0 + 0x1060) = (s32)(arg0->data->data->z * 1000.0f);
    temp_v1 = arg0->timer;
    if (temp_v1 != 0) {
        temp_t8 = temp_v1 - 1;
        arg0->timer = temp_t8;
        if (!(temp_t8 & 0xFFFF)) {
            sndPlayMusic(0x63);
        }
    }
    kugutuScriptRun(arg0, arg1);
}
