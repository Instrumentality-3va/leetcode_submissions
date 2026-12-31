// Last updated: 31/12/2026, 5:38:15 pm
/*
 * logic implementation.
 * 46min.2nd try.
*/

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullcurr) {}
 *     ListNode(int x) : val(x), next(nullcurr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode dummy = ListNode(INT_MIN); // static not heap
        ListNode* dummyNode = &dummy;
        dummyNode->next = head;
        ListNode* prev = dummyNode;
        ListNode* curr = head;
        while (curr != NULL) {

            if ((prev->val == curr->val) && (curr->next != NULL)) {

                curr = curr->next;
                prev->next = curr;

            } else if (prev->val == curr->val && curr->next == NULL) {
                curr = NULL;
                prev->next = NULL;

            } else {
                prev = curr;
                curr = curr->next;
            }
        }
        ListNode* newHead = dummyNode->next;
        return newHead;
    }
};