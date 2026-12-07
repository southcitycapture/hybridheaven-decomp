#include "common.h"
extern u8 D_801BBBF0[];
extern void (*D_80089470)(void);

extern void func_800058DC(void *, s32);
extern u8 func_80126944(void);
extern void func_801C3B10(s32);
extern void func_80133980(s32);
extern void func_801E5010(void);
extern void D_800058DC(void *, void *);
typedef struct func_80127374_StructObj {
    u8 pad[0x2C];
    s32 unk2C;
} func_80127374_StructObj;
typedef struct func_80127374_StructState {
    u8 pad0[2];
    u16 active;
    u8 pad4[0xF8 - 4];
    void (*callback)(void);
    u8 padFC[0x3A0 - 0xFC];
    u32 control : 16;
    u32 pending : 16;
    u32 request : 16;
    u32 mode : 16;
    u8 pad3A8[0xEF0 - 0x3A8];
    u16 flags;
} func_80127374_StructState;
#define STATE (*(func_80127374_StructState *)&D_801BBBF0)

void func_80127374(s32 object, u16 arg1) {
    u16 pending;
    void (*callback)(void);
    s32 busy = func_80126944();

    if (busy != 0) {
        return;
    }
        if (STATE.request != 0) {
            func_80133980(STATE.request);
        }
        pending = STATE.pending;
        STATE.request = 0;
        if (pending != 0) {
            STATE.active = pending;
        }
        STATE.pending = 0;
        STATE.flags &= 0xFFEF;
        callback = STATE.callback;
        if (callback == NULL) {
            func_80127374_StructObj *obj = (func_80127374_StructObj *)object;
            obj->unk2C |= 0xE0;
            func_801C3B10(0);
            func_800058DC((s32)obj, func_801E5010);
        } else {
            D_800058DC((void *)object, callback);
            STATE.callback = NULL;
        }
}
