#include "common.h"
struct pauseTechScrollArrows_Struct {
    u8 pad0[0x10];
    struct pauseTechScrollArrows_Struct *unk10;
    u8 pad1[0xE];
    u8 unk22;
    u8 pad2[0x72];
    u8 unk95;
    s8 unk96;
};
extern struct pauseTechScrollArrows_Struct *D_8038A9C0;
extern void gobjSetMidProc(void *a0, void (*a1)());
extern u8 gobjCollectDobjs(void);
extern s32 fileLoadThrottled(void *a0, s32 a1, s32 a2);
extern void gobjSetLastDobjColors(s32, s32, s32);
extern u8 dobjCreateSprite(s32, s8 *, u16, s16, s16, s16, s16, u16, u16, u8, u16, volatile u16);
void pauseOptionsRead(void);
typedef struct pauseOptionsMain_Struct {
    u8 pad0[0x4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} pauseOptionsMain_Struct;
typedef struct pauseOptionsMain_Obj {
    u8 pad0[0x96];
    s8 unk96;
    u8 pad1[0xD];
    pauseOptionsMain_Struct *unkA4;
} pauseOptionsMain_Obj;
void pauseOptionsMain(pauseOptionsMain_Obj *arg0, s32 arg1);

extern void pauseOptionsDrawMarks(void *);
extern void pauseOptionsDrawText(void *);
extern s32 D_8038A99C;
extern s32 D_8038A9C8;

void pauseOptionsInit(u8 *arg0, s32 *arg1)
{
    s16 sp5E;
    u8 sp5D;
    s32 i;
    s32 j;
extern u8 gobjCollectDobjs();

    if (fileLoadThrottled(arg0, 0x124, 0) != 0) {
        sp5D = gobjCollectDobjs(arg0);
        dobjCreateSprite((s32)arg0, &sp5E, 0x26, 0x70, 0x25, 0x60, 0x14, 0, 0, 0xFF, 0x20E, 6);
        dobjCreateSprite((s32)arg0, &sp5E, 0x66, 0x80, 0x28, 0x40, 0x10, 0, 0, 0xFF, 0x21F, 0);
        gobjSetLastDobjColors((s32)arg0, 1, 0);
        D_8038A99C = arg1[sp5D];
        sp5D = gobjCollectDobjs(arg0);
        i = 0;
        j = 0;
loop:
        dobjCreateSprite((s32)arg0, &sp5E, 0x66, 0x94, (s16)((j * 0x14) + 0x46), 0x40, 0x10, 0, 0, 0xFF, 0x21F, 1);
        dobjCreateSprite((s32)arg0, &sp5E, 0x66, 0xDA, (s16)((j * 0x14) + 0x46), 0x40, 0x10, 0, 0, 0xFF, 0x21F, 1);
        i = (i + 1) & 0xFF;
        j = i;
        if (i < 6) goto loop;
        D_8038A9C8 = arg1[sp5D];
        dobjCreateSprite((s32)arg0, &sp5E, 0x66, 0x2A, 0x4A, 8, 8, 0, 0, 0xFF, 0x209, 6);
        gobjSetLastDobjColors((s32)arg0, 0x1A, 3);
        D_8038A9C0 = (void *)arg1[gobjCollectDobjs(arg0) - 1];
        arg0[0x96] = 0;
        pauseOptionsRead();
        pauseOptionsDrawMarks(arg0);
        pauseOptionsDrawText(arg0);
        gobjSetMidProc(arg0, pauseOptionsMain);
    }
}
