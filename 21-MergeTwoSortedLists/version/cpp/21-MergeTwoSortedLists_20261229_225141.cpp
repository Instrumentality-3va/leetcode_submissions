// Last updated: 29/12/2026, 10:51:41 pm
/*
 * Wasted lot of time. didnt solve on my own AI helped a lot. didnt really understand to implement the "how" part after knowing some logic.
 * Dummy Node.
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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if(list1 == nullptr){
            return list2;
        }
        else if(list2 == nullptr){
            return list1;
        }
        //both are now non-empty linked lists
       // ListNode* listOne = list1; // a pointer to head of first ll
       // ListNode* listTwo = list2;
        ListNode* dummy = new ListNode(0);
        ListNode* tail = dummy;
        while(list1 != nullptr && list2 != nullptr){
            if(list1->val <= list2->val){
                tail->next = list1;
                list1 = list1->next;
            }
            else{
                tail->next = list2;
                list2 = list2->next;
            }
            tail = tail->next;
        }
        if(list1!=NULL){
            tail->next = list1;
        }
        else if(list2!=NULL){
            tail->next = list2;
        }
        ListNode* head = dummy->next;
        delete dummy;
        return head;
    }
};