#include "context.h"

struct obj113BlendMotion13_Top;
extern struct obj113BlendMotion13_Top *D_8025C6F0;
void gobjSetMidProc(void *, void (*)());
extern void func_80020744(s16 arg0);
extern void obj113BlendMotion11();
extern void obj113CamLine35D();

struct obj113CheckInterrupt_Inner {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj113CheckInterrupt_Leaf {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
};
struct obj113CheckInterrupt_Mid {
    u8 pad0[0x2C];
    struct obj113CheckInterrupt_Leaf *unk2C;
};
struct obj113CheckInterrupt_Top {
    u8 pad0[0x24];
    struct obj113CheckInterrupt_Mid *unk24;
    u8 pad28[0x5C - 0x28];
    struct obj113CheckInterrupt_Inner *unk5C;
};

s32 obj113CheckInterrupt(arg)
void *arg;
{
    struct obj113CheckInterrupt_Inner *p;
    struct obj113CheckInterrupt_Top *o = (struct obj113CheckInterrupt_Top *)D_8025C6F0;
    struct obj113CheckInterrupt_Leaf *a;
    struct obj113CheckInterrupt_Leaf *b;
    f32 dx;
    f32 dz;

    if (o != NULL) {
        a = o->unk24->unk2C;
        b = ((struct obj113CheckInterrupt_Top *)arg)->unk24->unk2C;
        p = ((struct obj113CheckInterrupt_Top *)arg)->unk5C;
        dx = a->unk4 - b->unk4;
        dz = a->unkC - b->unkC;
        if (dx * dx + dz * dz < 3600.0f) {
            p->unk78 = 1;
            gobjSetMidProc(((struct obj113CheckInterrupt_Top *)arg), obj113BlendMotion11);
            return 1;
        }
    }
    if ((u8)D_8025C6FD != 0 && (u32)D_8025C700 >= 0x81U) {
        p->unk78 = 1;
        D_8025C6FD = 0;
        D_8025C700 = 0;
        D_8025C6FC = (u8)D_8025C6FC + 1;
        func_80020744(0x57B);
        if (D_8025C6E4 < (s32)(u8)D_8025C6FC) {
            func_80020744(0x279);
        }
        gobjSetMidProc(((struct obj113CheckInterrupt_Top *)arg), obj113CamLine35D);
        return 1;
    }
    D_8025C6FD = 0;
    D_8025C700 += 1;
    return 0;
}
