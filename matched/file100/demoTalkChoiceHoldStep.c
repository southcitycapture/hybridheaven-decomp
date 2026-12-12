#include "context.h"

void demoTalkChoiceHoldStep(void) {
    ((void (*)(void))((void **)&gDemoTalkChoiceHoldStates)[gDemoTalkChoiceHoldState])();
}
