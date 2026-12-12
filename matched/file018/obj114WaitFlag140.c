#include "context.h"

typedef struct obj114WaitFlag140_Struct {
    u8 pad0[0x24];
    obj114BlendMotion20_StructMid *unk24;
    u8 pad28[0x34];
    void *unk5C;
} obj114WaitFlag140_Struct;

struct obj114FightBegin_Struct;
void obj114FightBegin(struct obj114FightBegin_Struct *arg0, s32 *arg1);

void obj114WaitFlag140(obj114WaitFlag140_Struct *arg0, s32 arg1) {
    void *temp_a1;

    temp_a1 = arg0->unk5C;
    if (func_8012CE9C(arg1, temp_a1, *(obj114BlendMotion16_StructGlobal *)&D_80258F0C, 10) == 0) {
        func_80010550(arg1, temp_a1);
        arg0->unk24->unk2C->unk12 = 0x1000;
        if (func_80133A24(0x140) != 0) {
            D_8025C7E8 = 0;
            ((s8 *)D_801BBF7C)[0x10] = 1;
            D_8025C704 = 1;
            gobjSetMidProc(arg0, obj114FightBegin);
        }
    }
}
