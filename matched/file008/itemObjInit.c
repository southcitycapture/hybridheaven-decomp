#include "context.h"

extern s16 gItemObjNextId;
extern s16 gItemObjIdWrapped;
extern u8 D_801BF178;

typedef struct itemObjInit_Struct {
    u8 a;
    u8 b;
    s16 c;
    s32 d;
    u8 e;
    u8 f;
    u8 pad[2];
} itemObjInit_Struct;

void itemObjInit(void) {
    itemObjInit_Struct *p;
    s32 i;

    gItemObjNextId = 1;
    gItemObjIdWrapped = 0;
    for (i = 0; i < 48; i++) {
        p = (itemObjInit_Struct *)&gItemObjSlots + i;
        p->a = 0;
        p->b = 0;
        p->c = 0;
        p->d = 0;
        p->e = 0;
        p->f = 0;
    }
}
