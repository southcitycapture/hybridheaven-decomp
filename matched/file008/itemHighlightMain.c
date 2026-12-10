#include "context.h"

extern void itemPreviewSyncHighlight(void);

void itemHighlightMain(s32 arg0, s32 arg1) {
    itemPreviewSyncHighlight();
}
