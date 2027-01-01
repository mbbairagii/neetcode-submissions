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
    void reorderList(ListNode* head) {
        //sloe fast pointers+in place reversal + merging 
        //can be solved in 3 phases:
        //phase 1: find the middle and split
        //phase 2: reverse the second half
        //phase 3: merge alternately
        if (!head || !head->next)
            return;

        // Phase 1: Find the middle
        ListNode* slow = head;
        ListNode* fast = head;

        while (fast->next && fast->next->next) {
            slow = slow->next;
            fast = fast->next->next;
        }

        // Phase 2: Reverse the second half
        ListNode* prev = nullptr;
        ListNode* curr = slow->next;

        slow->next = nullptr; // Split the list

        while (curr) {
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        // Phase 3: Merge both halves alternately
        ListNode* first = head;
        ListNode* second = prev;

        while (second) {
            // Save upcoming nodes
            ListNode* temp1 = first->next;
            ListNode* temp2 = second->next;

            // Connect alternately
            first->next = second;
            second->next = temp1;

            // Move pointers forward
            first = temp1;
            second = temp2;
        }
    }
};