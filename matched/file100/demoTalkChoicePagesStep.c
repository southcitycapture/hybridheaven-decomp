#include "context.h"

void demoTalkChoicePagesStep(void) {
    ((void (*)(void))gDemoTalkChoicePagesStates[gDemoTalkChoicePagesState])();
}
