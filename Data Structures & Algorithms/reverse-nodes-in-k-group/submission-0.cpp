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
        //Group reversal in linked list pattern
        //For every group:
        // 1. Check whether at least k nodes exist.
        // 2. Reverse exactly k nodes using LC 206 logic.
        // 3. Reconnect both ends using LC 92 logic.
        // 4. Move before to the end of the reversed group and repeat.

        ListNode* dummy=new ListNode();
        dummy->next=head;
        ListNode* before=dummy;
        while(true){
            ListNode* kth=before;
            for(int i=0;i<k && kth!=nullptr; i++){
                kth=kth->next;
            }

            if(kth==nullptr){
                break;
            }

            // Initialize reversal pointers
            ListNode* curr = before->next;
            ListNode* prev = nullptr;
            ListNode* tail = curr;

            // Reverse exactly k nodes
            for (int i = 0; i < k; i++) {
                ListNode* next = curr->next;
                curr->next = prev;
                prev = curr;
                curr = next;
            }

            // Reconnect both ends
            before->next = prev;
            tail->next = curr;

            // Prepare for the next group
            before = tail;
        }

        return dummy->next;
    }
};