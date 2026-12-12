#include "context.h"

typedef struct demo08Cut0Task4Thread1Act27_C { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; } demo08Cut0Task4Thread1Act27_C;
typedef struct demo08Cut0Task4Thread1Act27_B { u8 pad0[0x2C]; demo08Cut0Task4Thread1Act27_C *unk2C; } demo08Cut0Task4Thread1Act27_B;
typedef struct demo08Cut0Task4Thread1Act27_A { u8 pad0[8]; struct demo08Cut0Task4Thread1Act27_A *unk8; u8 pad1[0x18]; demo08Cut0Task4Thread1Act27_B *unk24; } demo08Cut0Task4Thread1Act27_A;
typedef struct demo08Cut0Task4Thread1Act27_R { u8 pad0[8]; demo08Cut0Task4Thread1Act27_A *unk8; } demo08Cut0Task4Thread1Act27_R;
#define P ((demo08Cut0Task4Thread1Act27_R *)gDemoTask4Obj)

s32 demo08Cut0Task4Thread1Act27(s32 arg0, s32 arg1) {
    demo08Cut0Task4Thread1Act27_C *c;
    demo08Cut0Task4Thread1Act27_R **pp;
    if (P->unk8->unk8->unk24->unk2C->unk4 < -240.0f) {
        demoActor30TalkAnim(0);
        pp = (demo08Cut0Task4Thread1Act27_R **)&gDemoTask4Obj;
        (*pp)->unk8->unk8->unk24->unk2C->unk4 = (-268.7f);
        (*pp)->unk8->unk8->unk24->unk2C->unkC = (499.4f);
        demoMotionSet(1, 0x0410000F, 0, 0x1001, 1.0f);
        return 0x1C;
    }
    if (demoActor30IsMotion(0x04100016, 0xB) || demoActor30IsMotion(0x04100016, 0x1E)) {
        c = P->unk8->unk8->unk24->unk2C;
        demoSoundPlayAt(c->unk4, c->unk8, *(s32 *)&c->unkC, 0x676, (1.2f), 1.0f);
    }
    return 0x1B;
}
