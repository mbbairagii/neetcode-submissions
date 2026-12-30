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
    ListNode* reverseKGroup(ListNode* head, int k) {
        //group reversal pattern
        //check whether k nodes exist, if yes, revrese it, connect it to the ll and move to th next one
        ListNode* dummy=new ListNode();
        dummy->next=head;
        ListNode* before=dummy;
        while(true){
            ListNode* kth=before;
            for(int i=0;i<k && kth!=nullptr;i++){
                kth=kth->next;
            }

            if(kth==nullptr){
                break;
            }

            ListNode* curr=before->next;
            ListNode* prev=nullptr;
            ListNode* tail=curr;
            for(int i=0; i<k; i++){
                ListNode* next=curr->next;
                curr->next=prev;
                prev=curr;
                curr=next;
            }

            before->next=prev;
            tail->next=curr;

            before=tail;

        }

        return dummy->next;
    }
};
