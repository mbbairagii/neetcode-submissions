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
    ListNode *detectCycle(ListNode *head) {
        //floyds slow and fast pointers pattern
        //this can be solved in 2 phases:
        //phase 1: move slow at 1 step, fast at 2 steps until they meet
        //phase 2: reset slow to head, now moev them one step at a time, wherever they meet again is the strting pint

        ListNode* slow=head;
        ListNode* fast=head;
        while(fast!=nullptr && fast->next!=nullptr){
            slow=slow->next;
            fast=fast->next->next;
            if(slow==fast){
                slow=head;
                while(slow!=fast){
                    slow=slow->next;
                    fast=fast->next;
                }
                return slow;
            }
        }

        return nullptr;
    }
};
