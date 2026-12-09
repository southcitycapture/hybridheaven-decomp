#include "context.h"

typedef struct picDecode_Struct {
    u8 pad0[8];
    s32 unk8;
    u8 pad0C[0x18];
    void *unk24;
    void *unk28;
} picDecode_Struct;

extern void picCacheClear();
extern s32 picDecode15();
extern void picDecode16(s32, s32, void *);
extern s32 picDecode8(s32, u8 *, void *);
extern s32 picDecode4(s32, s32, void *);
extern s32 picGetDirect();
extern void picPut15();
extern void picPut16();
extern u8 picGet8();
extern void picPut8();
extern s32 picGet4();
extern void picPut4();

/* GGA: picDecode */
picDecode_Struct *picDecode(s32 arg0, s32 arg1, picDecode_Struct *arg2) {
    switch (arg2->unk8) {
    case 15:
        picCacheClear();
        arg2->unk24 = (void *)picPut15;
        arg2->unk28 = (void *)picGetDirect;
        picDecode15(arg0, arg1, arg2);
        break;
    case 16:
        picCacheClear();
        arg2->unk24 = (void *)picPut16;
        arg2->unk28 = (void *)picGetDirect;
        picDecode16(arg0, arg1, arg2);
        break;
    case 4:
        arg2->unk24 = (void *)picPut4;
        arg2->unk28 = (void *)picGet4;
        picDecode4(arg0, arg1, arg2);
        break;
    case 8:
        arg2->unk24 = (void *)picPut8;
        arg2->unk28 = (void *)picGet8;
        picDecode8(arg0, arg1, arg2);
        break;
    }
    return arg2;
}
