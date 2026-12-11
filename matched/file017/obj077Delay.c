#include "context.h"

typedef struct {
    u8 pad[0x4C];
    u8 unk4C;
} obj077Delay_Inner;

typedef struct {
    u8 pad[0x30];
    obj077Delay_Inner *unk30;
} obj077Delay_Mid;

typedef struct {
    u8 pad[0x10];
    obj077Delay_Mid *unk10;
    obj077Delay_Mid *unk14;
} obj077Delay_Arg1;

typedef struct {
    u8 pad[0x90];
    u16 unk90;
    u16 unk92;
} obj077Delay_Arg0;

void obj077Delay(obj077Delay_Arg0 *arg0, obj077Delay_Arg1 *arg1) {
    arg1->unk10->unk30->unk4C = (u32)arg0->unk90 * 0.5;
    arg1->unk14->unk30->unk4C = (u32)arg0->unk92 * 0.5;
    arg0->unk90++;
    arg0->unk92--;
}
