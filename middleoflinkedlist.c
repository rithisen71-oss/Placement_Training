
#include <stdio.h>
#include <stdlib.h>

struct ListNode {
    int val;
    struct ListNode *next;
};

int main() {
    int n, i;

    scanf("%d", &n);

    struct ListNode *head = NULL, *tail = NULL;

    for (i = 0; i < n; i++) {
        struct ListNode *newNode = malloc(sizeof(struct ListNode));

        scanf("%d", &newNode->val);
        newNode->next = NULL;

        if (head == NULL) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    struct ListNode *slow = head;
    struct ListNode *fast = head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

    while (slow != NULL) {
        printf("%d", slow->val);
        if (slow->next != NULL)
            printf(" ");
        slow = slow->next;
    }

    return 0;
}
