#include "context.h"

typedef struct itemMenuSetCursorPos_Struct {
    u8 pad[0x30];
    void *unk30;
} itemMenuSetCursorPos_Struct;

typedef struct itemMenuSetCursorPos_Pos {
    s16 unk0;
    s16 unk2;
} itemMenuSetCursorPos_Pos;

extern itemMenuSetCursorPos_Struct *gItemMenuCursor;

void itemMenuSetCursorPos(s8 arg0, s8 arg1) {
    itemMenuSetCursorPos_Pos *temp_v0;

    temp_v0 = (itemMenuSetCursorPos_Pos *) gItemMenuCursor->unk30;
    temp_v0->unk0 = (s16) ((arg0 << 5) + 0x1B);
    temp_v0->unk2 = (s16) ((arg1 << 5) + 0x2C);
}
