#include "common.h"
extern u8 gGameWork[];
extern s32 D_8025A290;
extern void gobjSetMidProc();
extern void obj171PlaceActor(arg0, arg1);


struct obj171Main_Struct {
    u8 pad0[0xBA2];
    s8 a;
    s8 pad1;
    s8 b;
};
extern s32 objStructStart(s32 arg0, void *arg1);
extern s32 motionModelCreate(s32 arg0);
extern void objCommonDestruct(void *, s32);

void obj171Main(s32 arg0, s32 arg1) {
    struct obj171Main_Struct *p;

    if (objStructStart(arg0, objCommonDestruct) != 0) {
        D_8025A290 = motionModelCreate(0x57);
        p = (struct obj171Main_Struct *)gGameWork;
        p->a = 1;
        p->b = 1;
        gobjSetMidProc(arg0, obj171PlaceActor, 1);
    }
}
