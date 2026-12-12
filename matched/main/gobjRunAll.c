#include "context.h"
extern s32 D_8008D5D0;
struct gobjInsert_Struct {
    struct gobjInsert_Struct *unk0;
    struct gobjInsert_Struct *unk4;
    struct gobjInsert_Struct *unk8;
    struct gobjInsert_Struct *unkC;
    u8 pad10[4];
    u32 unk14;
};
extern struct gobjInsert_Struct *gGobjCurrent;
extern struct sdataAlloc_Struct gMainWork;
struct sdataAlloc_Struct {
    u8 pad0[0xB6];
    u16 unkB6;
    u8 padB8[0x4];
    s32 unkBC;
    u8 padC0[0x4];
    u8 *unkC4;
};
extern void *gProcDobjs;
struct gobjCollectDobjs_Struct {
    u8 pad0[0x10];
    struct gobjCollectDobjs_Struct *unk10;
    u8 pad14[0x10];
    struct gobjCollectDobjs_Struct *unk24;
};
s32 gobjCollectDobjs(struct gobjCollectDobjs_Struct *arg0);

extern s32 gobjIsPaused();
extern s32 gobjIsPausable(void *);
extern u32 gTreeWalkStack[];

typedef struct gobjRunAll_Struct {
    struct gobjRunAll_Struct *unk0;
    u8 pad4[4];
    struct gobjRunAll_Struct *unk8;
    u8 pad[0xC];
    u32 unk18;
    u32 unk1C;
    u32 unk20;
} gobjRunAll_Struct;

#define G8 ((u8 *)&gMainWork)

void gobjRunAll(void) {
    gobjRunAll_Struct *s0;
    gobjRunAll_Struct *s3;
    gobjRunAll_Struct *v1;
    s32 i;
    u32 f;

    s0 = *(gobjRunAll_Struct **)(G8 + 0xC8);
    i = 0;
    G8[0x1BC] = 0;
    gGobjCurrent = (void *)s0;
    if (s0 != NULL && !(G8[0x1BC] & 0xFF)) {
        do {
            D_8008D5D0 = (s32)s0->unk0;
            gobjCollectDobjs((void *)s0);
            s3 = (gobjRunAll_Struct *)gGobjCurrent;
            if (gobjIsPaused() == 0 || gobjIsPausable(gGobjCurrent) == 0) {
                s0 = (gobjRunAll_Struct *)gGobjCurrent;
                f = s0->unk18;
                if (f != 0 && !(f & 0x800000)) {
                    ((void (*)(void *, void *))f)(s0, &gProcDobjs);
                    s0 = (gobjRunAll_Struct *)gGobjCurrent;
                }
                v1 = s0;
                if (s3 == v1) {
                    f = s0->unk1C;
                    if (f != 0 && !(f & 0x800000)) {
                        ((void (*)(void *, void *))f)(s0, &gProcDobjs);
                        v1 = (gobjRunAll_Struct *)gGobjCurrent;
                        s0 = (gobjRunAll_Struct *)gGobjCurrent;
                    }
                }
                if (s3 == v1) {
                    f = s0->unk20;
                    if (f != 0 && !(f & 0x800000)) {
                        ((void (*)(void *, void *))f)(s0, &gProcDobjs);
                    }
                    s0 = (gobjRunAll_Struct *)gGobjCurrent;
                }
            }
            s0 = (gobjRunAll_Struct *)gGobjCurrent;
            if (s0 != NULL && s0->unk8 != NULL) {
                if (D_8008D5D0 != 0) {
                    gTreeWalkStack[i] = D_8008D5D0;
                    i++;
                }
                gGobjCurrent = (void *)s0->unk8;
            } else if (D_8008D5D0 == 0 && i != 0) {
                gGobjCurrent = (void *)gTreeWalkStack[--i];
            } else {
                gGobjCurrent = (void *)D_8008D5D0;
            }
            s0 = (gobjRunAll_Struct *)gGobjCurrent;
        } while (s0 != NULL && G8[0x1BC] == 0);
    }
}
