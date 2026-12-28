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
    bool isPalindrome(ListNode* head) {
        //slow fast pointers + in-place reversal
        //this si to be solved using 3 phases:
        //phase 1: find the middle using slow and fast pointers
        //phase 2: reverse the second half
        //phase 3: compare both halves

        //phase 1
        ListNode* slow=head;
        ListNode* fast=head;
        while(fast!=nullptr && fast->next!=nullptr){
            slow=slow->next;
            fast=fast->next->next;
        }

        //phase 2
        ListNode* prev=nullptr;
        ListNode* curr=slow;
        while(curr){
            ListNode* next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }

        //phase 3
        ListNode* firstHalf=head;
        ListNode* secHalf=prev;
        while(secHalf){
            if(firstHalf->val != secHalf->val){
                return false;
            }
            firstHalf=firstHalf->next;
            secHalf=secHalf->next;
        }

        return true;
    }
};