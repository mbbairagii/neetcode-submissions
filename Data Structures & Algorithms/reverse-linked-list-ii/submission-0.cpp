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
        //partial reversal ll pattern + dummy node
        ListNode* dummy=new ListNode();
        dummy->next=head;
        ListNode* before=dummy;

        //reach immediately before left
        for(int i=1;i<left;i++){
            before=before->next;
        }

        //reversal
        ListNode* prev=nullptr;
        ListNode* curr=before->next;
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