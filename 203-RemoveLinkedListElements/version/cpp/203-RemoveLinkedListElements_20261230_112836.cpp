// Last updated: 30/12/2026, 11:28:36 am
/*
 * New: 
 * memory allocation and how to delete dummy node. Heap allocation, Static. poor logic 
 * **Hint:** start `prev` at `dummyNode` instead of `nullptr`, then see how many of your `if` branches you still need (and whether `prev` should move at all after a deletion).
 * **Tiny hint:** those last two lines in the loop should run only when you *didn't* delete (trace `[6,6]` with `val = 6` to see why).
 * 
 * Also, look at how `dummy` was created and ask whether you're allowed to `delete` it.
*/

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* deleteHead(ListNode* head) { // returns a pointer to new head
        if (head == NULL) {
            return nullptr;
        } else {
            ListNode* temp = head;
            head = head->next;
            delete temp;
            return head;
        }
    }
    ListNode* deleteEnd(ListNode* head) {
        if (head == NULL) {
            return nullptr;
        }
        ListNode dummy = ListNode();
        ListNode* dummyNode = &dummy;
        dummyNode->next = head;
        ListNode* newHead = dummyNode->next;
        while (head->next != NULL) {
            head = head->next;
        }
        delete head;
        delete dummyNode;
        return newHead;
    }
    ListNode* deleteInBetween(ListNode* head, int val) {
        ListNode dummy = ListNode();
        ListNode* dummyNode = &dummy;
        dummyNode->next = head;
        ListNode* prev = dummyNode;
        ListNode* curr = head;
        while (curr != NULL) {
            if (curr->val == val) {
                prev->next = curr->next; // prev cannot be nullptr
                delete curr;
                curr = prev->next;
            }
            else{
                prev = curr;
                curr = curr->next;
                }
        }
        ListNode* newHead = dummyNode->next;
        return newHead;
    }
    ListNode* removeElements(ListNode* head, int val) {
        ListNode* newHead =  deleteInBetween(head ,val);
        return newHead;
    }
};