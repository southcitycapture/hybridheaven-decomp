#include "context.h"

extern void func_801E3AAC();
extern void func_801E3C90();
extern void func_801E3E74();

s32 demo25Cut0Task3Thread2Act1(s32 arg0, s32 arg1) {
    if (((demo25Cut0Task0Thread0Act12_Struct *)demoGetTask(1))->unkC < 2) {
        return 1;
    }
    func_801E3AAC();
    func_801E3C90();
    func_801E3E74();
    return 2;
}
