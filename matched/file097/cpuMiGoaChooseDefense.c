#include "context.h"

struct cpuMiGoaChooseDefense_StructAngle {
    u8 pad[0x12];
    s16 angle;
};
struct cpuMiGoaChooseDefense_StructLink2 {
    u8 pad[0x2C];
    struct cpuMiGoaChooseDefense_StructAngle *link;
};
struct cpuMiGoaChooseDefense_StructLink1 {
    u8 pad[0x24];
    struct cpuMiGoaChooseDefense_StructLink2 *link;
};
struct cpuMiGoaChooseDefense_StructGlobal {
    u8 pad[0x448];
    struct cpuMiGoaChooseDefense_StructLink1 **link;
    u8 pad2[0xB98 - 0x44C];
    s16 angle;
};

struct cpuMiGoaChooseDefense_StructObj {
    u8 pad[0xA5];
    u8 state;
    u8 pad2[0x2D9 - 0xA6];
    u8 direction;
    u8 pad3[0x393 - 0x2DA];
    u8 flag;
};

void cpuMiGoaChooseDefense(struct cpuMiGoaChooseDefense_StructObj *arg0, struct cpuMiGoaChooseDefense_StructObj *arg1) {
    struct cpuMiGoaChooseDefense_StructObj *other;
    s32 angle;
    s32 nstate = 2;

    if (arg1 == (struct cpuMiGoaChooseDefense_StructObj *)((u8 *)&D_801BBBF0 + 0x44C)) {
        other = (struct cpuMiGoaChooseDefense_StructObj *)D_801BC3D8;
    } else {
        other = (struct cpuMiGoaChooseDefense_StructObj *)D_801BC03C;
    }
    angle = (s16)((*(((struct cpuMiGoaChooseDefense_StructGlobal *)&D_801BBBF0)->link))->link->link->angle - ((struct cpuMiGoaChooseDefense_StructGlobal *)&D_801BBBF0)->angle) & 0x1FFF;
    if (angle < 0x400 || angle >= 0x1801) {
        arg1->flag = 1;
        arg0->state = 3;
        return;
    }
    if (angle >= 0xC01 && angle < 0x1400) {
        arg1->flag = 1;
        arg0->state = 4;
        return;
    }
    if (angle >= 0x400 && angle <= 0xC00) {
        arg1->flag = other->flag = 0;
        arg0->state = nstate;
        arg1->direction = 6;
        return;
    }
    arg1->flag = other->flag = 0;
    arg0->state = nstate;
    arg1->direction = 2;
}
