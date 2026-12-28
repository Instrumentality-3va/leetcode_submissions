// Last updated: 28/12/2026, 2:46:40 pm
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* reverseList(struct ListNode* head) {
    struct ListNode* prev = NULL;
    struct ListNode* curr = head;
    struct ListNode* next = NULL;
    
    while (curr != NULL) {
        next = curr->next;  // 1. Temporarily store the rest of the list (e.g., node 2)
        curr->next = prev;  // 2. Reverse the link (node 1 now points to NULL/prev)
        prev = curr;        // 3. Move prev forward to current node
        curr = next;        // 4. Move curr forward to next node
    }
    
    return prev; // prev ends up pointing to the new head (node 5)
}