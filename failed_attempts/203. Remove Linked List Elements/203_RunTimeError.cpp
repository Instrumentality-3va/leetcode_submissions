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
        ListNode* prev = nullptr;
        ListNode* curr = head;
        while (curr != NULL) {
            if (curr->val == val && prev != NULL) {
                prev->next = curr->next; // prev cannot be nullptr
                delete curr;
                curr = prev->next;
                prev = curr;
                curr = curr->next;
            }else if (curr->val == val && prev == NULL) {
                ListNode* temp = curr;
                curr = curr->next;
                delete temp;
            }
            else{
                prev = curr;
                curr = curr->next;
            }
        }
        ListNode* newHead = dummyNode->next;
        delete dummyNode;
        return newHead;
    }
    ListNode* removeElements(ListNode* head, int val) {
        ListNode* newHead =  deleteInBetween(head ,val);
        return newHead;
    }
};
