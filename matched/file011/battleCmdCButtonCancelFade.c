#include "context.h"

typedef struct battleCmdCButtonCancelFade_StructData {
    u8 pad[0xB];
    u8 value;
} battleCmdCButtonCancelFade_StructData;

typedef struct battleCmdCButtonCancelFade_StructNode {
    u8 pad[0x10];
    struct battleCmdCButtonCancelFade_StructNode *next;
    u8 pad14[0x1C];
    battleCmdCButtonCancelFade_StructData *data;
} battleCmdCButtonCancelFade_StructNode;

typedef struct battleCmdCButtonCancelFade_StructState {
    u8 pad[0x44];
    s16 timer;
} battleCmdCButtonCancelFade_StructState;

typedef struct battleCmdCButtonCancelFade_Struct {
    u8 pad[0x24];
    battleCmdCButtonCancelFade_StructNode *node;
    u8 pad28[0x70];
    battleCmdCButtonCancelFade_StructState *state;
} battleCmdCButtonCancelFade_Struct;

extern void battleCmdCancel(void *, s32);

void battleCmdCButtonCancelFade(battleCmdCButtonCancelFade_Struct *arg0, s32 arg1) {
    battleCmdCButtonCancelFade_StructState *state;
    s16 value;
    battleCmdCButtonCancelFade_StructNode *node;
    extern void battleCmdCButtonPrintLabels();

    node = arg0->node;
    state = arg0->state;
    if (node != NULL) {
        value = node->data->value;
    }
    value -= 25;
    if (value > 0) {
        battleCmdCButtonPrintLabels(arg0, (u8)value, value);
        while (node != NULL) {
            node->data->value = (u8)value;
            node = node->next;
        }
    } else {
        msgClearLines(4);
        state->timer = 20;
        gobjSetMidProc(arg0, battleCmdCancel);
    }
}
