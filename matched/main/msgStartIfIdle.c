#include "context.h"

extern s32 D_8008EE78;

void msgStartIfIdle(s32 arg0) {
    if (D_8008EE78 == 0) {
        D_8008EE78 = arg0;
    }
}
