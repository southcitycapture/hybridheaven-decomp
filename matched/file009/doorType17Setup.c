#include "context.h"

s32 doorGetByIndex(s32);

void doorType17Setup(s32 arg0, s32 arg1) {
    doorSetKind(doorGetByIndex(0), 0xD);
    doorSetKind(doorGetByIndex(1), 0xB);
    doorSetKind(doorGetByIndex(2), 0xA);
    doorSetKind(doorGetByIndex(3), 0xC);
}
