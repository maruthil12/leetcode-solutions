#include <stdio.h>
#include <stdlib.h>

struct ListNode {
    int val;
    struct ListNode *next;
};

struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2) {
    struct ListNode dummy;
    dummy.next = NULL;
    struct ListNode* tail = &dummy;

    while (list1 != NULL && list2 != NULL) {
        if (list1->val <= list2->val) {
            tail->next = list1;
            list1 = list1->next;
        } else {
            tail->next = list2;
            list2 = list2->next;
        }
        tail = tail->next;
    }
    tail->next = (list1 != NULL) ? list1 : list2;
    return dummy.next;
}

struct ListNode* createNode(int val) {
    struct ListNode* node = (struct ListNode*)malloc(sizeof(struct ListNode));
    node->val = val;
    node->next = NULL;
    return node;
}

int main() {
    // Typical case: [1, 3] and [2, 4]
    struct ListNode* l1 = createNode(1); l1->next = createNode(3);
    struct ListNode* l2 = createNode(2); l2->next = createNode(4);
    struct ListNode* merged = mergeTwoLists(l1, l2);
    printf("Typical merged: %d -> %d\n", merged->val, merged->next->val); // 1 -> 2

    // Edge case: one list is NULL
    struct ListNode* single = createNode(5);
    struct ListNode* edgeMerged = mergeTwoLists(NULL, single);
    printf("Edge one NULL: %d\n", edgeMerged->val); // 5

    return 0;
}