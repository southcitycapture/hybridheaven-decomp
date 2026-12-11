#include "common.h"
typedef struct battleModelBuildDrawOrder_StructData {
    u8 pad[0xC];
    u16 count;
} battleModelBuildDrawOrder_StructData;
typedef struct battleModelBuildDrawOrder_StructNode {
    struct battleModelBuildDrawOrder_StructNode *left;
    u8 pad[4];
    struct battleModelBuildDrawOrder_StructNode *right;
} battleModelBuildDrawOrder_StructNode;
typedef struct battleModelBuildDrawOrder_Struct {
    u8 pad[0x24];
    battleModelBuildDrawOrder_StructNode *root;
    u8 pad2[0x34];
    battleModelBuildDrawOrder_StructData *data;
} battleModelBuildDrawOrder_Struct;

extern u8 D_8038CCE0[];
extern battleModelBuildDrawOrder_StructNode *D_8038CD00[];

void battleModelBuildDrawOrder(battleModelBuildDrawOrder_Struct *arg0, battleModelBuildDrawOrder_StructNode **arg1) {
    s32 i;
    u8 depth;
    s32 j;
    battleModelBuildDrawOrder_StructNode *left;
    battleModelBuildDrawOrder_StructData *data;
    battleModelBuildDrawOrder_StructNode *node;

    data = arg0->data;
    depth = 0;
    node = arg0->root;
    for (i = 0; i < data->count; i++) {
            for (j = 0; j < data->count; j++) {
                if (node == arg1[j]) {
                    break;
                }
            }
            D_8038CCE0[i] = j;
            left = node->left;
            if (node->right != NULL) {
                if (left != NULL) {
                    D_8038CD00[depth] = left;
                    depth = (depth + 1) & 0xFF;
                }
                node = node->right;
            } else {
                node = left;
                if ((left == NULL) && (depth != 0)) {
                    node = D_8038CD00[--depth];
                } else {
                    node = left;
                }
            }
    }
}
