#include "context.h"

void gobjUnlink(void *arg0) {
    GObj *a;
    GObj *temp_v0;

    a = (GObj *) arg0;
    temp_v0 = a->prev;
    if (temp_v0 != NULL) {
        temp_v0->next = a->next;
    }
    temp_v0 = a->next;
    if (temp_v0 != NULL) {
        temp_v0->prev = a->prev;
    }
    temp_v0 = a->parent;
    if ((temp_v0 != NULL) && (a == temp_v0->child)) {
        temp_v0->child = a->next;
    }
}
