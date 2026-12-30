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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        //fixed gap pointer + dummy node pattern
        //move fast beforehadn to n strps
        //then move slow and fast both one step at a time so that when fast reaches the end, slow sits at the nth node and thre removeal becomes fairly easy

        ListNode* dummy=new ListNode();
        dummy->next=head;
        ListNode* slow=dummy;
        ListNode* fast=dummy;
        for(int i=0;i<n;i++){
            fast=fast->next;
        }

        while(fast->next!=nullptr){
            slow=slow->next;
            fast=fast->next;
        }

        slow->next=slow->next->next;

        return dummy->next;
    }
};
