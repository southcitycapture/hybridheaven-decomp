#include "common.h"
void gobjSetMidProc(void *, s32);                    /* extern */
struct obj022Kind0WaitBattle_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};


extern void *D_8021AFE4;
extern void obj022StartBattle();
extern void obj022LightEnd();

void obj022Kind0WaitBattle(struct obj022Kind0WaitBattle_Struct *arg0, s32 arg1)
{
    if (arg0->unk3C++ > 80) {
        if (D_8021AFE4 != NULL) {
            gobjSetMidProc(D_8021AFE4, (s32)obj022LightEnd);
        }
        gobjSetMidProc(arg0, (s32)obj022StartBattle);
    }
}
