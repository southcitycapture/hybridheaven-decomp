#include "context.h"

extern u8 D_8008D54C[];

void fileStreamEnd(void) {
    D_8008D54C[4] = 0;
    fileStreamBegin(0);
    D_8008D54C[4] = 0;
}
