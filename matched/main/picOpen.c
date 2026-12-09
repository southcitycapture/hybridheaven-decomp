#include "context.h"
struct picReadHeader_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    u8 pad18[4];
    s32 unk1C;
    s32 unk20;
};
void picReadHeader(struct picReadHeader_Struct *arg0);
void picBitsInit(s32 arg0);

typedef struct picOpen_Struct {
    u8 pad[0x18];
    u8 *unk18;
} picOpen_Struct;

extern void picCacheClear(void);
extern s32 D_8008DC90;
extern u8 *D_8008DCA0;
extern u8 D_8008DCA4;

/* GGA: picOpen */
picOpen_Struct *picOpen(u8 *arg0, picOpen_Struct *arg1) {
    picBitsInit((s32)arg0);
    arg1->unk18 = arg0;
    D_8008DC90 = 8;
    D_8008DCA0 = arg1->unk18;
    D_8008DCA4 = *D_8008DCA0;
    picCacheClear();
    picReadHeader((struct picReadHeader_Struct *)arg1);
    return arg1;
}
