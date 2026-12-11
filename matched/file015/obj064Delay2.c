#include "context.h"

typedef struct obj064Delay2_Struct { u8 pad[0x3C]; u16 unk3C; } obj064Delay2_Struct;
typedef struct obj064Delay2_Struct_T { u8 pad[0x4B]; u8 unk4B; } obj064Delay2_Struct_T;
typedef struct obj064Delay2_Struct_R { u8 pad[0x30]; obj064Delay2_Struct_T *unk30; } obj064Delay2_Struct_R;
typedef struct obj064Delay2_Struct_P { obj064Delay2_Struct_R *unk0; obj064Delay2_Struct_R *unk4; } obj064Delay2_Struct_P;

extern void obj064WaitFlag7B();

void obj064Delay2(obj064Delay2_Struct *arg0, obj064Delay2_Struct_P *arg1) {
    if (arg0->unk3C++ >= 0x46) {
        arg1->unk4->unk30->unk4B += 3;
        if (arg1->unk4->unk30->unk4B >= 0xFB) {
            arg1->unk4->unk30->unk4B = 0xFF;
            gobjSetMidProc(arg0, obj064WaitFlag7B);
        }
    }
}
