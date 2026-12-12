#include "context.h"

extern void *doorGetByIndex(s32);
extern void func_801C3B7C(void *);

void obj071ScriptCbDoors6And7(void) {
    u8 *temp_v0;

    temp_v0 = doorGetByIndex(6);
    temp_v0[0x92] = temp_v0[0x92] | 0x40;
    func_801C3B7C(doorGetByIndex(7));
}
