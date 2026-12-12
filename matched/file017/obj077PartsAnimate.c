#include "context.h"

typedef struct {
    u8 pad[0x4C];
    u8 unk4C;
} obj077PartsAnimate_Inner;

typedef struct {
    u8 pad[0x30];
    obj077PartsAnimate_Inner *unk30;
} obj077PartsAnimate_Mid;

typedef struct {
    u8 pad[0x10];
    obj077PartsAnimate_Mid *unk10;
    obj077PartsAnimate_Mid *unk14;
} obj077PartsAnimate_Arg1;

typedef struct {
    u8 pad[0x90];
    u16 unk90;
    u16 unk92;
} obj077PartsAnimate_Arg0;

void obj077PartsAnimate(obj077PartsAnimate_Arg0 *arg0, obj077PartsAnimate_Arg1 *arg1) {
    arg1->unk10->unk30->unk4C = (u32)arg0->unk90 * 0.5;
    arg1->unk14->unk30->unk4C = (u32)arg0->unk92 * 0.5;
    arg0->unk90++;
    arg0->unk92--;
}
