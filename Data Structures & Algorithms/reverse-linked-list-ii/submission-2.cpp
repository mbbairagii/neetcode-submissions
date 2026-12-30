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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        //parital revresal pattern
        //firslt reach immediately before left -> reversal till (right-left+1) -> reconncr the reversered portion with the remoaing ll

        ListNode* dummy=new ListNode();
        dummy->next=head;
        ListNode* before=dummy;
        for(int i=1;i<left;i++){
            before=before->next;
        }

        ListNode* curr=before->next;
        ListNode* prev=nullptr;
        ListNode* tail=curr;
        for(int i=0;i<right-left+1;i++){
            ListNode* next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }

        before->next=prev;
        tail->next=curr;

        return dummy->next;
    }
};